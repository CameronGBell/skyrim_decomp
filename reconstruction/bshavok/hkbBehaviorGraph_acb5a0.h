// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; sibling declarations through the included hkMapBase header; CrashLogger PDB names, also through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// hkbBehaviorGraph, hkbNode, hkbBindable: EXE_RTTI STANDIN; views with the members the destructor reaches; the merged views have no destructor chain
// variableMode, uniqueIdPool, idToStateMachineTemplateMap, mirroredExternalIdMap, pseudoRandomGenerator, rootGenerator, data, rootGeneratorClone, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, variableValueSet, nodeTemplateToCloneMap, nodeCloneToTemplateMap, stateListenerTemplateToCloneMap, nodePartitionInfo, numIntermediateOutputs, jobs, allPartitionMemory: OBSERVED; names and offsets from the image's reflection data, as in the merged bshavok/hkbBehaviorGraph_accb40.h
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState, memSizeAndFlags, referenceCount, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionacd790, Functionacd7e0, Functionacd830, Functionacd880, Functionace880, a_object: GUESS(low); as in the merged bshavok/hkbBehaviorGraph_accb40.h
// SetData, Functionad1460, Functionace3b0, collectNodes: GUESS(low); as the merged units declare the same callees
// Functionad1660, Functionb2e070, clearAndDeallocate, a_data, a_node, a_root, a_graph, a_flags, a_nodes, a_unk, a_allocator, a_block, a_numBytes, a_index: GUESS(low)
// hkRefPtr, hkOwnedArray_acb5a0, hkStringPtr, hkReferencedObject, hkBaseObject, hkPointerMapStorage_acb5a0, hkbPointerMap_acb5a0, RandomGenerator_acb5a0, CachedBindable_acb5a0, hkbNodeInfo, hkMemoryRouter, FreeToHeap, operator[], getSize, ptr, heap, node, startSeed, currentSeed, unk00, unk58, g_hkMemoryRouterTlsSlot, TlsGetValue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkMapBase_aa6bf0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

// A partial view: only the heap allocator is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "hkMemoryRouter::heap offset");

// Gives a block back to the heap of the calling thread's memory router.
inline void FreeToHeap(void* a_block, std::size_t a_numBytes)
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    router->heap->BlockFree(a_block, static_cast<int>(a_numBytes));
}

// The base of every Havok object, with its destructor visible.
class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

// A counted object. The merged headers keep its destructor out of line, so it is declared again here.
class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override = default;

    void RemoveReference();  // callee at 0xaa2770

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

// A counted pointer that shares its object with other owners.
template <class T>
struct hkRefPtr
{
    ~hkRefPtr()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    // Lets go of the object.
    void operator=(std::nullptr_t)
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    // Whether there is an object.
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

// An array that gives its storage back when it goes.
template <class T>
struct hkOwnedArray_acb5a0 : public hkArray<T>
{
    hkOwnedArray_acb5a0() = default;
    // The element at an index.
    T& operator[](std::int32_t a_index) { return this->_data[a_index]; }
    // The number of elements.
    std::int32_t getSize() const { return this->_size; }
    // An empty array that owns no memory yet.
    explicit hkOwnedArray_acb5a0(std::nullptr_t) : hkArray<T>(nullptr) {}

    ~hkOwnedArray_acb5a0()
    {
        this->_size = 0;
        if ((this->_capacityAndFlags & hkArray<T>::kDontDeallocate) == 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(
                this->_data, (this->_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }
};

// A string that releases its characters; only its pointer is declared.
class hkStringPtr
{
public:
    ~hkStringPtr();  // callee at 0xaa77d0

    char* _data;  // 00
};

// One cached bindable; only its size is known.
struct CachedBindable_acb5a0
{
    std::uint64_t unk00[2];  // 00
};

class hkbBindable : public hkReferencedObject
{
public:
    ~hkbBindable() override = default;

    hkRefPtr<hkReferencedObject> variableBindingSet;  // 10
    hkOwnedArray_acb5a0<CachedBindable_acb5a0>     cachedBindables;     // 18
    bool                                           areBindablesCached;  // 28
};

class hkbNode : public hkbBindable
{
public:
    ~hkbNode() override = default;

    std::uint64_t      userData;    // 30
    hkStringPtr name;        // 38
    std::int16_t       id;          // 40
    std::uint8_t       cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// A hash map with its own destructor.
class hkPointerMapStorage_acb5a0 : public PointerValueMap
{
public:
    ~hkPointerMapStorage_acb5a0();                            // callee at 0xaa6510
    void clearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
};

// A hash map that a graph makes on the heap and that gives its table back to the container heap.
class hkbPointerMap_acb5a0 : public hkPointerMapStorage_acb5a0
{
public:
    ~hkbPointerMap_acb5a0() { clearAndDeallocate(hkContainerHeapAllocator::getAllocator()); }

    static void operator delete(void* a_block, std::size_t a_numBytes) { FreeToHeap(a_block, a_numBytes); }
};
static_assert(sizeof(hkbPointerMap_acb5a0) == 0x10, "hkbPointerMap_acb5a0 size");

// The graph's random numbers: a seed and the running state.
class RandomGenerator_acb5a0
{
public:
    static void operator delete(void* a_block, std::size_t a_numBytes) { FreeToHeap(a_block, a_numBytes); }

    std::uint32_t startSeed;    // 00
    std::uint32_t currentSeed;  // 04
};

// What the graph records about one of its nodes.
struct hkbNodeInfo
{
    std::uint8_t unk00[0x50];  // 00
    hkbNode*     node;         // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(sizeof(hkbNodeInfo) == 0x90, "hkbNodeInfo size");

class hkbBehaviorGraph;

// guess: adds an entry for each node below a_root to a_nodes.
void collectNodes(hkbNode* a_root, hkbBehaviorGraph* a_graph, std::int32_t a_flags, hkArray<hkbNodeInfo>& a_nodes, void* a_unk);  // external: 0xaef720

// guess: gives back what the copies of the nodes under a root took.
void Functionb2e070(hkbNode* a_root);  // callee at 0xb2e070

// The root node of a behaviour: the generator it runs, its data, and the tables it builds while it is active.
class hkbBehaviorGraph : public hkbNode
{
public:
    ~hkbBehaviorGraph() override;  // compared: 0xacb5a0

    hkbNode* Functionace3b0(hkbNode* a_node) const;  // callee at 0xace3b0
    void     Functionacd790(hkReferencedObject* a_object);  // callee at 0xacd790
    void     Functionacd7e0(hkReferencedObject* a_object);  // callee at 0xacd7e0
    void     Functionacd830(hkReferencedObject* a_object);  // callee at 0xacd830
    void     Functionacd880(hkReferencedObject* a_object);  // callee at 0xacd880
    void     SetData(hkReferencedObject* a_data);           // callee at 0xacd630
    void     Functionace880(hkReferencedObject* a_object);  // callee at 0xace880
    void     Functionad1460();                                         // callee at 0xad1460
    void     Functionad1660();                                         // callee at 0xad1660

    std::uint8_t                                   variableMode;                     // 048
    hkOwnedArray_acb5a0<std::int16_t>              uniqueIdPool;                     // 050
    hkbPointerMap_acb5a0*                          idToStateMachineTemplateMap;      // 060
    hkOwnedArray_acb5a0<std::int32_t>              mirroredExternalIdMap;            // 068
    RandomGenerator_acb5a0*                        pseudoRandomGenerator;            // 078
    hkRefPtr<hkReferencedObject> rootGenerator;                    // 080
    hkRefPtr<hkReferencedObject> data;                             // 088
    hkbNode*                                       rootGeneratorClone;               // 090
    hkOwnedArray_acb5a0<hkbNodeInfo>*              activeNodes;                      // 098
    void*                                          activeNodeTemplateToIndexMap;     // 0A0
    void*                                          activeNodesChildrenIndices;       // 0A8
    hkRefPtr<hkReferencedObject> globalTransitionData;             // 0B0
    hkRefPtr<hkReferencedObject> eventIdMap;                       // 0B8
    hkRefPtr<hkReferencedObject> attributeIdMap;                   // 0C0
    hkRefPtr<hkReferencedObject> variableIdMap;                    // 0C8
    hkRefPtr<hkReferencedObject> characterPropertyIdMap;           // 0D0
    hkReferencedObject*                 variableValueSet;                 // 0D8
    hkbPointerMap_acb5a0*                          nodeTemplateToCloneMap;           // 0E0
    hkbPointerMap_acb5a0*                          nodeCloneToTemplateMap;           // 0E8
    hkbPointerMap_acb5a0*                          stateListenerTemplateToCloneMap;  // 0F0
    void*                                          nodePartitionInfo;                // 0F8
    std::int32_t                                   numIntermediateOutputs;           // 100
    hkOwnedArray_acb5a0<void*>                     jobs;                             // 108
    hkOwnedArray_acb5a0<void*>                     allPartitionMemory;               // 118
};
static_assert(offsetof(hkbBehaviorGraph, uniqueIdPool) == 0x50, "uniqueIdPool offset");
static_assert(offsetof(hkbBehaviorGraph, rootGenerator) == 0x80, "rootGenerator offset");
static_assert(offsetof(hkbBehaviorGraph, activeNodes) == 0x98, "activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph, nodeTemplateToCloneMap) == 0xE0, "nodeTemplateToCloneMap offset");
static_assert(offsetof(hkbBehaviorGraph, allPartitionMemory) == 0x118, "allPartitionMemory offset");
