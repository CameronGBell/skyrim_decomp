// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ae6c0, Record_3ae6c0, Link_3ae6c0, unknown, kind, mode, value, File_3ae6c0, Adjust_3ae6c0, Lookup_3ae6c0: GUESS(low)
#pragma once

#include <cstdint>

struct Record_3ae6c0
{
    std::uint8_t unknown[0x1A];
    std::uint8_t kind;
};

struct Link_3ae6c0
{
    unsigned mode;
    std::uintptr_t value;
};

extern "C" void* File_3ae6c0(void* owner, int index);
extern "C" void Adjust_3ae6c0(unsigned* id, void* file);
extern "C" Record_3ae6c0* Lookup_3ae6c0(unsigned id);

void Function3ae6c0(Link_3ae6c0* link, void* owner);
