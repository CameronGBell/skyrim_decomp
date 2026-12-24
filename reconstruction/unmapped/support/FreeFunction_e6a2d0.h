// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6a2d0, Allocatore6a2d0, Operationse6a2d0, Blocke6a2d0, slots, reserveBlock, ops, unknown, data, tail, DefaultAllocatore6a2d0, Initializee6a2d0, Releasee6a2d0: GUESS(low)
#pragma once

struct Blocke6a2d0
{
    char unknown[32];
    void* data;
    char tail[32];
};

struct Allocatore6a2d0;
struct Operationse6a2d0
{
    void* slots[10];
    Blocke6a2d0* (*reserveBlock)(Allocatore6a2d0*, unsigned, unsigned);
};

struct Allocatore6a2d0
{
    Operationse6a2d0* ops;
};

extern "C" Allocatore6a2d0* DefaultAllocatore6a2d0;
extern "C" Blocke6a2d0* Initializee6a2d0(Blocke6a2d0*, unsigned, unsigned, unsigned);
extern "C" void Releasee6a2d0(Blocke6a2d0*);

Blocke6a2d0* Functione6a2d0(unsigned kind, unsigned width, unsigned height, Allocatore6a2d0* allocator);
