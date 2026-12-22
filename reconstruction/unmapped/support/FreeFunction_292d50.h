// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function292d50, Lock292d50, Object292d50, owner, depth, unknown, lock, Acquire292d50, GetCurrentThreadId: GUESS(low)
#pragma once

struct Lock292d50
{
    unsigned long owner;
    long depth;
};

struct Object292d50
{
    unsigned char unknown[0x90];
    Lock292d50 lock;
};

extern "C" void Acquire292d50(Lock292d50** held, Lock292d50* lock);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

bool Function292d50(Object292d50* object);
