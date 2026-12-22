// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13005f0 Function13005f0
// Adapted bodies: none.
#include "FreeFunction_13005f0.h"

// Reset the output and join two strings with a prefix and separator.
void Function13005f0(void* output, const char* first, const char* second)
{
    Reset13005f0(output);
    Append13005f0(output, g_prefix13005f0);
    Append13005f0(output, first);
    Append13005f0(output, g_separator13005f0);
    Append13005f0(output, second);
}
