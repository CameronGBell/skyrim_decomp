// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1d370, Ownerd1d370, table, resource, BaseTabled1d370, Released1d370, Freed1d370: GUESS(low)
#pragma once

struct Ownerd1d370 {
    const void* table;
    void* resource;
};

extern "C" const void* const BaseTabled1d370[];
extern "C" void Released1d370(void* resource);
extern "C" void Freed1d370(void* memory, unsigned long long size);

Ownerd1d370* Functiond1d370(Ownerd1d370* owner, unsigned flags);  // compared: 0xd1d370
