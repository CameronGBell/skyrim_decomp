// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class names and bases from the image's type descriptors. The append in AllHitsNodeCollector::Slot01 has the same statements as the one in the merged unit unmapped/support/Owner1104ec0_1104ec0 (0x1104ec0), for other types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor of hkInplaceArray_1138f90 follows hkInplaceArray in reconstruction/bshavok/hkpWorld_b5a190.h; the append has the same statements as the one in reconstruction/unmapped/support/Owner1104ec0_1104ec0.cpp (CC0-1.0).
// ClosestPointCollector: EXE_RTTI
// point, maxDistance, a_point, a_maxDistance: GUESS(low)
// hkVector4: declared in the included header bshavok/hkVector4.h
// hkAabbTreeData::hkAabbTreeAabb, hkAabbTreeData::hkAabbTreeAabb16, hkAabbTreeQueryUtils, Collector, AllHitsCollector, TreeTreeCollector, TreeTreeNodePairCollector: EXE_RTTI
// AllHitsNodeCollector: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the PDB spells the whole class name flat, in its names for the deleting destructors
// hkInplaceArray_1138f90, kDontDeallocate, storage: GUESS(low) STANDIN
// Node, NodePair, Slot01, hits, nodes, first, second, array, pairs, pair, a_node, a_first, a_second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkVector4.h"

namespace hkAabbTreeData
{
    struct hkAabbTreeAabb;
    struct hkAabbTreeAabb16;
}

// An array that starts in its own storage and frees a grown buffer through the heap allocator. The merged hkInplaceArray
// does not leave the array empty after the free, as this one does, and its header repeats the allocator included here.
template <class T, int N>
struct hkInplaceArray_1138f90 : hkArray<T>
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    // Starts empty on its own storage, which it does not free.
    hkInplaceArray_1138f90() : hkArray<T>(storage, 0, N | kDontDeallocate) {}

    ~hkInplaceArray_1138f90()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, (this->_capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(T));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = kDontDeallocate;
    }

    T storage[N];  // 10
};

// The queries on a tree whose nodes have boxes of type Aabb and are numbered with Index.
template <class Aabb, class Index>
struct hkAabbTreeQueryUtils
{
    struct Node;  // a box, then the value stored for a leaf or the numbers of the two child nodes; only pointers to it are used here

    // Receives the nodes a query finds.
    struct Collector
    {
        virtual ~Collector() {}                       // 00
        virtual float Slot01(const Node* a_node) = 0;  // 01
    };

    // Keeps the stored value of every node found.
    struct AllHitsCollector : Collector
    {
        AllHitsCollector();
        ~AllHitsCollector() override {}            // 00
        float Slot01(const Node* a_node) override;  // 01

        hkInplaceArray_1138f90<std::uint64_t, 128> hits;  // 08
    };

    // Looks for the node closest to a point, within a largest distance.
    struct ClosestPointCollector : Collector
    {
        ClosestPointCollector(const hkVector4& a_point, float a_maxDistance);
        ~ClosestPointCollector() override {}       // 00
        float Slot01(const Node* a_node) override;  // 01, declared only: no definition here

        hkVector4 point;        // 10
        float     maxDistance;  // 20
    };

    // Keeps a pointer to every node found, in the caller's array.
    struct AllHitsNodeCollector : Collector
    {
        ~AllHitsNodeCollector() override {}        // 00
        float Slot01(const Node* a_node) override;  // 01

        hkArray<const Node*>* nodes;  // 08
    };

    // Receives the pairs of nodes found by a query of one tree against another.
    struct TreeTreeCollector
    {
        virtual ~TreeTreeCollector() {}                                      // 00
        virtual bool Slot01(const Node* a_first, const Node* a_second) = 0;  // 01
    };

    struct NodePair
    {
        const Node* first;   // 00
        const Node* second;  // 08
    };

    // Appends every pair found to the caller's array.
    struct TreeTreeNodePairCollector : TreeTreeCollector
    {
        ~TreeTreeNodePairCollector() override {}                          // 00
        bool Slot01(const Node* a_first, const Node* a_second) override;  // 01

        hkArray<NodePair>* hits;  // 08
    };
};

// Starts with an empty array of hits.
// Compared: 0x1138910, 0x1138940, 0x1138970, 0x11389a0, one for each pair of template arguments.
template <class Aabb, class Index>
hkAabbTreeQueryUtils<Aabb, Index>::AllHitsCollector::AllHitsCollector()
{
}

// Keeps the point and the largest distance of the search.
// Compared: 0x1138a50, 0x1138a70, 0x1138a90, 0x1138ab0, one for each pair of template arguments.
template <class Aabb, class Index>
hkAabbTreeQueryUtils<Aabb, Index>::ClosestPointCollector::ClosestPointCollector(const hkVector4& a_point, float a_maxDistance) :
    point(a_point),
    maxDistance(a_maxDistance)
{
}

// Appends the node to the caller's array, growing it first when it is full. Always returns 1.
// Compared: 0x11397d0, 0x1139830, 0x1139890, 0x11398f0, one for each pair of template arguments.
template <class Aabb, class Index>
float hkAabbTreeQueryUtils<Aabb, Index>::AllHitsNodeCollector::Slot01(const Node* a_node)
{
    hkArray<const Node*>& array = *nodes;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(const Node*));
    }
    array._data[array._size] = a_node;
    ++array._size;
    return 1.0f;
}

// Appends the pair of nodes to the caller's array, growing it first when it is full. Always returns false.
// Compared: 0x11394d0, 0x1139530, 0x1139590, 0x11395f0, one for each pair of template arguments.
template <class Aabb, class Index>
bool hkAabbTreeQueryUtils<Aabb, Index>::TreeTreeNodePairCollector::Slot01(const Node* a_first, const Node* a_second)
{
    hkArray<NodePair>& pairs = *hits;
    NodePair pair = { a_first, a_second };
    if (pairs._size == (pairs._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &pairs, sizeof(NodePair));
    }
    new (pairs._data + pairs._size) NodePair(pair);
    ++pairs._size;
    return false;
}
