// Source exposure: mixed (community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringEntry542ce0, name, value, Value544790: GUESS(low) STANDIN; the owner is not identified
// Value544790::capacityAndFlag, Value544790::data, Value544790::size, Value544790::unk04, Value544790::unk14: GUESS(low); read from the destructor at 0x544790
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// A small array of strings. One string fits in place of the pointer.
class Value544790
{
public:
    ~Value544790();  // callee at 0x544790, declared only

    std::int32_t   capacityAndFlag;  // 00, negative while the string is stored in place
    std::uint32_t  unk04;            // 04
    BSFixedString* data;             // 08, the strings, or the stored string itself
    std::uint32_t  size;             // 10
    std::uint32_t  unk14;            // 14
};
static_assert(offsetof(Value544790, size) == 0x10, "size offset");
static_assert(sizeof(Value544790) == 0x18, "Value544790 size");

// A name with the value it owns.
class StringEntry542ce0
{
public:
    ~StringEntry542ce0();  // compared: 0x542ce0

    BSFixedString name;   // 00
    Value544790*  value;  // 08
};
static_assert(offsetof(StringEntry542ce0, value) == 0x08, "value offset");
