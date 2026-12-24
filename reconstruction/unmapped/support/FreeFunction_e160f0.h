// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione160f0, Streame160f0, Operationse160f0, Buffere160f0, slots, skip, ops, unknown, source, reserved, mode, cursor, end, position: GUESS(low)
#pragma once

struct Streame160f0;
struct Operationse160f0
{
    void* slots[11];
    int (*skip)(Streame160f0*, int);
};

struct Streame160f0
{
    Operationse160f0* ops;
};

struct Buffere160f0
{
    char unknown[16];
    Streame160f0* source;
    char reserved[8];
    int mode;
    int cursor;
    int end;
    long long position;
};

int Functione160f0(Buffere160f0* buffer, int count);
