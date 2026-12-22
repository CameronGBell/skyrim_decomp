// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBlendInterpolator::Func60_140CCC960: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendInterpolator, NiBlendInterpolatorHeap, NiBlendInterpolatorItem, NiBlendInterpolatorRef, NiBlendInterpolatorRefOps, NiBlendInterpolatorHandle, ~NiBlendInterpolatorHandle, handle, g_NiBlendInterpolatorHeap, g_NiBlendInterpolatorHeapState, g_NiBlendInterpolatorGrowth, init, reserveBytes, reserved, destroy, ops, references, object, weight, normalizedWeight, priority, ease, time, operator new[], operator=, prefix, capacity, gap, items: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct NiBlendInterpolatorHeap
{
    void init(unsigned* state);
    void* reserveBytes(std::size_t size, unsigned alignment, bool aligned);
};

extern NiBlendInterpolatorHeap g_NiBlendInterpolatorHeap;
extern unsigned g_NiBlendInterpolatorHeapState;
extern const unsigned char g_NiBlendInterpolatorGrowth;

struct NiBlendInterpolatorRef;

struct NiBlendInterpolatorRefOps
{
    void* reserved;
    void (*destroy)(NiBlendInterpolatorRef*);
};

struct NiBlendInterpolatorRef
{
    NiBlendInterpolatorRefOps* ops;
    long references;
};

struct NiBlendInterpolatorHandle
{
    NiBlendInterpolatorRef* object;

    inline ~NiBlendInterpolatorHandle()
    {
// Release the held reference on destruction.
        if (object && _InterlockedExchangeAdd(&object->references, -1) == 1) {
            object->ops->destroy(object);
        }
    }
};

struct NiBlendInterpolatorItem
{
    NiBlendInterpolatorHandle handle;
    float weight;
    float normalizedWeight;
    unsigned char priority;
    float ease;
    float time;

    NiBlendInterpolatorItem();

    static inline void* operator new[](std::size_t bytes)
    {
        if (g_NiBlendInterpolatorHeapState != 2) {
            g_NiBlendInterpolatorHeap.init(&g_NiBlendInterpolatorHeapState);
        }
        return g_NiBlendInterpolatorHeap.reserveBytes(bytes, 0, false);
    }

    inline NiBlendInterpolatorItem& operator=(const NiBlendInterpolatorItem& other)
    {
        auto* previous = handle.object;
        auto* incoming = other.handle.object;
        if (previous != incoming) {
            if (incoming) {
// Retain the incoming interpolator before publishing it.
                _InterlockedIncrement(&incoming->references);
            }
            handle.object = incoming;
// Release the previous interpolator after replacement.
            if (previous && _InterlockedExchangeAdd(&previous->references, -1) == 1) {
                previous->ops->destroy(previous);
            }
        }
        weight = other.weight;
        normalizedWeight = other.normalizedWeight;
        priority = other.priority;
        ease = other.ease;
        time = other.time;
        return *this;
    }
};

class NiBlendInterpolator
{
public:
    unsigned char prefix[0x19];
    unsigned char capacity;
    unsigned char gap[6];
    NiBlendInterpolatorItem* items;

    bool Func60_140CCC960();
};
