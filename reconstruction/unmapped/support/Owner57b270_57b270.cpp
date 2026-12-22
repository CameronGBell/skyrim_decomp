// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// 0x57b270 Owner57b270::DecodeSlow
// Adapted bodies: none.
// CI hash: 0x57b270 ?DecodeSlow@Owner57b270@@QEAAHAEBUCodeTable57b270@@@Z
#include "Owner57b270_57b270.h"

namespace
{
    // Reverses the order of the low 16 bits by swapping neighbouring bit groups of growing width.
    inline int ReverseBits16(int a_value)
    {
        a_value = ((a_value >> 1) & 0x5555) | ((a_value & 0x5555) << 1);
        a_value = ((a_value >> 2) & 0x3333) | ((a_value & 0x3333) << 2);
        a_value = ((a_value >> 4) & 0x0f0f) | ((a_value & 0x0f0f) << 4);
        a_value = ((a_value & 0xff) << 8) | (a_value >> 8);
        return a_value;
    }
}

// Looks the code length up from the reversed buffer, drops those bits from the buffer, and returns the table's symbol.
int Owner57b270::DecodeSlow(const CodeTable57b270& a_table)
{
    int reversed = ReverseBits16(static_cast<int>(codeBuffer));
    int length = kFirstSlowLength57b270;
    // NOTE: original does not bound the length here.
    while (!(reversed < a_table.maxCode[length])) {
        ++length;
    }
    if (length == kMaxLength57b270) {
        return -1;
    }
    int index = (reversed >> (kMaxLength57b270 - length)) - a_table.firstCode[length] + a_table.firstSymbol[length];
    codeBuffer >>= length;
    numBits -= length;
    return a_table.value[index];
}
