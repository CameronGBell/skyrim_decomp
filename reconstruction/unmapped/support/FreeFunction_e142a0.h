// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione142a0, Statee142a0, Ownere142a0, updatee142a0, handle, unknown, count, value, fallback, state: GUESS(low)
#pragma once

#include <atomic>

struct Statee142a0
{
    void* handle;
    unsigned unknown;
    std::atomic<unsigned> count;
    void* value;
};

struct Ownere142a0
{
    char unknown[24];
    void* fallback;
    Statee142a0* state;
};

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
void updatee142a0(Statee142a0*, Ownere142a0*);

void** Functione142a0(Ownere142a0* owner);
