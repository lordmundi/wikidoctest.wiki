#include "doug.h"

// The only mandatory function
DSP_InitializePlugin( DSS_PLUGIN *plugin )
{
        fprintf(stderr, "HELLO, CUBE\n");

        return 1;
}
