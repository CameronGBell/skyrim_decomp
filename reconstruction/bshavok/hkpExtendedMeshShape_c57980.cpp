// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkpExtendedMeshShape_c56dc0.h, the sources named there).
// Code origin: body adapted from bshavok/hkpMeshShape_c55ff0.cpp, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc57980 hkpExtendedMeshShape::SetWeldingType
// CI hash: 0xc57980 ?SetWeldingType@hkpExtendedMeshShape@@QEAAXH@Z
// Adapted bodies: hkpExtendedMeshShape::SetWeldingType, from hkpMeshShape::SetWeldingType in bshavok/hkpMeshShape_c55ff0.cpp.
// weldingType, trianglesSubparts, weldingInfo, _size, _data, _capacityAndFlags, kCapacityMask, hkArray, reserveExactly, setSize, hkContainerHeapAllocator, getAllocator, BufFree: from bshavok/hkpExtendedMeshShape_c56dc0.h, bshavok/hkReferencedObject_af3a50.h, bshavok/hkContainerHeapAllocator.h and bshavok/hkMemoryAllocator_aaa830.h, labelled there
#include "hkpExtendedMeshShape_c57980.h"

// Gives every triangle part the place of its first welding entry and sizes the table, or frees the table for type 6.
void hkpExtendedMeshShape::SetWeldingType(std::int32_t a_type)
{
    weldingType = static_cast<std::uint8_t>(a_type);
    if (a_type != 6) {
        std::int32_t numTriangles = 0;
        for (std::int32_t i = 0; i < trianglesSubparts._size; i++) {
            trianglesSubparts._data[i].triangleOffset = numTriangles;
            numTriangles += trianglesSubparts._data[i].numTriangleShapes;
        }
        weldingInfo.reserveExactly(numTriangles);
        weldingInfo.setSize(numTriangles);
    } else {
        weldingInfo._size = 0;
        if (weldingInfo._capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(weldingInfo._data, (weldingInfo._capacityAndFlags & hkArray<std::uint16_t>::kCapacityMask) * static_cast<std::int32_t>(sizeof(std::uint16_t)));
        }
        weldingInfo._data = nullptr;
        weldingInfo._capacityAndFlags = 0x80000000;  // empty, and no buffer of its own to free
    }
}
