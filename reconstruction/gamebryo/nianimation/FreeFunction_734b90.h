// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp and .h; the sources of the included unmapped/support/FreeFunction_555fd0.h, bscore/AutoMemContext.h and bscore/BSSpinLockGuard_14b8dd0.h, FO4 PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of IAnimationGraphManagerHolder_6b7b30::VisitGraphs in the merged IAnimationGraphManagerHolder_6b7b30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function734b90 follows IAnimationGraphManagerHolder_6b7b30::VisitGraphs of the merged IAnimationGraphManagerHolder_6b7b30.cpp
// IAnimationGraphManagerHolder_734b90, BSAnimationGraphManager_734b90: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); local views of the classes without the suffix, as in gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h
// GraphArray_734b90, GraphManagerPtr_734b90: STANDIN GUESS(low); partial views as in gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h
// GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlagState_555fd0, TargetSlot_555fd0, Function555fd0: from unmapped/support/FreeFunction_555fd0.h, labelled there
// AutoMemContext, BSSpinLock, BSSpinLockGuard: from the included headers, labelled there
// capacity, heap, local, Data, size, object, DecRef, refCount, graphs, lock, ptr, Unk00, Unk01: GUESS(low)
// unk04, unk0C, unk58: GUESS(low); parts that are not known, named by offset
// kMemoryContext734b90: GUESS(low)
// _InterlockedDecrement: OBSERVED; compiler intrinsic of the reference count drop
// Function734b90, a_holder, a_state, a_out, manager, owner, context, guard, result, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "../../unmapped/support/FreeFunction_555fd0.h"

// The memory context that the graphs are visited in.
constexpr std::uint32_t kMemoryContext734b90 = 0x3A;

// RULE-EXCEPTION: R1, partial view: the merged header with this array includes bscore/BSSpinLock.h, which clashes with the guard header.
// The small array of graphs: a negative capacity means that the entry is stored inline.
struct GraphArray_734b90
{
    // The first entry, wherever it is stored.
    TargetSlot_555fd0* Data() { return capacity < 0 ? local : heap; }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        TargetSlot_555fd0* heap;
        TargetSlot_555fd0  local[1];
    };                   // 08
    std::uint32_t size;  // 10
};
static_assert(sizeof(GraphArray_734b90) == 0x18, "GraphArray_734b90 size");

// RULE-EXCEPTION: R1, partial view: the merged header with this class includes bscore/BSSpinLock.h, which clashes with the guard header.
class BSAnimationGraphManager_734b90
{
public:
    virtual ~BSAnimationGraphManager_734b90();

    // Drops one reference and returns how many are left.
    long DecRef()
    {
        // intrinsic: the count is shared between threads, so it changes atomically
        return _InterlockedDecrement(&refCount);
    }

    long              refCount;     // 08
    std::uint8_t      unk0C[0x34];  // 0C
    GraphArray_734b90 graphs;       // 40
    std::uint8_t      unk58[0x48];  // 58
    BSSpinLock        lock;         // A0
};
static_assert(sizeof(BSAnimationGraphManager_734b90) == 0xA8, "BSAnimationGraphManager_734b90 size");

// An owning pointer to the manager.
struct GraphManagerPtr_734b90
{
    // Drops the reference and deletes the object with the last one.
    ~GraphManagerPtr_734b90()
    {
        BSAnimationGraphManager_734b90* const object = ptr;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    BSAnimationGraphManager_734b90* ptr = nullptr;  // 00
};

// RULE-EXCEPTION: R1, partial view: the merged header with this class includes bscore/BSSpinLock.h, which clashes with the guard header.
class IAnimationGraphManagerHolder_734b90
{
public:
    // Keeps the first virtual slot in place. Not compared here.
    virtual void Unk00();
    // Keeps the second virtual slot in place. Not compared here.
    virtual void Unk01();
    // Hands the manager of the holder out and returns whether there is one.
    virtual bool GetAnimationGraphManagerImpl(GraphManagerPtr_734b90& a_out) const;
};

// guess: offers each animation graph of the holder to the check until the check asks to stop.
void Function734b90(IAnimationGraphManagerHolder_734b90* a_holder, FlagState_555fd0& a_state);
