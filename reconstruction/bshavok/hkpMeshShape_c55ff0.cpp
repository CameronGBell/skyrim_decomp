// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc55ff0 hkpMeshShape::SetWeldingType
// CI hash: 0xc55ff0 ?SetWeldingType@hkpMeshShape@@QEAAXH@Z
// Adapted bodies: none
#include "hkpMeshShape_c55ff0.h"

// Makes room for one entry per triangle, or for none when welding is off.
void hkpMeshShape::SetWeldingType(std::int32_t a_type)
{
    weldingType = static_cast<std::uint8_t>(a_type);
    if (a_type != 6) {
        std::int32_t numTriangles = 0;
        for (std::int32_t i = 0; i < subparts._size; i++) {
            subparts._data[i].weldingOffset = numTriangles;
            numTriangles += subparts._data[i].numTriangles;
        }
        ReserveExactly(weldingInfo, numTriangles);
        SetArraySize(weldingInfo, numTriangles);
    } else {
        weldingInfo._size = 0;
        if (weldingInfo._capacityAndFlags >= 0) {
            FreeBuffer(g_containerHeapAllocator, weldingInfo._data, (weldingInfo._capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::uint16_t)));
        }
        weldingInfo._data = nullptr;
        weldingInfo._capacityAndFlags = 0x80000000;
    }
}
