# Video Conversion

## Intro

Hand hurts, this will be brief [ffmpeg doc][1] 



## Do it

    # yum install ffmpeg.i386
     %  alias o2m 'ffmpeg -sameq -i \!*.ogg -vcodec msmpeg4v2 -acodec mp3 \!*.avi'
           # Use -sameq to preserve same video quality
     % ls
        edge_abort1a_with_overlays.ogg
     % o2m  edge_abort1a_with_overlays

 [1]: http://ffmpeg.mplayerhq.hu/ffmpeg-doc.html