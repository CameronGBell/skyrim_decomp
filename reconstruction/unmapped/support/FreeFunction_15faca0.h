// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15faca0, Slots_15faca0, Record_15faca0, Params_15faca0, Initialize_15faca0, g_table_15faca0, words, table, unknown, kind, reserved, slots, entries, extra, index: GUESS(low)
#pragma once

struct Params_15faca0 {
    unsigned words[4];
};

struct Slots_15faca0 {
    void* slots[3];
    void* extra;

    Slots_15faca0() : slots{} {}
};

struct Record_15faca0 {
    const void* table;
    unsigned char unknown[72];
    unsigned kind;
    unsigned reserved;
    Slots_15faca0 entries;
    unsigned index;
};

extern "C" const void* const g_table_15faca0[];
extern "C" void Initialize_15faca0(Record_15faca0* record, void* context, unsigned flags, Params_15faca0* params);
Record_15faca0* Function15faca0(Record_15faca0* record, void* context, unsigned index,
                               unsigned flags, Params_15faca0 params);
