// Source exposure: mixed (the pinned image listing; through hkOstream_ac0860.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TypeText, Print, name, unk08, arraySize, PrintType, g_textUnknown, g_textOpen, g_textClose: GUESS(low); offsets and sizes are from the listing
// TypeName: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkOstream_ac0860.h"

struct TypeText
{
    void Print(hkOstream& a_out) const;  // callee at 0xabb660
};
struct TypeName
{
    const TypeText* name;         // 00
    std::uint8_t    unk08[0x10];  // 08
    std::int32_t    arraySize;    // 18
};
void PrintType(const TypeName& a_type, hkOstream& a_out);

extern const char g_textUnknown[];
extern const char g_textOpen[];
extern const char g_textClose[];
