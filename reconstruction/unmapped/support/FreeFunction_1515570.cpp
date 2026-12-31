// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// inv, invMatrix, worldMatrix: GUESS(low)
// 0x1515570 BuildRelativeMatrix_1515570

#include "FreeFunction_1515570.h"

// Multiplies the world transform matrix by the inverse parent rotation matrix and stores the result.
void BuildRelativeMatrix_1515570(const void* a_parent, const Transform_1515570* a_world, Matrix4_1515570* a_out)
{
    InvTransform_1515570 inv;
    InvertRotation_1515570(a_parent, &inv);
    inv.translate = g_origin_1515570;
    inv.scale = 1.0f;

    Matrix4_1515570 invMatrix;
    BuildRotationMatrix_1515570(&invMatrix, inv.rot, inv.scale);

    Matrix4_1515570 worldMatrix;
    BuildMatrix_1515570(&worldMatrix, a_world->rot, a_world->translate, a_world->scale);
    worldMatrix.m[3][0] += inv.translate.x;
    worldMatrix.m[3][1] += inv.translate.y;
    worldMatrix.m[3][2] += inv.translate.z;

    *a_out = worldMatrix * invMatrix;
}
