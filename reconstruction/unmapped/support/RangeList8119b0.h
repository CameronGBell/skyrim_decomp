// Source exposure: mixed (the pinned image listing, community and FO4 symbol names through MemoryManager.h, CrashLogger PDB and community declarations through BSTArray_73c7e0.h).
// Code origin: reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RangeList8119b0, Member8119b0, Interval8119b0, g_scale8119b0, Initialize, Occupy, start, end, length, center, ranges, occupant, handle, Create, Source8119b0, radius: STANDIN GUESS(low); roles inferred from the fields and operations used here
#pragma once

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"

struct Source8119b0
{
    unsigned long long unk00;
    float radius;  // 08
};

struct RangeList8119b0;

// The allocation gives the size. The handle and center are inferred from the other call to Occupy at 0x811d10.
struct Member8119b0
{
    Member8119b0(RangeList8119b0* owner, Source8119b0* source, float center);  // callee at 0x814900

    // Allocate a reservation from the engine heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    unsigned char unk00[0x68];
    unsigned handle;  // 68
    unsigned char unk6C[0x2c];
    float center;  // 98
    unsigned unk9C;
};

struct Interval8119b0
{
    Member8119b0* occupant;  // 00
    float start;  // 08
    float end;  // 0C
};

extern float g_scale8119b0;  // data at 0x20a24a0

struct RangeList8119b0
{
    Member8119b0* Create(Source8119b0* source, float center);
    void Occupy(Member8119b0* member, unsigned index, float width);  // callee at 0x811ed0

    // Initially one free interval spans the full length.
    void Initialize()
    {
        if (!ranges._size) {
            const Interval8119b0 whole = { nullptr, 0.0f, length };
            const unsigned index = ranges.AddUninitialized();
            ranges.begin()[index] = whole;
        }
    }

    unsigned char unk00[0x54];
    float length;  // 54
    BSTArray<Interval8119b0> ranges;  // 58
};
