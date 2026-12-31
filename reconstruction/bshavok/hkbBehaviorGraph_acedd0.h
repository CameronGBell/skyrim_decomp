// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; the public Fallout 4 sibling decompilation; through the included headers, community declarations and CrashLogger PDB names and layouts).
// Code origin: adapted from the sibling body cited in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph: EXE_RTTI STANDIN; a view of hkbBehaviorGraph with the members that this function uses
// rootGenerator, data, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, variableValueSet, isActive: OBSERVED; names and offsets from the image's reflection data, as in bshavok/hkbBehaviorGraph_acb240.h
// character, behavior: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// activateWithInternalState, hkLocalBuffer, hkLocalPointerMap, hkbContext, hkbBehaviorGraphInternalState, hkbNodeInternalStateInfo, nodeInternalStateInfo, nodeId, fastBlockAlloc, fastBlockFree, getAllocationSize, context, state, nodeStates, nodeState, numNodes, buffer, UNINITIALIZED, hkLifoAllocator, hkPointerMap, getSizeInBytesFor, init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there the members carry the prefix m_
// hkbBehaviorGraphData, variableInfos, hkbVariableValueSet, Copy, hkArray, hkRefPtr, hkContainerHeapAllocator, getAllocator, hkbGenerator, hkMemoryRouter, g_hkMemoryRouterTlsSlot, hkBool: from the included headers, labelled there
// SlabSize, Cur, End, FirstNonLifoEnd: CRASHLOGGER_PDB(59818@2026.10.24); as in its layout of hkLifoAllocator
// doUpdateActiveNodes: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkbBehaviorGraph_accb40.h
// AllocateFromNewSlab, BlockFreeSlow, Insert, ClearAndDeallocate: GUESS(low); as merged units for the same allocator and map name them
// hkbNodeInfoArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_d_o2.cpp:185 (hkbNodeInfoArray)
// Uninitialized, destroy, unk00, unk10, elements, numElements, hashModulus, hkbNodeIndexArray, numBytes, block, next, aligned, router, allocateUncounted, a_size: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_8_f4.cpp:326 resembles hkLifoAllocator::fastBlockAlloc (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140230000_7_o2.cpp:339 resembles hkLifoAllocator::fastBlockFree (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; comments there credit both helpers to Havok headers; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkContainerHeapAllocator.h"
#include "hkbBehaviorGraphData_adce60.h"
#include "hkbGenerator.h"

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);             // external: 0xaa31a0
    void  BlockFreeSlow(void* a_block, std::int32_t a_numBytes);    // external: 0xaa3430

    // Takes a block from the current slab, or starts a new slab.
    void* fastBlockAlloc(std::int32_t a_numBytes)
    {
        char* const block = Cur;
        char* const next = block + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // Gives back the most recent block.
    void fastBlockFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 0xF) & ~0xF;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            BlockFreeSlow(a_block, aligned);
        }
    }

    // The calling thread's allocator.
    static hkLifoAllocator& getInstance() { return *static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot)); }

    std::uint8_t unk00[0x10];      // 00
    std::int32_t SlabSize;         // 10
    char*        Cur;              // 18
    char*        End;              // 20
    void*        FirstNonLifoEnd;  // 28
};

// A block of the given size from the thread's block allocator. It is not counted, so the block does not remember its size;
// the result may be null. The body is written here; the three classes below that are made with new share it.
inline void* allocateUncounted(std::size_t a_size) throw()
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    return router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size));
}

// A hash map from numbers to pointers. Its functions are not part of this unit.
class hkPointerMap
{
public:
    // Asks for a map whose table is set up afterwards.
    enum Uninitialized
    {
        UNINITIALIZED
    };
    explicit hkPointerMap(Uninitialized) {}
    // Starts empty, without a table.
    hkPointerMap() :
        elements(nullptr),
        numElements(0),
        hashModulus(-1)
    {}
    ~hkPointerMap()
    {
        ClearAndDeallocate(hkContainerHeapAllocator::getAllocator());
        destroy();
    }

    static void* operator new(std::size_t a_size) throw() { return allocateUncounted(a_size); }

    static std::int32_t getSizeInBytesFor(std::int32_t a_numElements);                        // external: 0xaa6930
    void                init(void* a_buffer, std::int32_t a_numBytes);                        // external: 0xaa69f0
    void                Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // external: 0xaa6a60
    void                ClearAndDeallocate(hkMemoryAllocator& a_allocator);                   // external: 0xaa66b0
    void                destroy();                                                            // external: 0xaa6510

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};

// A block of the thread's stack memory, given back when it goes out of scope.
class hkLocalBuffer
{
public:
    explicit hkLocalBuffer(std::int32_t a_numBytes) :
        size(a_numBytes)
    {
        data = hkLifoAllocator::getInstance().fastBlockAlloc(getAllocationSize(a_numBytes));
    }
    ~hkLocalBuffer()
    {
        const std::int32_t numBytes = getAllocationSize(size);
        void* const        block = data;
        hkLifoAllocator::getInstance().fastBlockFree(block, numBytes);
    }

    // The allocator hands out multiples of 128 bytes.
    static std::int32_t getAllocationSize(std::int32_t a_numBytes) { return (a_numBytes + 127) & ~127; }

    void*        data;  // 00
    std::int32_t size;  // 08
};

// A pointer map whose table lies in stack memory.
class hkLocalPointerMap : public hkPointerMap
{
public:
    explicit hkLocalPointerMap(std::int32_t a_numElements) :
        hkPointerMap(UNINITIALIZED),
        buffer(getSizeInBytesFor(a_numElements))
    {
        init(buffer.data, buffer.size);
    }
    ~hkLocalPointerMap() { ClearAndDeallocate(hkContainerHeapAllocator::getAllocator()); }

    hkLocalBuffer buffer;  // 10
};

class hkbBehaviorGraph;

class hkbContext
{
public:
    class hkbCharacter* character;  // 00
    mutable hkbBehaviorGraph* behavior;  // 08
};

class hkbNodeInternalStateInfo : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x60];  // 10
    std::int16_t nodeId;       // 70
};

class hkbBehaviorGraphInternalState : public hkReferencedObject
{
public:
    hkArray<hkRefPtr<hkbNodeInternalStateInfo>> nodeInternalStateInfo;  // 10
    hkRefPtr<hkbVariableValueSet>               variableValueSet;       // 20
};

// The list of the active nodes; a new one is empty. Only the array itself is declared here.
class hkbNodeInfoArray : public hkArray<void*>
{
public:
    hkbNodeInfoArray() : hkArray<void*>(nullptr) {}

    static void* operator new(std::size_t a_size) throw() { return allocateUncounted(a_size); }
};

// The list of child numbers of the active nodes; a new one is empty. The element type is the one that
// bshavok/hkbBehaviorGraph_acc7e0.h gives this list.
class hkbNodeIndexArray : public hkArray<std::int32_t>
{
public:
    hkbNodeIndexArray() : hkArray<std::int32_t>(nullptr) {}

    static void* operator new(std::size_t a_size) throw() { return allocateUncounted(a_size); }
};

class hkbBehaviorGraph : public hkbGenerator
{
public:
    // Makes the graph active with the node states and variable values that were saved before.
    void activateWithInternalState(const hkbContext& a_context, const hkbBehaviorGraphInternalState& a_state);  // compared: 0xacedd0
    // Brings the list of the active nodes up to date; a_nodeStates, which may be null, holds the saved states by node number.
    void doUpdateActiveNodes(const hkbContext& a_context, hkPointerMap* a_nodeStates);  // external: 0xb29f40

    std::uint8_t                   unk48[0x38];                   // 48
    hkRefPtr<hkReferencedObject>   rootGenerator;                 // 80
    hkRefPtr<hkbBehaviorGraphData> data;                          // 88
    std::uint8_t                   unk90[0x8];                    // 90
    hkbNodeInfoArray*              activeNodes;                   // 98
    hkPointerMap*                  activeNodeTemplateToIndexMap;  // A0
    hkbNodeIndexArray*             activeNodesChildrenIndices;    // A8
    std::uint8_t                   unkB0[0x28];                   // B0
    hkbVariableValueSet*           variableValueSet;              // D8
    std::uint8_t                   unkE0[0x4C];                   // E0
    hkBool                         isActive;                      // 12C
};
static_assert(offsetof(hkbBehaviorGraph, activeNodes) == 0x98, "activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph, variableValueSet) == 0xD8, "variableValueSet offset");
static_assert(offsetof(hkbBehaviorGraph, isActive) == 0x12C, "isActive offset");
