// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond0d620, Ref_d0d620, Slot_d0d620, Functiond0cd70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Ref_d0d620
{
    std::int32_t refCount00;  // 00
};

struct Slot_d0d620
{
    std::uint8_t kind00;       // 00
    std::uint8_t unk01[0x07];  // 01
    Ref_d0d620* ref08;         // 08
};
static_assert(offsetof(Slot_d0d620, ref08) == 0x08, "Slot_d0d620::ref08 offset");

void Functiond0cd70(Slot_d0d620* a_slot);

void Functiond0d620(Slot_d0d620* a_slot, Ref_d0d620* a_ref);  // compared: 0xd0d620
