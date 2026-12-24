// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Visitor_14115e0, table, context, first, second, Record_14115e0, unknown, left, right, Table_14115e0, Left_14115e0, Right_14115e0, Visit_14115e0, Function14115e0, record: GUESS(low)
#pragma once

struct Visitor_14115e0
{
    const void* table;
    void* context;
    void* first;
    void* second;
};

struct Record_14115e0
{
    unsigned char unknown[0x968];
    unsigned left;
    unsigned right;
};

extern "C" {
extern const void* const Table_14115e0[];
extern const char Left_14115e0[];
extern const char Right_14115e0[];
bool Visit_14115e0(Visitor_14115e0*, const char*, unsigned*, unsigned, bool);
}

extern "C" bool Function14115e0(void* context, Record_14115e0* record, void* first, void* second);
