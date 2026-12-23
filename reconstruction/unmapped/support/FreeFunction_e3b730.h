// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3b730, Pair_e3b730, Entry_e3b730, Manager_e3b730, Table_e3b730, unknown, references, table, release, owner, first, second, g_manager_e3b730, releaseEntry_e3b730, releaseOwner_e3b730: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Entry_e3b730 {
    void* unknown;
    long references;
};

struct Manager_e3b730;
struct Table_e3b730 {
    void (*unknown[12])();
    void (*release)(Manager_e3b730*, Entry_e3b730*);
};

struct Manager_e3b730 {
    Table_e3b730* table;
};

struct Pair_e3b730 {
    void* owner;
    std::uintptr_t first;
    void* unknown;
    std::uintptr_t second;
};

extern "C" Manager_e3b730* g_manager_e3b730;
extern "C" void releaseOwner_e3b730(void* owner);

void Functione3b730(Pair_e3b730* pair);
