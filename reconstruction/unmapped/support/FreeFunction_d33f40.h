// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond33f40, Owner_d33f40, Table_d33f40, Parent_d33f40, slots, parent, prefix, cached, resolve_d33f40, base, Lookup_d33f40: GUESS(low)
#pragma once

#include <cstdint>

struct Owner_d33f40;
extern "C" std::uintptr_t Lookup_d33f40(Owner_d33f40* owner);

std::uintptr_t Functiond33f40(Owner_d33f40* owner);

struct Parent_d33f40
{
    std::uint8_t prefix[0xf0];
    std::uintptr_t base;
};

struct Table_d33f40
{
    void* slots[27];
    Parent_d33f40* (*parent)(Owner_d33f40*);
};

struct Owner_d33f40
{
    const Table_d33f40* table;
    std::uint8_t prefix[0xc8];
    std::uintptr_t cached;

    std::uintptr_t resolve_d33f40()
    {
        return cached ? cached : Lookup_d33f40(this);
    }
};
