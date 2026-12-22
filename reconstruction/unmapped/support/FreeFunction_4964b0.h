// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4964b0, Src4964b0, Dst4964b0, Slot00, Slot08, Release450980, unk00, ptr08, unk10, flag20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Src4964b0
{
public:
    virtual void Slot00();   // 00
    virtual void* Slot08();  // 08
};

struct Dst4964b0
{
    std::uint8_t unk00[0x8];   // 00
    void* ptr08;               // 08
    std::uint8_t unk10[0x10];  // 10
    bool flag20;               // 20
};
static_assert(offsetof(Dst4964b0, ptr08) == 0x08, "Dst4964b0::ptr08 offset");
static_assert(offsetof(Dst4964b0, flag20) == 0x20, "Dst4964b0::flag20 offset");

void Release450980(void* a_ptr);  // external: 0x450980

void Function4964b0(Dst4964b0* a_dst, Src4964b0* a_src);  // compared: 0x4964b0
