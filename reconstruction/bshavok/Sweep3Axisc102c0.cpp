// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the overlap test and the steps of the two scans follow the merged bshavok/Sweep3Axisc10610.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc102c0 Sweep3Axisc102c0::CompareBoxLists
// CI hash: 0xc102c0 ?CompareBoxLists@Sweep3Axisc102c0@@QEBAXPEBVhkpBpNode@hkp3AxisSweep@@H0HW4MarkerMode@1@AEAU?$hkArray@VhkpBroadPhaseHandlePair@@@@@Z
// AreDisjointInYZ, ReserveOne, ConstructElements, ExpandOne, PushBack, IndexOf, CopyItems, RemoveAt, HandleValue, GetMarker, kSignBits, kMarkerBit, kCapacityMask: GUESS(low)
// a_first, a_second, a_array, a_elements, a_count, a_value, a_to, a_from, a_index, a_node, a_markers, i, offset, firstMarker, other, maxX, nodeIndex, marker, pair: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep.cpp:1412 (CC0-1.0); the merged hkpBroadPhase_c0cfe0.cpp, which AreDisjointInYZ comes from through Sweep3Axisc10610, credits it
// Adapted bodies: AreDisjointInYZ, ConstructElements and ExpandOne, from the merged bshavok/Sweep3Axisc10610
#include "Sweep3Axisc102c0.h"

namespace
{
constexpr std::uint32_t kSignBits = 0x80008000;  // the top bits of the two halves
constexpr std::int32_t  kMarkerBit = 1;
constexpr std::int32_t  kCapacityMask = 0x3FFFFFFF;

using hkpBpNode = hkp3AxisSweep::hkpBpNode;
using hkpBpMarker = hkp3AxisSweep::hkpBpMarker;

// Tells whether two boxes lie apart in y or z: then one of the four differences is negative.
inline bool AreDisjointInYZ(const hkpBpNode& a_first, const hkpBpNode& a_second)
{
    return (((a_second.maxYZ - a_first.minYZ) | (a_first.maxYZ - a_second.minYZ)) & kSignBits) != 0;
}

// Makes room for one more element when the array is full.
template <class T>
inline void ReserveOne(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & kCapacityMask)) {
        ReserveOneMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
}

// Constructs a number of elements one after the other.
template <class T>
// __forceinline: Havok declares the construction helpers of its arrays so, as in the merged bshavok/Sweep3Axisc10610.h and bshavok/HavokArrayCopy.h
__forceinline void ConstructElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (a_elements + i) T;
    }
}

// Adds an element, which the caller fills in, and returns it.
template <class T>
inline T& ExpandOne(hkArray<T>& a_array)
{
    ReserveOne(a_array);
    // NOTE: original has this general step for every element type; for one whose constructor is empty, such as the pair, it does nothing
    ConstructElements(a_array._data + a_array._size, 1);
    return a_array._data[a_array._size++];
}

// Adds one value at the end.
inline void PushBack(hkArray<std::uint16_t>& a_array, std::uint16_t a_value)
{
    ReserveOne(a_array);
    a_array._data[a_array._size] = a_value;
    ++a_array._size;
}

// Returns the index of the first entry equal to the value, or -1 when there is none.
inline std::int32_t IndexOf(const hkArray<std::uint16_t>& a_array, std::uint16_t a_value)
{
    for (std::int32_t i = 0; i < a_array._size; ++i) {
        if (a_array._data[i] == a_value) {
            return i;
        }
    }
    return -1;
}

// Copies elements one after the other.
template <class T>
inline void CopyItems(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Takes one entry out and puts the last one in its place.
// NOTE: original does not test the index, although the search before it gives -1 when there is no such entry.
inline void RemoveAt(hkArray<std::uint16_t>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyItems(a_array._data + a_index, a_array._data + a_array._size, 1);
    }
}

// Returns the number that the handle of a marker holds in its lower half.
inline std::int32_t HandleValue(const hkpBpNode& a_node)
{
    return static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_node.handle));
}

// Returns the marker of a box. Without the lowest bit, its handle is the distance in bytes from the first marker.
inline hkpBpMarker& GetMarker(hkpBpMarker* a_markers, const hkpBpNode& a_node)
{
    const std::int32_t offset = HandleValue(a_node);
    return *reinterpret_cast<hkpBpMarker*>(reinterpret_cast<std::uint8_t*>(a_markers) + (offset & ~static_cast<std::int64_t>(kMarkerBit)));
}

}

// Lists the pairs of overlapping boxes with one box from each list. Only the second list may hold markers:
// a box that overlaps one is put into the list of that marker or taken out of it instead, or nothing happens if markers are to be ignored.
// Both lists are sorted by the smallest x of their boxes; guess: each ends with a box that stops the scans.
void Sweep3Axisc102c0::CompareBoxLists(const hkpBpNode* a_nodesA, std::int32_t a_numA, const hkpBpNode* a_nodesB, std::int32_t a_numB, MarkerMode a_mode, hkArray<hkpBroadPhaseHandlePair>& a_pairsOut) const
{
    hkpBpMarker* const firstMarker = markers;
    while (true) {
        if (a_nodesA->minX > a_nodesB->minX) {
            const std::uint32_t maxX = a_nodesB->maxX;
            for (const hkpBpNode* other = a_nodesA; other->minX < maxX; other++) {
                if (!AreDisjointInYZ(*a_nodesB, *other)) {
                    // The handle of a marker is an odd number instead of a pointer.
                    if (HandleValue(*a_nodesB) & kMarkerBit) {
                        if (a_mode != kIgnoreMarkers) {
                            const std::uint32_t nodeIndex = other->handle->id;
                            hkpBpMarker& marker = GetMarker(firstMarker, *a_nodesB);
                            if (a_mode == kAddToMarkers) {
                                PushBack(marker.overlappingObjects, static_cast<std::uint16_t>(nodeIndex));
                            } else {
                                RemoveAt(marker.overlappingObjects, IndexOf(marker.overlappingObjects, static_cast<std::uint16_t>(nodeIndex)));
                            }
                        }
                    } else {
                        hkpBroadPhaseHandlePair& pair = ExpandOne(a_pairsOut);
                        pair.a = other->handle;
                        pair.b = a_nodesB->handle;
                    }
                }
            }
            a_nodesB++;
            if (--a_numB <= 0) {
                break;
            }
        } else {
            const std::uint32_t maxX = a_nodesA->maxX;
            for (const hkpBpNode* other = a_nodesB; other->minX < maxX; other++) {
                if (!AreDisjointInYZ(*a_nodesA, *other)) {
                    // The handle of a marker is an odd number instead of a pointer.
                    if (HandleValue(*other) & kMarkerBit) {
                        if (a_mode != kIgnoreMarkers) {
                            const std::uint32_t nodeIndex = a_nodesA->handle->id;
                            hkpBpMarker& marker = GetMarker(firstMarker, *other);
                            if (a_mode == kAddToMarkers) {
                                PushBack(marker.overlappingObjects, static_cast<std::uint16_t>(nodeIndex));
                            } else {
                                RemoveAt(marker.overlappingObjects, IndexOf(marker.overlappingObjects, static_cast<std::uint16_t>(nodeIndex)));
                            }
                        }
                    } else {
                        hkpBroadPhaseHandlePair& pair = ExpandOne(a_pairsOut);
                        pair.a = a_nodesA->handle;
                        pair.b = other->handle;
                    }
                }
            }
            a_nodesA++;
            if (--a_numA <= 0) {
                break;
            }
        }
    }
}
