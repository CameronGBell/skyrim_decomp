// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Functioncdd8e0, Objcdd8e0, Elemcdd8e0, Vtablecdd8e0, count02, count04, arr08, arr418, vtable00, slot60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elemcdd8e0;

struct Vtablecdd8e0
{
    void (*unk00[0x0C])();
    void (*slot60)(Elemcdd8e0* a_self, void* a_arg);
};
static_assert(offsetof(Vtablecdd8e0, slot60) == 0x60, "Vtablecdd8e0::slot60 offset");

struct Elemcdd8e0
{
    Vtablecdd8e0* vtable00;
};
static_assert(offsetof(Elemcdd8e0, vtable00) == 0x00, "Elemcdd8e0::vtable00 offset");

struct Objcdd8e0
{
    std::uint8_t unk00[0x02];
    std::uint16_t count02;
    std::uint16_t count04;
    std::uint8_t unk06[0x02];
    Elemcdd8e0** arr08;
    std::uint8_t unk10[0x408];
    Elemcdd8e0** arr418;
};
static_assert(offsetof(Objcdd8e0, count02) == 0x02, "Objcdd8e0::count02 offset");
static_assert(offsetof(Objcdd8e0, count04) == 0x04, "Objcdd8e0::count04 offset");
static_assert(offsetof(Objcdd8e0, arr08) == 0x08, "Objcdd8e0::arr08 offset");
static_assert(offsetof(Objcdd8e0, arr418) == 0x418, "Objcdd8e0::arr418 offset");

bool Functioncdd8e0(Objcdd8e0* a_obj, std::uint32_t a_idx, void* a_unused, void* a_arg);
