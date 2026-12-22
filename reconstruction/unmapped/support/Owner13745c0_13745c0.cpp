// Source exposure: mixed (the pinned image listing; names from the included unmapped/buffers/InlineText12716a0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// 0x13745c0 Owner13745c0::AppendHexByte
// Adapted bodies: none.
// CI hash: 0x13745c0 ?AppendHexByte@Owner13745c0@@SAXDPEAVInlineText12716a0@@@Z
#include "Owner13745c0_13745c0.h"

// Appends the two hexadecimal digits of the byte, high digit first, one character each.
void Owner13745c0::AppendHexByte(char value, InlineText12716a0* text)
{
    text->Append(g_hexDigits13745c0 + (static_cast<unsigned char>(value) >> 4), 1);
    text->Append(g_hexDigits13745c0 + (value & 0xf), 1);
}
