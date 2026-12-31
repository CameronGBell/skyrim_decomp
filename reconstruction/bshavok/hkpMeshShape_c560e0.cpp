// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc560e0 hkpMeshShape::AddSubpart
// CI hash: 0xc560e0 ?AddSubpart@hkpMeshShape@@QEAAXAEBUhkpMeshShapeSubpart@@@Z
// Adapted bodies: none
#include "hkpMeshShape_c560e0.h"

// A part without a material gets the common one.
void hkpMeshShape::AddSubpart(const hkpMeshShapeSubpart& a_part)
{
    hkArray<hkpMeshShapeSubpart>& parts = subparts;
    if (parts._size == (parts._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &parts, sizeof(hkpMeshShapeSubpart));
    }
    new (&parts._data[parts._size]) hkpMeshShapeSubpart;
    hkpMeshShapeSubpart& part = parts._data[parts._size++];
    part = a_part;
    if (!part.materialIndexBase) {
        part.numMaterials = 1;
        part.materialIndexBase = part.materialBase = &g_defaultMeshMaterial;
    }
}
