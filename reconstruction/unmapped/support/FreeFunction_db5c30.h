// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb5c30, Object_db5c30, Part_db5c30, Table_db5c30, Input_db5c30, unknown, attach, table, primary, part, active, source, primaryTable_db5c30, partTable_db5c30, initialize_db5c30, select_db5c30: GUESS(low)
#pragma once

struct Part_db5c30;

struct Table_db5c30 {
    void* unknown[13];
    void (*attach)(Part_db5c30*, void**, void*);
};

struct Part_db5c30 {
    const Table_db5c30* table;
    unsigned char unknown[0x40];
};

struct Object_db5c30 {
    const void* primary;
    unsigned char unknown[0x18];
    Part_db5c30 part;
    bool active;
};

struct Input_db5c30 {
    unsigned char unknown[0xf0];
    void* source;
};

extern const void* const primaryTable_db5c30[];
extern const Table_db5c30 partTable_db5c30;
void initialize_db5c30(Object_db5c30*, Input_db5c30*);
void* select_db5c30(void*, int);

Object_db5c30* Functiondb5c30(Object_db5c30* object, Input_db5c30* input);
