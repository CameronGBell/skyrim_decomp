// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling decompilation code through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc10930 hkp3AxisSweep::hkpBpAxis::InsertPair
// Adapted bodies: none.
#include "hkpBpAxis_c10930.h"

// Resize the sorted array before moving any endpoints.
static inline void ResizeEndpoints(hkArray<hkp3AxisSweep::hkpBpEndPoint>& endPoints, int size)
{
    // The axis uses an hkArray without ContainerArray growth methods. Double its capacity when possible.
    const int capacity = endPoints._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size) {
        const int doubled = capacity * 2;
        ReserveArray(hkContainerHeapAllocator::getAllocator(), &endPoints, size < doubled ? doubled : size, sizeof(hkp3AxisSweep::hkpBpEndPoint));
    }
    endPoints._size = size;
}

// The lower sentinel sorts before every inserted pair and stops both backward scans.
// The caller at 0xc07e90 passes the node array for each axis,
// but this step only reports the new node's two positions.
void hkp3AxisSweep::hkpBpAxis::InsertPair(hkpBpNode*, std::uint32_t a_index, BpInt a_low, BpInt a_high, BpInt& a_lower, BpInt& a_upper)
{
    const int size = endPoints._size + 2;
    ResizeEndpoints(endPoints, size);
    auto* point = endPoints._data + (endPoints._size - 3);
    point[2] = *point;
    --point;

    while (a_high < point->value) {
        point[2] = *point;
        --point;
    }
    while (a_high == point->value && a_index < point->nodeIndex) {
        point[2] = *point;
        --point;
    }
    point[2].value = a_high;
    point[2].nodeIndex = static_cast<BpInt>(a_index);
    a_upper = static_cast<BpInt>(point - endPoints._data + 2);

    while (a_low < point->value) {
        point[1] = *point;
        --point;
    }
    while (a_low == point->value && a_index < point->nodeIndex) {
        point[1] = *point;
        --point;
    }
    point[1].value = a_low;
    point[1].nodeIndex = static_cast<BpInt>(a_index);
    a_lower = static_cast<BpInt>(point - endPoints._data + 1);
}
