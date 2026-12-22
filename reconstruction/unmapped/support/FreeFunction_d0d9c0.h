// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0d9c0, Owner_d0d9c0, unknown, refs, Data_d0d9c0, owner, value, flags, Variant_d0d9c0, tag, data, Clear_d0d9c0, Assign_d0d9c0: GUESS(low)
#pragma once

#include <cstdint>

struct Owner_d0d9c0
{
    std::uint64_t unknown[2];
    std::uint32_t refs;
};

struct Data_d0d9c0
{
    Owner_d0d9c0* owner;
    void* value;
    std::uint8_t flags;
};

struct Variant_d0d9c0
{
    std::uint8_t tag;
    Data_d0d9c0 data;
};

extern "C" void Clear_d0d9c0(Variant_d0d9c0* target);
extern "C" void Assign_d0d9c0(Data_d0d9c0* data, void* value, bool flag);

void Functiond0d9c0(Variant_d0d9c0* target, const Data_d0d9c0* source);
