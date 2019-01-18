# Config Cache

The dsp\_cache program is responsible for loading and maintaining the model database cache in shared memory. If it is not running when and if the dsp\_manager program is executed then the model database cache responsibilty falls onto the dsp_manager process.