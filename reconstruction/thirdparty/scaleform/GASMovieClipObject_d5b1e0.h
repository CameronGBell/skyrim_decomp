// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0 (a script object with its operator delete; this author's own unit for 0xd855b0, not merged yet, open pull request 3683); the weak reference is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASObjectInterface, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// GASMovieClipObject_d5b1e0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; GFxSprite::GetOrCreateASObject makes this object and stores it where GFxSprite has its GASMovieClipObject pointer
// GWeakPtrProxy_d5b1e0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; GRefCountNTSImpl::GetWeakProxy returns what the member holds
// GWeakPtrProxy_d5b1e0::refCount, unk04, object, Release, WeakReference_d5b1e0, WeakReference_d5b1e0::proxy, GASMovieClipObject_d5b1e0::character, unk70, a_ptr: GUESS(low)
// Adapted bodies: the operator delete, from reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0; the compared destructor has an empty body
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"
#include "GASObject.h"

// guess: the counted block through which an object is referred to without being kept alive.
// The merged GWeakPtrProxy comes with a heap class that has no Free, so it cannot be used beside the one included here.
struct GWeakPtrProxy_d5b1e0
{
    // Gives up one reference; the last one frees the block.
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t refCount;  // 00
    std::uint32_t unk04;    // 04
    void* object;           // 08
};
static_assert(sizeof(GWeakPtrProxy_d5b1e0) == 0x10, "GWeakPtrProxy_d5b1e0 size");

// A member that refers to an object by its proxy.
class WeakReference_d5b1e0
{
public:
    ~WeakReference_d5b1e0()
    {
        if (proxy) {
            proxy->Release();
        }
    }

    GWeakPtrProxy_d5b1e0* proxy;  // 00
};
static_assert(sizeof(WeakReference_d5b1e0) == 0x8, "WeakReference_d5b1e0 size");

// The script object of a sprite. The merged GASMovieClipObject declares one function and has neither a base nor members.
class GASMovieClipObject_d5b1e0 : public GASObject
{
public:
    GASMovieClipObject_d5b1e0();
    ~GASMovieClipObject_d5b1e0() override = default;  // compared: 0xd5b1e0, as the deleting destructor

    // Script objects live on the Scaleform heap.
    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    WeakReference_d5b1e0 character;  // 68
    std::uint8_t unk70[0x8];         // 70
};
static_assert(offsetof(GASMovieClipObject_d5b1e0, character) == 0x68, "character offset");
static_assert(sizeof(GASMovieClipObject_d5b1e0) == 0x78, "the size its deleting destructor passes to the delete");
