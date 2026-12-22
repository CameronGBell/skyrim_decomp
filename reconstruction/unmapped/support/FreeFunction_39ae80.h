// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39ae80, Text39ae80, Assign39ae80, g_empty39ae80, text, storage, first, second, count, length, flags, capacity: GUESS(low)
#pragma once

struct Text39ae80
{
    void* storage;
    Text39ae80();
    ~Text39ae80();
};

void Assign39ae80(Text39ae80*, const char*);
extern "C" const char g_empty39ae80[];

struct Function39ae80
{
    Text39ae80 text;
    void* first;
    void* second;
    unsigned count;
    unsigned short length;
    unsigned short flags;
    unsigned capacity;

    Function39ae80();  // compared: 0x39ae80
};
