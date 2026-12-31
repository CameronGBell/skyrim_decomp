// Source exposure: mixed (pinned image listing; community, sibling and symbol-file sources through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModelClones_222540, CloneArray_222540: GUESS(low) STANDIN
// NiAVObject: EXE_RTTI STANDIN
// Add, Items, Back, Destroy, PopBack, freeClones, usedClones, unk30, model, pools, lock, a_object, a_index: GUESS(low)
// ClonePools, ClonePools::GetPooledClone, a_model: GUESS(low) STANDIN; as in the merged skyrim_shared/refs/BGSProjectile_265dd0.h, which declares the function as a free one; the class also in unmapped/support/FreeFunction_6e63a0.h, without members
// BSAutoLock, BSTArray, BSSimpleList, BSNonReentrantSpinLock, NiPointer, NiRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSCriticalSection_5eec80.h"
#include "bscore/BSNonReentrantSpinLock.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

// An object of the scene. Partial view: only its base with the reference count.
class NiAVObject : public NiRefObject
{};

// An array of held clones.
class CloneArray_222540 : public BSTArray<NiPointer<NiAVObject>>
{
public:
    std::uint32_t Add(NiAVObject* a_object);  // callee at 0x222820, which its own unit gives to a stand-in host class

    // The storage, seen as held pointers.
    NiPointer<NiAVObject>* Items() const { return static_cast<NiPointer<NiAVObject>*>(data); }

    // The last element; the array is not empty.
    NiAVObject* Back() const { return Items()[size - 1]; }

    // Releases the object that the element at an index holds.
    void Destroy(std::uint32_t a_index) { Items()[a_index].~NiPointer(); }

    // Destroys the last element and takes it off the array.
    void PopBack()
    {
        Destroy(size - 1);
        --size;
    }
};

// The clones of one model that stand ready, and those that were handed out.
struct ModelClones_222540
{
    CloneArray_222540 freeClones;  // 00
    CloneArray_222540 usedClones;  // 18
    std::uint64_t     unk30;       // 30
    const NiAVObject* model;       // 38
};

// The clones that are kept ready for each model.
class ClonePools
{
public:
    NiAVObject* GetPooledClone(const NiAVObject* a_model);  // compared: 0x222540

    BSSimpleList<ModelClones_222540*> pools;  // 00
    BSNonReentrantSpinLock            lock;   // 10
};
static_assert(sizeof(ClonePools) == 0x18, "ClonePools size");
