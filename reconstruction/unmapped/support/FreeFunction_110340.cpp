// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x110340 Function110340
// Adapted bodies: none
#include "FreeFunction_110340.h"

// Zero-initializes a_out, sets it to a_src->text60 or the empty string, and returns a_out.
StringSlot110340* Function110340(const Source110340* a_src, StringSlot110340* a_out)
{
    a_out->data = 0u;
    a_out->meta = 0u;
    const char* text = (a_src->text60 != nullptr) ? a_src->text60 : g_emptyString110340;
    SetString110340(a_out, text, 0u);
    return a_out;
}
