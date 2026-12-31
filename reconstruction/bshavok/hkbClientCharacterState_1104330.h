// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the release of a reference follows hkaAnimationContainer_bfb190 (reconstruction/bshavok/hkaAnimationContainer_bfb190.h) in the open pull request 4577 (commit 5a0fb00bf7, contrib/batch-69, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClientCharacterState: EXE_RTTI STANDIN; the destructor stores the virtual table that carries this type
// hkbClientCharacterState::~hkbClientCharacterState: EXE_RTTI; the function stores the table of this class, releases its members and ends with the table of hkBaseObject
// deformableSkinIds, rigidSkinIds, externalEventIds, auxiliaryInfo, activeEventIds, activeVariableIds, characterId, instanceName, templateName, fullPathToProject, behaviorData, behaviorInternalState, nodeIdToInternalStateMap, visible, elapsedSimulationTime, skeleton, worldFromModel, poseModelSpace, rigidAttachmentTransforms: OBSERVED; names, offsets and kinds of type from the image's reflection data
// hkReferencedObject_1104330: EXE_RTTI STANDIN; the counted base with an inline destructor, which the merged hkReferencedObject_aa26b0.h declares out of line
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseReference_1104330, ReleaseReferences_1104330: GUESS(low); the release steps of the counted pointer and of an array of them; the merged hkRefPtr.h and hkHeapArray_b96a60.h have no destructors
// hkStringPtr_1104330: STANDIN GUESS(low); a view of hkStringPtr with its one word; the merged views bring other bases or members with them
// PointerMap_1104330, PointerMap_1104330::~PointerMap_1104330, PointerMap_1104330::ClearAndDeallocate, PointerMap_1104330::operator delete: STANDIN GUESS(low); a hash table of the merged layout that is allocated on its own
// AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// hkBlockSource_1104330, hkThreadHeap_1104330, Slot00, BlockAlloc, heap, a_numBytes, a_size, a_other, a_characterId, router, block, GetText: GUESS(low)
// unk00, unk0C, a_reference, a_array, a_allocator, a_object, elements, index, stateMap: GUESS(low)
// hkHeapArray, hkRefPtr, hkReferencedObject, hkBaseObject, hkQsTransform, PooledBlock, Objaa6680, Allocator20bce08, Functionaa77d0: from bshavok/hkHeapArray_b96a60.h, bshavok/hkRefPtr.h, bshavok/hkReferencedObject_aa26b0.h, bshavok/hkQsTransform.h, bshavok/PooledBlock_bd96a0.h, unmapped/support/Objaa6680.h, unmapped/support/Global20bce08.h and unmapped/support/FreeFunction_aa77d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/PooledBlock_bd96a0.h"
#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkQsTransform.h"
#include "bshavok/hkRefPtr.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "unmapped/support/FreeFunction_aa77d0.h"
#include "unmapped/support/Global20bce08.h"
#include "unmapped/support/Objaa6680.h"

// Gives up the reference a pointer holds, if any, and clears the pointer.
inline void ReleaseReference_1104330(hkRefPtr<hkReferencedObject>& a_reference)
{
    if (a_reference._ptr) {
        a_reference._ptr->RemoveReference();
    }
    a_reference._ptr = nullptr;
}

// Gives up the references in an array, last one first; the array itself is not changed.
inline void ReleaseReferences_1104330(hkHeapArray<hkRefPtr<hkReferencedObject>>& a_array)
{
    hkRefPtr<hkReferencedObject>* const elements = a_array._data;
    for (std::int32_t index = a_array._size - 1; index >= 0; --index) {
        ReleaseReference_1104330(elements[index]);
    }
}

// A string; only its one word is declared.
struct hkStringPtr_1104330
{
    hkStringPtr_1104330& operator=(const hkStringPtr_1104330& a_other);  // callee at 0xaa7820

    // The text without the lowest bit of the word, which is a flag.
    const char* GetText() const { return reinterpret_cast<const char*>(unk00 & ~std::uint64_t{ 1 }); }

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(hkStringPtr_1104330) == 0x8, "hkStringPtr_1104330 size");

// A hash table that lives in a block of the calling thread's heap.
class PointerMap_1104330 : public Objaa6680
{
public:
    ~PointerMap_1104330();  // callee at 0xaa6510

    // Presumably empties the table and hands its slots back to the allocator, as the merged Functionaa66b0 does. Declared here as a
    // member because the caller passes the global heap allocator, which has its own stand-in class.
    void ClearAndDeallocate(Allocator20bce08& a_allocator);  // callee at 0xaa66b0

    // Gives the block of the table back to the heap of the calling thread.
    static void operator delete(void* a_object) { PooledBlock<PointerMap_1104330>::Free(a_object); }
};
static_assert(sizeof(PointerMap_1104330) == 0x10, "PointerMap_1104330 size");

// A counted object that has nothing of its own to destroy.
class hkReferencedObject_1104330 : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C

    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};
static_assert(sizeof(hkReferencedObject_1104330) == 0x10, "hkReferencedObject_1104330 size");

// The heap of the calling thread as far as taking a block from it. The merged headers that name hkMemoryAllocator and
// hkMemoryRouter here declare no slot that takes one.
class hkBlockSource_1104330
{
public:
    virtual void  Slot00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);  // 01
};

struct hkThreadHeap_1104330
{
    std::uint8_t           unk00[0x58];  // 00
    hkBlockSource_1104330* heap;         // 58
};

// What a remote client knows of one character; the classes of the objects it refers to are not modelled.
class hkbClientCharacterState : public hkReferencedObject_1104330
{
public:
    // A block from the heap of the calling thread, which notes its own size.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkThreadHeap_1104330*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        auto* block = static_cast<hkReferencedObject_1104330*>(router->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        block->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return block;
    }

    explicit hkbClientCharacterState(std::uint64_t a_characterId);  // callee at 0x1104170
    ~hkbClientCharacterState() override;                            // compared: 0x1104330

    hkHeapArray<std::uint64_t>                deformableSkinIds;          // 10
    hkHeapArray<std::uint64_t>                rigidSkinIds;               // 20
    hkHeapArray<std::int16_t>                 externalEventIds;           // 30
    hkHeapArray<hkRefPtr<hkReferencedObject>> auxiliaryInfo;              // 40
    hkHeapArray<std::int16_t>                 activeEventIds;             // 50
    hkHeapArray<std::int16_t>                 activeVariableIds;          // 60
    std::uint64_t                             characterId;                // 70
    hkStringPtr_1104330                       instanceName;               // 78
    hkStringPtr_1104330                       templateName;               // 80
    hkStringPtr_1104330                       fullPathToProject;          // 88
    hkRefPtr<hkReferencedObject>              behaviorData;               // 90
    hkRefPtr<hkReferencedObject>              behaviorInternalState;      // 98
    PointerMap_1104330*                       nodeIdToInternalStateMap;   // A0
    bool                                      visible;                    // A8
    float                                     elapsedSimulationTime;      // AC
    hkReferencedObject*                       skeleton;                   // B0
    hkQsTransform                             worldFromModel;             // C0
    hkHeapArray<hkQsTransform>                poseModelSpace;             // F0
    hkHeapArray<hkQsTransform>                rigidAttachmentTransforms;  // 100
};
static_assert(offsetof(hkbClientCharacterState, deformableSkinIds) == 0x10, "deformableSkinIds offset");
static_assert(offsetof(hkbClientCharacterState, auxiliaryInfo) == 0x40, "auxiliaryInfo offset");
static_assert(offsetof(hkbClientCharacterState, instanceName) == 0x78, "instanceName offset");
static_assert(offsetof(hkbClientCharacterState, behaviorData) == 0x90, "behaviorData offset");
static_assert(offsetof(hkbClientCharacterState, nodeIdToInternalStateMap) == 0xA0, "nodeIdToInternalStateMap offset");
static_assert(offsetof(hkbClientCharacterState, skeleton) == 0xB0, "skeleton offset");
static_assert(offsetof(hkbClientCharacterState, worldFromModel) == 0xC0, "worldFromModel offset");
static_assert(offsetof(hkbClientCharacterState, poseModelSpace) == 0xF0, "poseModelSpace offset");
static_assert(offsetof(hkbClientCharacterState, rigidAttachmentTransforms) == 0x100, "rigidAttachmentTransforms offset");
static_assert(sizeof(hkbClientCharacterState) == 0x110, "hkbClientCharacterState size");
