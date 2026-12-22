// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond34660, Pair_d34660, first, second, Source_d34660, Table_d34660, slots, read, Owner_d34660, prefix, source, table, Combine_d34660: GUESS(low)
#pragma once

struct Pair_d34660 {
    unsigned long long first;
    unsigned long long second;
};

struct Source_d34660;
struct Table_d34660 {
    void* slots[7];
    Pair_d34660* (*read)(Source_d34660*, Pair_d34660*);
};

struct Source_d34660 {
    Table_d34660* table;
};

struct Owner_d34660 {
    unsigned char prefix[0x98];
    Source_d34660* source;
};

extern "C" void Combine_d34660(void* context, Pair_d34660* output, const Pair_d34660* input);

Pair_d34660* Functiond34660(Owner_d34660* owner, Pair_d34660* output, void* context);  // compared: 0xd34660
