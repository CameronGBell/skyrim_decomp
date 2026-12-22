// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e0270, State2e0270, unknown, active, value, Object2e0270, entries, Form2e0270, Table2e0270, slots, resolve, table, Find2e0270, GetState2e0270, g_reset2e0270: GUESS(low)
#pragma once

struct State2e0270 {
    unsigned char unknown[0x18];
    bool active;
    float value;
};

struct Object2e0270 {
    unsigned char unknown[0x70];
    unsigned char entries[1];
};

struct Form2e0270;
struct Table2e0270 {
    void* slots[44];
    Object2e0270* (*resolve)(Form2e0270*);
};

struct Form2e0270 {
    Table2e0270* table;
};

extern "C" Form2e0270* Find2e0270(unsigned id);
extern "C" State2e0270* GetState2e0270(void* entries);
extern "C" const float g_reset2e0270;

extern "C" void Function2e0270(unsigned id, bool activate);
