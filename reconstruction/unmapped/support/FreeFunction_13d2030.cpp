// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d2030 Function13d2030
// Adapted bodies: none.
#include "FreeFunction_13d2030.h"

// Append the enabled state when the option is present.
Result13d2030 Function13d2030(void* source, const Options13d2030* options)
{
    Result13d2030 result(source);
    if (options->present)
        append13d2030(&result, label13d2030, options->enabled ? yes13d2030 : no13d2030);
    return result;
}
