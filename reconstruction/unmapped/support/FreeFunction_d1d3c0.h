// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1d3c0, Ownerd1d3c0, table, resource, BaseTabled1d3c0, Released1d3c0, FreeStoraged1d3c0: GUESS(low)
#pragma once

struct Ownerd1d3c0 {
    const void* table;
    void* resource;
};

extern "C" const void* const BaseTabled1d3c0[];
extern "C" void Released1d3c0(void* resource);
extern "C" void FreeStoraged1d3c0(void* storage, unsigned long long size);

Ownerd1d3c0* Functiond1d3c0(Ownerd1d3c0* owner, unsigned flags);
