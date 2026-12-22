// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11dcb80, Obj11dcb80, Elem11dcb80, Storage11dcb80, Call1203690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem11dcb80
{
    std::uint8_t unk00[0x38];  // 0x00
};
static_assert(sizeof(Elem11dcb80) == 0x38, "Elem11dcb80 size");

union Storage11dcb80
{
    Elem11dcb80* heapPtr;
    Elem11dcb80 inlineBuf[1];
};

struct Obj11dcb80
{
    std::int32_t mode00;        // 0x00
    std::uint8_t unk04[0x04];   // 0x04
    Storage11dcb80 storage08;   // 0x08
};
static_assert(offsetof(Obj11dcb80, storage08) == 0x08, "storage08 offset");

void Call1203690(Elem11dcb80* a_elem);  // 0x1203690

void Function11dcb80(Obj11dcb80* a_obj, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x11dcb80
