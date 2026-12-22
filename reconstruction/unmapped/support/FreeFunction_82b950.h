// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function82b950, List82b950, items, capacity, size, unknown, Owner82b950, list, Adapter82b950, Base82b950, Resize82b950, unknown14, Reserve82b950: GUESS(low)
#pragma once

struct List82b950
{
    void* unknown;
    void** items;
    unsigned capacity;
    unsigned char unknown14[4];
    unsigned size;
};

struct Owner82b950
{
    void* unknown;
    List82b950 list;
};

struct Base82b950
{
    virtual void Resize82b950(unsigned capacity) = 0;
    virtual ~Base82b950();
};

inline Base82b950::~Base82b950() = default;

struct Adapter82b950 : Base82b950
{
    explicit Adapter82b950(List82b950* target) : list(target) {}
    void Resize82b950(unsigned capacity) override;
    List82b950* list;
};

unsigned Reserve82b950(unsigned* size, Base82b950* adapter, unsigned capacity, unsigned width);

unsigned Function82b950(Owner82b950* owner, void* item);

