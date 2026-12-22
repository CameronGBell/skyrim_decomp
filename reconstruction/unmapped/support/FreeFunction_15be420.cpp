// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15be420 Function15be420
// Adapted bodies: none
#include "FreeFunction_15be420.h"

// When mode is zero, copies (*nodePtr)->leaf00->text00 (or g_empty15be420 if null) into a local string and passes it to Helper15be5d0.
void Function15be420(void* unused, TextNode15be420* const* nodePtr, std::uint32_t mode)
{
    (void)unused;
    if (mode == 0u) {
        Str15be420 str;
        str.data = nullptr;
        str.len = 0u;
        const char* text = (*nodePtr)->leaf00->text00;
        Helper10d710(&str, text != nullptr ? text : g_empty15be420);
        Helper15be5d0(&str);
    }
}
