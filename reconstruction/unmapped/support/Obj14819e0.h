// Source exposure: binary-analysis (pinned image listing).
// Code origin: reconstruction from the pinned image listing; the same guarded close-and-reset destructor as the matched twin at 0x14819a0, with this table's close entry at its own offset
// SPDX-License-Identifier: CC0-1.0
// Obj14819e0, Ops14819e0, field00, field08, ops, unk00, close: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj14819e0;

struct Ops14819e0 {
    std::uint8_t unk00[0x20];
    void         (*close)(Obj14819e0*);  // 20
};
static_assert(offsetof(Ops14819e0, close) == 0x20, "Ops14819e0::close");

struct Obj14819e0 {
    std::int64_t field00;  // 00
    std::int64_t field08;  // 08
    Ops14819e0*  ops;      // 10

    ~Obj14819e0();  // compared: 0x14819e0
};
static_assert(offsetof(Obj14819e0, field00) == 0x0, "Obj14819e0::field00");
static_assert(offsetof(Obj14819e0, field08) == 0x8, "Obj14819e0::field08");
static_assert(offsetof(Obj14819e0, ops) == 0x10, "Obj14819e0::ops");
