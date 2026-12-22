// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13957c0, Obj13957c0, Sub13957c0, Vtable13957c0, vtable00, owner08, signaled11, sub328, owner88, slot20: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Obj13957c0;

struct Vtable13957c0
{
    void (*unk00[0x04])();
    void (*slot20)(Obj13957c0* a_self);
};
static_assert(offsetof(Vtable13957c0, slot20) == 0x20, "Vtable13957c0::slot20 offset");

struct Sub13957c0
{
    std::uint8_t unk00[0x88];
    std::int64_t owner88;
};
static_assert(offsetof(Sub13957c0, owner88) == 0x88, "Sub13957c0::owner88 offset");

struct Obj13957c0
{
    Vtable13957c0* vtable00;
    std::atomic<std::int64_t> owner08;
    std::uint8_t unk10;
    std::atomic<bool> signaled11;
    std::uint8_t unk12[0x316];
    Sub13957c0* sub328;
};
static_assert(offsetof(Obj13957c0, vtable00) == 0x00, "Obj13957c0::vtable00 offset");
static_assert(offsetof(Obj13957c0, owner08) == 0x08, "Obj13957c0::owner08 offset");
static_assert(offsetof(Obj13957c0, signaled11) == 0x11, "Obj13957c0::signaled11 offset");
static_assert(offsetof(Obj13957c0, sub328) == 0x328, "Obj13957c0::sub328 offset");

void Function13957c0(Obj13957c0* a_obj, std::int64_t a_val);
