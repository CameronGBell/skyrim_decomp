// Source exposure: mixed (community declarations; sibling sources, Fallout 4 PDB names and community headers through the included headers; the run-time type information of the image; the pinned image listing; the public Fallout 3 sibling decompilation; the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ActorProcess: STANDIN EXE_RTTI; the class of the functions around this address, as in the merged ActorProcess_700020.h, which types the member at 0x1E8 as a plain pointer
// HighProcessData, unk1E8, high, NiRefObject, DeleteThis, IncRefCount, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// Function7022e0, unk000, unk00, kProcessContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "unmapped/support/NiPointer.h"

// An object that counts the pointers to it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // The count is shared between threads.
    // Adds one reference, with a locked step.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }
    // Drops one reference; the last one deletes the object.
    void DecRefCount()
    {
        // Several threads may count references to one object, so the counter changes with a locked step.
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the community declaration of this count has it
    volatile long _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// What the game keeps about an actor it simulates in full detail.
struct HighProcessData
{
    std::uint8_t           unk000[0x1E8];  // 000
    NiPointer<NiRefObject> unk1E8;         // 1E8
};
static_assert(offsetof(HighProcessData, unk1E8) == 0x1E8, "HighProcessData::unk1E8 offset");

class ActorProcess
{
public:
    // guess: the number of the allocation context in which this object is released
    static constexpr std::uint32_t kProcessContext = 0x34;

    void Function7022e0();  // compared: 0x7022e0

    std::uint64_t    unk00[2];  // 00
    HighProcessData* high;      // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
