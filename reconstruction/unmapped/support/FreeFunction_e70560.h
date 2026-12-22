// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione70560, Ownere70560, Storee70560, unknown, store, records, lock, Entere70560, Leavee70560, Updatee70560: GUESS(low)
#pragma once

struct Storee70560
{
    unsigned char unknown[0x90];
    unsigned char records[0xE20];
    unsigned char lock[40];
};

struct Ownere70560
{
    unsigned char unknown[0x58];
    Storee70560* store;
};

extern "C" __declspec(dllimport) void Entere70560(void* lock);
extern "C" __declspec(dllimport) void Leavee70560(void* lock);
extern "C" void Updatee70560(void* records, void* item);

void Functione70560(Ownere70560* owner, void* item);
