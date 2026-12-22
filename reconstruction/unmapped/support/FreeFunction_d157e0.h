// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Functiond157e0: GUESS(low)
// helper types, members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Payloadd157e0 {
    std::uint8_t unk00[0x10];
    std::uint32_t count10;
};
static_assert(offsetof(Payloadd157e0, count10) == 0x10, "Payloadd157e0::count10 offset");

struct Contextd157e0 {
    std::uint8_t unk00[0x2A8];
    Payloadd157e0* payload2A8;
};
static_assert(offsetof(Contextd157e0, payload2A8) == 0x2A8, "Contextd157e0::payload2A8 offset");

struct Ownerd157e0 {
    std::uint8_t unk00[0xF0];
    Contextd157e0* contextF0;
};
static_assert(offsetof(Ownerd157e0, contextF0) == 0xF0, "Ownerd157e0::contextF0 offset");

struct Slotd157e0 {
    std::uint8_t tag00;
    std::uint8_t unk01[0x7];
    Payloadd157e0* payload08;

    void Cleard0cd70();  // external: 0xd0cd70
};
static_assert(offsetof(Slotd157e0, tag00) == 0x0, "Slotd157e0::tag00 offset");
static_assert(offsetof(Slotd157e0, payload08) == 0x8, "Slotd157e0::payload08 offset");

struct Objd157e0 {
    std::uint8_t unk00[0x8];
    Slotd157e0* slot08;
    std::uint8_t unk10[0x20];
    Ownerd157e0* owner30;
};
static_assert(offsetof(Objd157e0, slot08) == 0x8, "Objd157e0::slot08 offset");
static_assert(offsetof(Objd157e0, owner30) == 0x30, "Objd157e0::owner30 offset");

void Functiond157e0(Objd157e0* a_obj);  // compared: 0xd157e0
