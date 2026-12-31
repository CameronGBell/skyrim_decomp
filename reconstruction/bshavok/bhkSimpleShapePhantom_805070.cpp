// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names, sibling hints and FO4 sibling notes through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x805070 bhkSimpleShapePhantom::GetTransform805070
// CI hash: 0x805070 ?GetTransform805070@bhkSimpleShapePhantom@@QEBAXPEAUNiTransform@@@Z
// Adapted bodies: none
// SetGamePosition, a_point, a_position, scale, position, transform, i: GUESS(low)
#include "bhkSimpleShapePhantom_805070.h"

// Writes a physics position as a point in game units, scaling lane by lane.
inline void SetGamePosition(NiPoint3& a_point, const hkVector4& a_position)
{
    const __m128 position = a_position.quad;
    // guess: the original scales with a Havok SIMD number; the merged ToNiPoint3 multiplies plain floats.
    const __m128 scale = _mm_set_ss(kHavokToSkyrim);
    // the lowest lane holds the x part
    a_point.x = GetReal(_mm_mul_ss(position, scale));
    a_point.y = GetReal(_mm_mul_ss(_mm_shuffle_ps(position, position, _MM_SHUFFLE(1, 1, 1, 1)), scale));  // the y lane
    a_point.z = GetReal(_mm_mul_ss(_mm_shuffle_ps(position, position, _MM_SHUFFLE(2, 2, 2, 2)), scale));  // the z lane
}

// Gives the phantom's rotation and position as a scene transform in game units; the scale is not written.
void bhkSimpleShapePhantom::GetTransform805070(NiTransform* a_transform) const noexcept
{
    // NOTE: original: without a phantom the transform is used as it is, never set.
    hkTransform transform;
    if (referencedObject) {
        transform = GetPhantom()->GetTransform();
    }
    for (int i = 0; i < 3; ++i) {
        a_transform->rotate.SetColumn(i, ToPoint(transform.rotation[i]));
    }
    SetGamePosition(a_transform->translate, transform.translation);
}
