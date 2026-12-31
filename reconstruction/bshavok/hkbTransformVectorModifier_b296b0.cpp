// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb296b0 hkbTransformVectorModifier::computeVectorOut
// Adapted bodies: Dot3, Cross3 and the steps of Rotate in the header, from the merged bshavok/FreeFunction_aa7270.h.
#include "hkbTransformVectorModifier_b296b0.h"

// guess: only turns the input vector, or also moves it, forwards or backwards
void hkbTransformVectorModifier::computeVectorOut()
{
    if (rotateOnly) {
        if (inverse) {
            vectorOut.quad = InverseRotate(rotation, vectorIn);
        } else {
            vectorOut.quad = Rotate(rotation, vectorIn);
        }
    } else {
        hkQsTransform transform;
        transform.translation = translation;
        transform.rotation = rotation;
        transform.scale = hkVector4(1.0f, 1.0f, 1.0f, 0.0f);
        if (inverse) {
            StoreInverseTransformed(vectorOut, transform, vectorIn);
        } else {
            StoreTransformed(vectorOut, transform, vectorIn);
        }
    }
}
