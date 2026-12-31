// Source exposure: mixed (the pinned image listing; through TaggedText_ca2c10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// unk00, name, NamedObjectList, Find, objects, numObjects: GUESS(low); offsets and sizes are from the listing
// NamedObject: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "TaggedText_ca2c10.h"

struct NamedObject
{
    std::uint8_t unk00[0x20];  // 00
    TaggedText   name;         // 20
};
class NamedObjectList
{
public:
    NamedObject* Find(const char* a_name) const;
    std::uint8_t  unk00[0x40];  // 00
    NamedObject** objects;      // 40
    std::int32_t  numObjects;   // 48
};
