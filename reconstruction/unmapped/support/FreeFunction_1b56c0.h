// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1b56c0, Owner1b56c0, Child1b56c0, unknown1b56c0, flags1b56c0, Root1b56c0, prefix1b56c0, children1b56c0, reserved1b56c0, count1b56c0, GetRoot1b56c0, Update1b56c0, Notify1b56c0: GUESS(low)
#pragma once

#include <cstdint>

struct Child1b56c0 {
    unsigned unknown1b56c0[61];
    unsigned flags1b56c0;
};

struct Root1b56c0 {
    std::uint64_t prefix1b56c0[35];
    Child1b56c0** children1b56c0;
    unsigned reserved1b56c0;
    unsigned short count1b56c0;
};

struct Owner1b56c0;
extern "C" Root1b56c0* GetRoot1b56c0(Owner1b56c0* owner);
extern "C" void Update1b56c0(Owner1b56c0* owner, bool enabled);
extern "C" void Notify1b56c0(Owner1b56c0* owner, const bool* enabled);

void Function1b56c0(Owner1b56c0* owner, bool enabled);
