// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5891d0, Functiona6dba0, Function5869a0, Functiona70080, Object5869a0, Objecta70080, found, unk00, unk78, unk8C, a_object: STANDIN GUESS(low); named by address
#pragma once

#include <cstdint>

// What the two look-ups return; only the byte that is read is known.
struct Object5869a0
{
    std::uint8_t unk00[0x8C];  // 00
    std::uint8_t unk8C;        // 8C
};

struct Objecta70080
{
    std::uint8_t unk00[0x78];  // 00
    std::uint8_t unk78;        // 78
};

Object5869a0* Function5869a0(void* a_object);
Objecta70080* Functiona70080(void* a_object);

// Both return the byte of the object that the look-up finds, or zero when there is none.
std::uint8_t Function5891d0(void* a_object);
std::uint8_t Functiona6dba0(void* a_object);
