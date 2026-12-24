// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1300c80 Function1300c80
// Adapted bodies: none.
#include "FreeFunction_1300c80.h"

// Reset the writer and surround the input with fixed text.
void Function1300c80(Writer1300c80* writer, const char* text)
{
    Reset1300c80(writer);
    {
        const Option1300c80 option{1, false};
        SetOption1300c80(writer->options, &option);
    }
    Append1300c80(writer, g_prefix1300c80);
    Append1300c80(writer, text);
    Append1300c80(writer, g_suffix1300c80);
    Append1300c80(writer, g_end1300c80);
}
