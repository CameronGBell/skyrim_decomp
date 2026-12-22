// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128eff0 Function128eff0
// Adapted bodies: none.
#include "FreeFunction_128eff0.h"

// Convert the first character separately and process the remaining string.
void Function128eff0(char* text)
{
    const auto length = std::strlen(text);
    if (length && *text) {
        *text = static_cast<char>(g_convert128eff0(*text));
        ConvertRest128eff0(text + 1, length - 1);
    }
}
