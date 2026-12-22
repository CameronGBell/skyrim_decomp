// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1150c70, Owner_1150c70, item, tail, Allocator_1150c70, Table_1150c70, table, unknown, release, g_allocator_1150c70, Destroy_1150c70, ClearTail_1150c70: GUESS(low)
#pragma once

struct Owner_1150c70
{
    void* item;
    unsigned char tail;
};

struct Allocator_1150c70;
struct Table_1150c70
{
    void* unknown[2];
    void (*release)(Allocator_1150c70*, void*, unsigned);
};

struct Allocator_1150c70
{
    const Table_1150c70* table;
};

extern "C" {
    extern Allocator_1150c70 g_allocator_1150c70;
    void Destroy_1150c70(void*, unsigned);
    void ClearTail_1150c70(unsigned char*);
}

void Function1150c70(Owner_1150c70* owner);  // compared: 0x1150c70
