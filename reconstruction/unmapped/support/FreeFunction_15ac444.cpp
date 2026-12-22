// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac444 Function15ac444
// CI hash: 0x15ac444 ?Function15ac444@@YAHPEBDZZ
// Adapted bodies: none.
#include "FreeFunction_15ac444.h"

// Scan formatted input from the default stream using the current options.
int Function15ac444(const char* format, ...)
{
    const char* pattern = format;
    va_list args;
    va_start(args, format);
    void* stream = Stream15ac444(0);
    int result = Scan15ac444(*Options15ac444(), stream, pattern, nullptr, args);
    va_end(args);
    return result;
}
