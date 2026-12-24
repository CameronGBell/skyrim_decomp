// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb2930, Value_db2930, reserved, references, Slot_db2930, kind, value, Owner_db2930, Base_db2930, Container_db2930, prefix, current, Context_db2930, unknown, slot, owner, accepts_db2930, report_db2930, g_message_db2930, release_db2930: GUESS(low)
#pragma once

struct Value_db2930 {
    unsigned char reserved[16];
    unsigned references;
};

struct Slot_db2930 {
    unsigned char kind;
    Value_db2930* value;
};

struct Owner_db2930 {
    unsigned char prefix[72];
    Value_db2930* current;
};

struct Base_db2930 {
    unsigned char reserved[32];
};

struct Container_db2930 : Base_db2930, Owner_db2930 {};

struct Context_db2930 {
    void* unknown;
    Slot_db2930* slot;
    Owner_db2930* owner;
};

extern "C" bool accepts_db2930(Context_db2930*, unsigned);
extern "C" void report_db2930(Context_db2930*, const char*, unsigned, unsigned);
extern "C" const char g_message_db2930[];
extern "C" void release_db2930(Slot_db2930*);

void Functiondb2930(Context_db2930* context);
