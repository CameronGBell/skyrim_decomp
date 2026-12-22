// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8e5490, Owner_8e5490, Field_8e5490, Handler_8e5490, Table_8e5490, Prepare_8e5490, prefix, field, slots, apply, table, state: GUESS(low)
#pragma once

struct Field_8e5490;
struct Handler_8e5490;

struct Owner_8e5490
{
    unsigned char prefix[0x118];
    Field_8e5490* field;
};

struct Table_8e5490
{
    void (*slots[13])();
    void (*apply)(Handler_8e5490*, Field_8e5490**);
};

struct Handler_8e5490
{
    const Table_8e5490* table;
    void* state;

    explicit Handler_8e5490(void* context);
    ~Handler_8e5490();
};

void Prepare_8e5490(Owner_8e5490* owner, void* context);
void Function8e5490(Owner_8e5490* owner, void* context);
