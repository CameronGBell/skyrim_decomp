// Source exposure: mixed (the pinned image listing; skyrim_shared/pathfinding/NavMesh_4bc4b0.h and the included gamebryo/nimain/NiTransform_3508d0.h and gamebryo/nimain/NiPoint3_2dfa60.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xeded80 TransformPoints_eded80
// CI hash: 0xeded80 ?TransformPoints_eded80@@YAXAEBUNiMatrix3@@AEBUNiPoint3@@IPEBU2@PEAU2@@Z
// Labels: in the unit's header.
// Adapted bodies: none
#include "FreeFunction_eded80.h"

// Turns and moves every point of in; the results go to out.
void TransformPoints_eded80(const NiMatrix3& rotation, const NiPoint3& translation, unsigned int pointCount,
    const NiPoint3* in, NiPoint3* out)
{
    for (unsigned int i = 0; i < pointCount; ++i) {
        out[i].x = translation.x + rotation.entry[0][0] * in[i].x + rotation.entry[0][1] * in[i].y + rotation.entry[0][2] * in[i].z;
        out[i].y = translation.y + rotation.entry[1][0] * in[i].x + rotation.entry[1][1] * in[i].y + rotation.entry[1][2] * in[i].z;
        out[i].z = translation.z + rotation.entry[2][0] * in[i].x + rotation.entry[2][1] * in[i].y + rotation.entry[2][2] * in[i].z;
    }
}
