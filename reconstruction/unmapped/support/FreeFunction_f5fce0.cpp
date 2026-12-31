// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a quaternion-transform inversion routine (scale, rotation, and rotated negated translation).
// Functionf5fce0, InvertQuat_f5fce0, ToRotation_f5fce0, g_identityMat_f5fce0, g_invalidFloat_f5fce0, Vec3_f5fce0, Quat_f5fce0, Mat3_f5fce0, Transform_f5fce0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf5fce0 Functionf5fce0

#include "FreeFunction_f5fce0.h"

// Computes the inverse of a_self (handling sentinel invalid scale, rotation, and translation fields) into a_out.
void Functionf5fce0(const Transform_f5fce0* a_self, Transform_f5fce0* a_out) {
    const float invalidFloat = g_invalidFloat_f5fce0;

    float invScale = 1.0f;
    if (a_self->scale1C == invalidFloat) {
        a_out->scale1C = invalidFloat;
    } else {
        invScale = 1.0f / a_self->scale1C;
        a_out->scale1C = invScale;
    }

    Mat3_f5fce0 rotMat = g_identityMat_f5fce0;
    if (a_self->rotate0C.x == invalidFloat) {
        a_out->rotate0C.x = -FLT_MAX;
    } else {
        Quat_f5fce0 invQuat;
        a_out->rotate0C = *InvertQuat_f5fce0(&invQuat, &a_self->rotate0C);
        ToRotation_f5fce0(&a_out->rotate0C, &rotMat);
    }

    if (a_self->translate00.x == invalidFloat) {
        a_out->translate00.x = invalidFloat;
    } else {
        a_out->translate00 = (rotMat * (-a_self->translate00)) * invScale;
    }
}
