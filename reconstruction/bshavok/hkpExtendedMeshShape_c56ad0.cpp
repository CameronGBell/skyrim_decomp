// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community, CrashLogger, sibling source and sibling symbol map declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc56ad0 hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
// CI hash: 0xc56ad0 ??0ShapesSubpart@hkpExtendedMeshShape@@QEAA@PEBQEAVhkReferencedObject@@HAEBUhkTransform@@@Z
// Adapted bodies: none.
#include "hkpExtendedMeshShape_c56ad0.h"

// Collect the child shapes and tag the transform with the components that differ from identity.
hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart(hkReferencedObject* const* a_shapes, int a_count, const hkTransform& a_transform) :
    Subpart(1)
{
    Functionaa4730(rotation, a_transform.rotation);
    _mm_storeu_ps(translation.quad.m128_f32, a_transform.translation);  // copy the coordinates before tagging their spare component

    const int first = childShapes._size;
    childShapes.reserve(first + a_count);
    auto* storage = childShapes._data + childShapes._size;
    for (int i = 0; i < a_count; ++i) {
        new (&storage[i]) hkRefPtr<hkReferencedObject>();
    }
    childShapes._size += a_count;
    auto* children = childShapes._data + first;
    for (int i = 0; i < a_count; ++i) {
        children[i] = a_shapes[i];
    }

    const __m128 difference = _mm_sub_ps(translation.quad, g_vector19ba670.quad);  // displacement from the origin
    const __m128 nearZero = _mm_cmple_ps(_mm_and_ps(difference, g_absolute17f3db0), g_tolerance17f4250);  // compare absolute displacements with each tolerance
    const bool identity = a_transform.rotation.IsApproximatelyEqual(g_identityTransform.rotation, g_epsilon1b5bdc4);
    const bool translated = (_mm_movemask_ps(nearZero) & 7) != 7;  // test all three spatial components
    // The tag identifies a packed offset. Its two low bits indicate translation and rotation.
    translation.quad.m128_u32[3] = 0x3F000000u | (translated ? 1 : 0) | (identity ? 0 : 2);
}
