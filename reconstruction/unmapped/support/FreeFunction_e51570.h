// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione51570, Range_e51570, Link_e51570, unknown, target, link, active, reserved, flags, Update_e51570, Notify_e51570: GUESS(low)
#pragma once

#include <cstddef>

struct Link_e51570
{
    unsigned char unknown[0x10];
    void* target;
};

struct Range_e51570
{
    unsigned char unknown[0x10];
    Link_e51570* link;
    void* active;
    unsigned char reserved[0x68];
    unsigned char flags;
};

extern "C" void Update_e51570(Range_e51570*, std::size_t, std::size_t);
extern "C" void Notify_e51570(void*, std::size_t, std::size_t);

void Functione51570(Range_e51570* range, std::size_t first, std::size_t last);
