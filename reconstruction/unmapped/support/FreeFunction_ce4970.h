// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce4970, Itemce4970, Slotce4970, unknown, refs, item, token, Acquirece4970: GUESS(low)
#pragma once

#include <intrin.h>

struct Itemce4970
{
    void* unknown;
    long refs;
};

struct Slotce4970
{
    Itemce4970* item;
    void* token;
};

void* Acquirece4970(Itemce4970* item);

void Functionce4970(Itemce4970* const& source, Slotce4970* slot);
