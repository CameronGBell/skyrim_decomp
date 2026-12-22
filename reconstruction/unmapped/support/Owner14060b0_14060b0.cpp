// Source exposure: mixed (the pinned image listing; names from the included unmapped/buffers/InlineText137d7c0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13745c0 (unmapped/support/Owner13745c0_13745c0): source copied, names replaced by placeholders, and the names it refers to set to this function's own (InlineText137d7c0).
// 0x14060b0 Owner14060b0::AppendHexByte
// Adapted bodies: none.
// CI hash: 0x14060b0 ?AppendHexByte@Owner14060b0@@SAXDPEAVInlineText137d7c0@@@Z
#include "Owner14060b0_14060b0.h"

// Appends the two hexadecimal digits of the byte, high digit first, one character each.
void Owner14060b0::AppendHexByte(char value, InlineText137d7c0* text)
{
    text->Append(g_hexDigits14060b0 + (static_cast<unsigned char>(value) >> 4), 1);
    text->Append(g_hexDigits14060b0 + (value & 0xf), 1);
}
