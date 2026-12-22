// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223670 Function223670
// Adapted bodies: none.
#include "FreeFunction_223670.h"

// Record the supplied value and format the shared text after a successful read.
void Function223670(void* value)
{
    unsigned capacity = 512;
    if (g_read_223670(g_text_223670, &capacity)) {
        Record_223670(g_key_223670, value);
        Buffer_223670 buffer;
        Format_223670(&buffer, g_format_223670, g_text_223670);
    }
}
