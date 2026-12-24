// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb2820, Object_db2820, Slot_db2820, Owner_db2820, Context_db2820, Prefix_db2820, prefix, Frame_db2820, unknown, references, kind, object, result, owner, check_db2820, error_db2820, clear_db2820, g_message_db2820: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object_db2820 {
    unsigned char unknown[0x10];
    unsigned references;
};

struct Slot_db2820 {
    unsigned char kind;
    Object_db2820* object;
};

struct Owner_db2820 {
    unsigned char unknown[0x20];
};

struct Prefix_db2820 {
    unsigned char prefix[0x20];
};

struct Context_db2820 : Prefix_db2820, Owner_db2820 {
    unsigned char unknown[0x28];
    Object_db2820* object;
};

struct Frame_db2820 {
    unsigned char unknown[8];
    Slot_db2820* result;
    Owner_db2820* owner;
};

bool check_db2820(Frame_db2820* frame, unsigned kind);
extern const char g_message_db2820[];
void error_db2820(Frame_db2820* frame, const char* message, unsigned first, unsigned second);
void clear_db2820(Slot_db2820* slot);

void Functiondb2820(Frame_db2820* frame);
