// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function126f0c0, SubA126f0c0, SubB126f0c0, Obj126f0c0, Clear1272730, Clear1272550, unk00, flag04, flag08, unk09, sub10, sub20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubB126f0c0
{
    void Clear1272550();  // external: 0x1272550

    ~SubB126f0c0()
    {
        if (flag08 != 0u) {
            Clear1272550();
        }
    }

    std::uint8_t unk00[0x8];  // 00
    std::uint8_t flag08;      // 08
    std::uint8_t unk09[0x7];  // 09
};
static_assert(offsetof(SubB126f0c0, flag08) == 0x08, "SubB126f0c0::flag08 offset");
static_assert(sizeof(SubB126f0c0) == 0x10, "SubB126f0c0 size");

struct SubA126f0c0
{
    void Clear1272730();  // external: 0x1272730

    ~SubA126f0c0()
    {
        if (flag04 != 0u) {
            Clear1272730();
        }
    }

    std::uint8_t unk00[0x4];  // 00
    std::uint8_t flag04;      // 04
};
static_assert(offsetof(SubA126f0c0, flag04) == 0x04, "SubA126f0c0::flag04 offset");

struct Obj126f0c0
{
    std::uint8_t unk00[0x10];  // 00
    SubB126f0c0 sub10;         // 10
    SubA126f0c0 sub20;         // 20
};
static_assert(offsetof(Obj126f0c0, sub10) == 0x10, "Obj126f0c0::sub10 offset");
static_assert(offsetof(Obj126f0c0, sub20) == 0x20, "Obj126f0c0::sub20 offset");

// noexcept: the target's exception data has a terminate state covering these calls.
void Function126f0c0(Obj126f0c0* a_obj) noexcept;  // compared: 0x126f0c0
