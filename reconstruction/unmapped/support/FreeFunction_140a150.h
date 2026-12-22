// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function140a150, Table_140a150, Source_140a150, Copy_140a150, g_base_140a150, g_derived_140a150, table, tag, payload, Prepare_140a150, slots: GUESS(low)
#pragma once

struct Source_140a150;
struct Table_140a150
{
    void (*slots[5])();
    void (*Prepare_140a150)(Source_140a150*);
};

struct Source_140a150
{
    Table_140a150* table;
    unsigned tag;
    void* payload;
};

struct Copy_140a150
{
    const void* table;
    unsigned tag;
    void* payload;
};

extern const void* const g_base_140a150[];
extern const void* const g_derived_140a150[];

Copy_140a150* Function140a150(Source_140a150* source, Copy_140a150* result);  // compared: 0x140a150
