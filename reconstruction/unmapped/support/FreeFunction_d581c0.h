// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Functiond581c0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Targetd581c0 {
    std::uint32_t Getd35710();  // external: 0xd35710
};

struct Slotd581c0 {
    std::uint8_t tag00;
    std::uint8_t unk01[0x7];
    std::uint32_t value08;

    void Cleard0cd70();  // external: 0xd0cd70
};
static_assert(offsetof(Slotd581c0, tag00) == 0x0, "Slotd581c0::tag00 offset");
static_assert(offsetof(Slotd581c0, value08) == 0x8, "Slotd581c0::value08 offset");

struct Objd581c0 {
    std::uint8_t unk00[0x8];
    Slotd581c0* slot08;
};
static_assert(offsetof(Objd581c0, slot08) == 0x8, "Objd581c0::slot08 offset");

Targetd581c0* Getd606c0();  // external: 0xd606c0

void Functiond581c0(Objd581c0* a_obj);  // compared: 0xd581c0
