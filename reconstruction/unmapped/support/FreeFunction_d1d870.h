// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1d870, Reference_d1d870, prefix, flags, Owner_d1d870, table, reference, unknown, g_baseTable_d1d870, Release_d1d870, Free_d1d870: GUESS(low)
#pragma once

#include <cstddef>

struct Reference_d1d870
{
    unsigned char prefix[16];
    unsigned flags;
};

struct Owner_d1d870
{
    const void* table;
    Reference_d1d870* reference;
    unsigned char unknown[8];
};

extern const void* const g_baseTable_d1d870[];
void Release_d1d870(Reference_d1d870* reference);
void Free_d1d870(void* storage, std::size_t size);

Owner_d1d870* Functiond1d870(Owner_d1d870* owner, unsigned options);
