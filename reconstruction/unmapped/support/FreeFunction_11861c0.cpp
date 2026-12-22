// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11861c0 Function11861c0
// Adapted bodies: none.
#include "FreeFunction_11861c0.h"

// Report failure on a nonlocal return and finalize successful processing.
int Function11861c0(Context11861c0** current, void* input)
{
    if (setjmp((*current)->recovery))
        return 0;

    Process11861c0(*current, input);
    Finish11861c0(*current, 0);
    return 1;
}
