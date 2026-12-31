// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling similarities through hkpCdBody_b3fce0.h and hkpTransformShape_b46b10.h).
// Code origin: original reconstruction from the pinned image listing.
// hkTransform, hkVector4, quad, rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa4460 hkTransform::setMulInverseMul
// CI hash: 0xaa4460 ?setMulInverseMul@hkTransform@@QEAAXAEBU1@0@Z
// Adapted bodies: none.
#include "hkTransform_aa4460.h"

// Express the second transform in the first transform's coordinate system.
void hkTransform::setMulInverseMul(const hkTransform& a_a, const hkTransform& a_b)
{
    hkTransform inverse;
    for (int i = 0; i < 3; ++i) {
        inverse.rotation[i] = a_a.rotation[i];
    }
    Transpose(inverse.rotation[0].quad, inverse.rotation[1].quad, inverse.rotation[2].quad);
    for (int i = 0; i < 3; ++i) {
        rotation[i].quad = inverse.RotateDirection(a_b.rotation[i].quad);
    }
    hkVector4 delta;
    delta.quad = _mm_sub_ps(a_b.translation.quad, a_a.translation.quad);  // Difference between the two origins.
    translation.quad = RotateInverse(a_a.rotation, delta);
}
