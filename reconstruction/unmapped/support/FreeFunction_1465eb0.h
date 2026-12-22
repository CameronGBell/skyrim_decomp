// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1465eb0, Obj1465eb0, Obj1465eb0::unk00, Obj1465eb0::flag10, Obj1465eb0::unk11, Obj1465eb0::sub890, Obj1465eb0::unk891, Obj1465eb0::flag8B8, Helper12ED8D0, a_obj: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Obj1465eb0
{
    std::uint8_t unk00[0x10];          // 000
    std::atomic<std::uint8_t> flag10;  // 010
    std::uint8_t unk11[0x87F];         // 011
    std::uint8_t sub890;               // 890
    std::uint8_t unk891[0x27];         // 891
    std::uint8_t flag8B8;              // 8B8
};
static_assert(offsetof(Obj1465eb0, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(Obj1465eb0, sub890) == 0x890, "sub890 offset");
static_assert(offsetof(Obj1465eb0, flag8B8) == 0x8B8, "flag8B8 offset");

bool Helper12ED8D0(std::uint8_t* a_sub);

bool Function1465eb0(Obj1465eb0* a_obj);  // compared: 0x1465eb0
