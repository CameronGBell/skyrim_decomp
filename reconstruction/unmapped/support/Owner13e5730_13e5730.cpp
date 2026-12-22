// Source exposure: mixed (the pinned image listing; names from the included unmapped/buffers/InlineText13e5ca0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13745c0 (unmapped/support/Owner13745c0_13745c0): source copied, names replaced by placeholders, and the names it refers to set to this function's own (InlineText13e5ca0).
// 0x13e5730 Owner13e5730::AppendHexByte
// Adapted bodies: none.
// CI hash: 0x13e5730 ?AppendHexByte@Owner13e5730@@SAXDPEAVInlineText13e5ca0@@@Z
#include "Owner13e5730_13e5730.h"

// Appends the two hexadecimal digits of the byte, high digit first, one character each.
void Owner13e5730::AppendHexByte(char value, InlineText13e5ca0* text)
{
    text->Append(g_hexDigits13e5730 + (static_cast<unsigned char>(value) >> 4), 1);
    text->Append(g_hexDigits13e5730 + (value & 0xf), 1);
}
