// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; sibling decompilations, for a resemblance).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142060000_b_f4.cpp:54 resembles WeakProxy::Release (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Ownerd91cf0, Functiond91cf0, WeakProxy, WeakPointer, Resolve, proxy, refCount, weak, object, unk00, resolved, held, result: GUESS(low)
// GMemoryHeap, g_globalHeap, Free, GRefCountNTSImpl, GPtr, Release: from GRefCountImplCore.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

// Stands between a weak pointer and its object, and outlives the object as long as a weak pointer holds it.
struct WeakProxy
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t      refCount;  // 00
    GRefCountNTSImpl* object;    // 08
};

// Refers to an object without keeping it alive.
struct WeakPointer
{
    // The object with a reference of its own, or nothing. Once the object is gone, the pointer gives up its proxy.
    GPtr<GRefCountNTSImpl> Resolve()
    {
        if (proxy) {
            GRefCountNTSImpl* const object = proxy->object;
            if (object) {
                return GPtr<GRefCountNTSImpl>(object);
            }
            proxy->Release();
            proxy = nullptr;
        }
        return GPtr<GRefCountNTSImpl>();
    }

    WeakProxy* proxy;  // 00
};

class Ownerd91cf0
{
public:
    GRefCountNTSImpl* Functiond91cf0();  // compared: 0xd91cf0

    std::uint64_t unk00[0xD];  // 00
    WeakPointer   weak;        // 68
};
static_assert(offsetof(Ownerd91cf0, weak) == 0x68, "Ownerd91cf0::weak offset");
