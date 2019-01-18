import struct
import pandas as pd

SEGMENT_ID = 1001
TIME_TAG   = 1002
NODE_DATA  = 1003
DSD_STR_SIZE = 80

def read_dov_packet(dov):
    packet_id_data = dov.read(4)
    while packet_id_data:
        packet_id = struct.unpack('i', packet_id_data)[0]
        if packet_id == SEGMENT_ID:
            segment = struct.unpack('i', dov.read(4))[0]
            yield(("SEGMENT_ID", segment))
        elif packet_id == TIME_TAG:
            time = struct.unpack('d', dov.read(8))[0]
            yield(("TIME_TAG", time))
        elif packet_id == NODE_DATA:
            node_data = ()
            node_fields = ["flags", "attrib", "user_flags"]
            node_data += struct.unpack('3i', dov.read(struct.calcsize('3i')))
            node_fields += ["name"]
            name = struct.unpack(DSD_STR_SIZE*"s", dov.read(DSD_STR_SIZE))
            node_data += (''.join(name).split('\0')[0],)
            node_fields += ["type", "layer", "disabled", "order"]
            node_data += struct.unpack('4i', dov.read(struct.calcsize('4i')))
            node_fields += ["parent_name"]
            parent_name = struct.unpack(DSD_STR_SIZE*"s", dov.read(DSD_STR_SIZE))
            node_data += (''.join(parent_name).split('\0')[0],)
            node_fields += ["x", "y", "z", "P", "Y", "R", "pan", "tilt", "spin", "zoom"]
            node_data += struct.unpack('10d', dov.read(struct.calcsize('10d')))
            node_fields += ["light_type", "color0", "color1", "color2", "intensity", "sp_dir0", "sp_dir1", "sp_dir2", "sp_exp", "sp_ang"]
            node_data += struct.unpack('i9f', dov.read(struct.calcsize('i9f')))
            node_data = dict(zip(node_fields, node_data))
            yield(("NODE_DATA", node_data))
        else:
            raise IOError("Invalid packet ID.")
        packet_id_data = dov.read(4)

def dov_to_dataframe(filename):
    node_list = []
    with open(filename, "rb") as dov:
        segment = 0
        time    = 0
        for packet in read_dov_packet(dov):
            if packet[0] == 'SEGMENT_ID':
                segment = packet[1]
            elif packet[0] == 'TIME_TAG':
                time    = packet[1]
            elif packet[0] == 'NODE_DATA':
                node = packet[1]
                node["segment"] = segment
                node["time"]    = time 
                node_list.append(node)
    return pd.DataFrame(node_list)
