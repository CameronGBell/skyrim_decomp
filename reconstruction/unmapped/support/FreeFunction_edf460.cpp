// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a batch vertex-position and transpose-rotated normal transform routine.
// Functionedf460, Vec3_edf460, Mat3_edf460: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xedf460 Functionedf460

#include "FreeFunction_edf460.h"

// Transforms a_count positions by (a_rot, a_trans) and rotates a_count normals by the transpose of a_rot.
void Functionedf460(
    const Mat3_edf460* a_rot,
    const Vec3_edf460* a_trans,
    std::uint32_t a_count,
    const Vec3_edf460* a_inPos,
    Vec3_edf460* a_outPos,
    const Vec3_edf460* a_inNorm,
    Vec3_edf460* a_outNorm) {
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_outPos[i].x = a_rot->entry[0][0] * a_inPos[i].x + a_trans->x + a_rot->entry[0][1] * a_inPos[i].y + a_rot->entry[0][2] * a_inPos[i].z;
        a_outPos[i].y = a_rot->entry[1][0] * a_inPos[i].x + a_trans->y + a_rot->entry[1][1] * a_inPos[i].y + a_rot->entry[1][2] * a_inPos[i].z;
        a_outPos[i].z = a_rot->entry[2][0] * a_inPos[i].x + a_trans->z + a_rot->entry[2][1] * a_inPos[i].y + a_rot->entry[2][2] * a_inPos[i].z;

        a_outNorm[i].x = a_rot->entry[0][0] * a_inNorm[i].x + a_rot->entry[1][0] * a_inNorm[i].y + a_rot->entry[2][0] * a_inNorm[i].z;
        a_outNorm[i].y = a_rot->entry[0][1] * a_inNorm[i].x + a_rot->entry[1][1] * a_inNorm[i].y + a_rot->entry[2][1] * a_inNorm[i].z;
        a_outNorm[i].z = a_rot->entry[0][2] * a_inNorm[i].x + a_rot->entry[1][2] * a_inNorm[i].y + a_rot->entry[2][2] * a_inNorm[i].z;
    }
}
