// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab6ac0 hkMatrixTransform::SetFromQTransform
// CI hash: 0xab6ac0 ?SetFromQTransform@hkMatrixTransform@@QEAAXAEBUhkQTransform@@@Z
// Adapted bodies: none
#include "hkMatrixTransform_ab6ac0.h"

// The spare lanes get 0, 0, 0 and 1.
void hkMatrixTransform::SetFromQTransform(const hkQTransform& a_transform)
{
    rotation.SetFromQuaternion(a_transform.rotation);
    translation = a_transform.translation;
    ClearLast(rotation.columns[0]);
    ClearLast(rotation.columns[1]);
    ClearLast(rotation.columns[2]);
    SetLast(translation, g_ones);
}
