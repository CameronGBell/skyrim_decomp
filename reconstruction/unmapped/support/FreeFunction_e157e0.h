// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objecte157e0, Ownere157e0, OwnedBuffere157e0, Objecte157e0::Detach, Ownere157e0::Release, block, owner, buffer, unk20: GUESS(low) STANDIN
// GRefCountImplCore, GNewOverrideBase, GPtr, GMemoryHeap, g_globalHeap: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// FreeBuffer, a_block: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GRefCountImplCore.h"

// The counted object that the holder detaches from and then gives back.
class Ownere157e0
{
public:
    void AddRef();
    void Release();  // declared only
};

static inline void FreeBuffer(void* a_block);

// A block of the global heap that goes away with its holder.
struct OwnedBuffere157e0
{
    ~OwnedBuffere157e0()
    {
        FreeBuffer(block);
    }

    void* block;  // 00
};

class Objecte157e0 : public GRefCountImplCore
{
public:
    Objecte157e0();

    // Detaches from the owner; the buffer and the reference to the owner go away with the members.
    ~Objecte157e0() override
    {
        if (owner) {
            Detach();
        }
    }

    void Detach();  // declared only

    GPtr<Ownere157e0> owner;     // 10
    OwnedBuffere157e0 buffer;    // 18
    std::uint64_t     unk20[3];  // 20
};
static_assert(offsetof(Objecte157e0, owner) == 0x10, "owner offset");
static_assert(sizeof(Objecte157e0) == 0x38, "Objecte157e0 size, as the sized delete passes it");

// Return an allocated buffer to the global heap.
static inline void FreeBuffer(void* a_block)
{
    if (a_block) {
        g_globalHeap->Free(a_block);
    }
}
