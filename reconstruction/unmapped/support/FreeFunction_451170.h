// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function451170, HandleHolder451170, HandleTarget451170, HandleEntry451170, g_handleTable451170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HandleHolder451170 {
    std::uint8_t unk00[0x08];
    std::uint32_t handle08;
};
static_assert(offsetof(HandleHolder451170, handle08) == 0x8, "handle08 offset");

struct HandleTarget451170 {
    std::uint8_t unk00[0x08];
    std::uint32_t flags08;
};
static_assert(offsetof(HandleTarget451170, flags08) == 0x8, "flags08 offset");

struct HandleEntry451170 {
    std::uint32_t flags;
    HandleTarget451170* target;
};
static_assert(offsetof(HandleEntry451170, flags) == 0x0, "flags offset");
static_assert(offsetof(HandleEntry451170, target) == 0x8, "target offset");
static_assert(sizeof(HandleEntry451170) == 0x10, "HandleEntry451170 size");

extern HandleEntry451170 g_handleTable451170[];  // data: 0x21a4280

bool Function451170(const HandleHolder451170* a_holder);  // compared: 0x451170
