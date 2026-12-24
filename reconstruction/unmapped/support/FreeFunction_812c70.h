// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function812c70, Slot_812c70, Array_812c70, Adapter_812c70, Base_812c70, Reserve_812c70, items, capacity, size, owner, data, reserved, Allocate_812c70: GUESS(low)
#pragma once

struct Slot_812c70
{
    void* data[2];
};

struct Array_812c70
{
    Slot_812c70* items;
    unsigned capacity;
    unsigned reserved;
    unsigned size;
};

struct Base_812c70
{
    virtual void* Allocate_812c70(unsigned) = 0;
    virtual ~Base_812c70();
};

inline Base_812c70::~Base_812c70() = default;

struct Adapter_812c70 : Base_812c70
{
    Array_812c70* owner;
    void* Allocate_812c70(unsigned) override;
    explicit Adapter_812c70(Array_812c70* array) : owner(array) {}
};

bool Reserve_812c70(unsigned*, Base_812c70*, Slot_812c70*, unsigned, unsigned, unsigned);

bool Function812c70(Array_812c70* array, unsigned index, const Slot_812c70* value);
