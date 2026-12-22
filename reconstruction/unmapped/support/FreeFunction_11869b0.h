// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function11869b0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_data1a9ce20[];  // external: 0x1a9ce20

struct Inner11869b0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual std::int32_t Slot50();
};

struct Obj11869b0 {
    std::uint8_t unk00[0x128];
    Inner11869b0* inner128;

    void Call11a14b0(const void* a_data);  // external: 0x11a14b0
};
static_assert(offsetof(Obj11869b0, inner128) == 0x128, "Obj11869b0::inner128 offset");

void Function11869b0(Obj11869b0* a_obj, std::uint64_t a_unused, std::int64_t a_expected);  // compared: 0x11869b0
