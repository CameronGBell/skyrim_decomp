// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond805a0, Tabled805a0, Lockd805a0, enterd805a0, leaved805a0, reserved, entries, count, capacity, lock, table, index, Guardd805a0, target, guard: GUESS(low)
#pragma once

#include <cstdint>

struct Lockd805a0
{
    std::uint64_t reserved[5];
};

struct Tabled805a0
{
    std::uint8_t reserved[128];
    void** entries;
    std::uint64_t count;
    std::uint64_t capacity;
    Lockd805a0 lock;
};

extern "C" void (*enterd805a0)(void*);
extern "C" void (*leaved805a0)(void*);

struct Guardd805a0
{
    Lockd805a0& lock;

    inline Guardd805a0(Lockd805a0& target) : lock(target)
    {
        enterd805a0(&lock);
    }

    inline ~Guardd805a0()
    {
        leaved805a0(&lock);
    }
};

void* Functiond805a0(Tabled805a0* table, unsigned index);
