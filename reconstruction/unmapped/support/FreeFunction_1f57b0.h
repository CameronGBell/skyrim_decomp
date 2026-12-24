// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1f57b0, Slot_1f57b0, Array_1f57b0, Adapter_1f57b0, Base_1f57b0, Reserve_1f57b0, items, capacity, size, owner, data, Assign_1f57b0, reserved, Allocate_1f57b0: GUESS(low)
#pragma once

struct Slot_1f57b0
{
    void* data[1];
};

struct Array_1f57b0
{
    Slot_1f57b0* items;
    unsigned capacity;
    unsigned reserved;
    unsigned size;
};

struct Base_1f57b0
{
    virtual void* Allocate_1f57b0(unsigned) = 0;
    virtual ~Base_1f57b0();
};

inline Base_1f57b0::~Base_1f57b0() = default;

struct Adapter_1f57b0 : Base_1f57b0
{
    Array_1f57b0* owner;
    void* Allocate_1f57b0(unsigned) override;
    explicit Adapter_1f57b0(Array_1f57b0* array) : owner(array) {}
};

unsigned Reserve_1f57b0(unsigned*, Base_1f57b0*, unsigned, unsigned);
void Assign_1f57b0(Slot_1f57b0*, const Slot_1f57b0*);

unsigned Function1f57b0(Array_1f57b0* array, const Slot_1f57b0* value);
