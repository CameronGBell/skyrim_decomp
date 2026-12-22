// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSFaceGenAnimationData, BSFaceGenAnimationData::Reset: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationDataChannel, BSFaceGenAnimationDataTable, BSFaceGenAnimationDataLock, slots, clear, table, channelPrefix, values, count, clean, channelTail, setWeight, owner, depth, acquire, release, GetCurrentThreadId, animationPrefix, expressions, modifiers, phonemes, custom, beforeBlinkState, blinkState, beforeLock, lock, prepareReset, applyReset: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct BSFaceGenAnimationDataChannel;

struct BSFaceGenAnimationDataTable
{
    void (*slots[4])();
    void (*clear)(BSFaceGenAnimationDataChannel*, bool);
};

struct BSFaceGenAnimationDataChannel
{
    const BSFaceGenAnimationDataTable* table;
    unsigned char channelPrefix[8];
    float* values;
    unsigned count;
    bool clean;
    unsigned char channelTail[0x23];

    void setWeight(unsigned index, float weight)
    {
        if (index < count && values[index] != weight) {
            values[index] = weight;
            clean = false;
        }
    }
};

struct BSFaceGenAnimationDataLock
{
    unsigned long owner;
    long depth;

    void acquire(unsigned spins);
    void release()
    {
// Order the ownership check after protected reads.
        _mm_lfence();
        if (owner != GetCurrentThreadId()) {
            return;
        }

        if (depth == 1) {
            owner = 0;
// Publish the cleared owner before unlocking.
            _mm_mfence();
// Release the final lock acquisition atomically.
            _InterlockedCompareExchange(&depth, 0, 1);
        } else {
// Drop one recursive acquisition atomically.
            _InterlockedDecrement(&depth);
        }
    }
};

class BSFaceGenAnimationData
{
public:
    void Reset(float duration, bool resetExpressions, bool resetModifiers, bool resetCustom, bool blink);
    void prepareReset(float, bool, bool, bool, bool);
    void applyReset(float, bool, bool, bool);

    unsigned char animationPrefix[0xC0];
    BSFaceGenAnimationDataChannel expressions;
    BSFaceGenAnimationDataChannel modifiers;
    BSFaceGenAnimationDataChannel phonemes;
    BSFaceGenAnimationDataChannel custom;
    unsigned char beforeBlinkState[0x40];
    unsigned blinkState;
    unsigned char beforeLock[0x1C];
    BSFaceGenAnimationDataLock lock;
};

static_assert(sizeof(BSFaceGenAnimationDataChannel) == 0x40, "Animation channel stride");
static_assert(offsetof(BSFaceGenAnimationData, lock) == 0x220, "Animation lock offset");
