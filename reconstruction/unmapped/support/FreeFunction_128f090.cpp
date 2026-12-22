// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128f090 Function128f090
// CI hash: 0x128f090 ?Function128f090@@YAXPEAD@Z
// Adapted bodies: none.
#include "FreeFunction_128f090.h"

// Convert the leading character and process the rest of a nonempty string.
void Function128f090(char* text)
{
    const auto length = std::strlen(text);
    if (length && *text) {
        *text = static_cast<char>(convert128f090(*text));
        processTail128f090(text + 1, length - 1);
    }
}
