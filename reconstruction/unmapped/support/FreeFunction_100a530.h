// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function100a530, State100a530, Receiver100a530, table, reserved, gap, unknown, active, entries, mode, Dispatch100a530, slots, submit, g_row100a530, g_column100a530, g_receiver100a530: GUESS(low)
#pragma once

struct Receiver100a530;

struct Dispatch100a530
{
    void (*slots[53])();
    void (*submit)(Receiver100a530*, void*, unsigned, float, unsigned char);
};

struct Receiver100a530
{
    Dispatch100a530* table;
};

struct State100a530
{
    unsigned char reserved[0x32];
    bool active;
    unsigned char gap[0x2020 - 0x33];
    void* entries[13][19];
    unsigned char unknown[16];
    unsigned char mode;
};

extern int g_row100a530;
extern unsigned g_column100a530;
extern Receiver100a530* g_receiver100a530;

void Function100a530(State100a530* state, unsigned value);
