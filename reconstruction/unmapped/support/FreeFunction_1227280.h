// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1227280, Cursor1227280, Table1227280, Row1227280, Value1227280, Reference1227280, refs, id, reference, value, remaining, prefix, rows, capacity, count, table, index, field: GUESS(low)
#pragma once

#include <intrin.h>

struct Reference1227280 {
    virtual ~Reference1227280() = default;
    long refs;
};

struct Value1227280 {
    unsigned id;
    Reference1227280* reference;
};

struct Row1227280 {
    Value1227280 value;
    char remaining[0x48];
};

struct Table1227280 {
    void* prefix;
    Row1227280* rows;
    unsigned long long capacity;
    unsigned count;
};

struct Cursor1227280 {
    void* prefix;
    Table1227280* table;
    unsigned index;
    Value1227280 Row1227280::*field;
};

bool Function1227280(Cursor1227280* cursor, Value1227280* output);
