// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec6700, Objectec6700, Tableec6700, Refec6700, Nameec6700, DropNameec6700, Destroyec6700, g_derivedec6700, g_baseec6700, refs, table, unknown, shared, data, name: GUESS(low)
#pragma once

struct Tableec6700;
struct Nameec6700;

struct Refec6700
{
    long refs;
};

struct Objectec6700
{
    const Tableec6700* table;
    unsigned char unknown[0x10];
    Refec6700* shared;
    void* data;
    Nameec6700* name;
};

extern const Tableec6700 g_derivedec6700;
extern const Tableec6700 g_baseec6700;
void DropNameec6700(Nameec6700** name);
void Destroyec6700(Refec6700* shared, unsigned flags);

void Functionec6700(Objectec6700* object);
