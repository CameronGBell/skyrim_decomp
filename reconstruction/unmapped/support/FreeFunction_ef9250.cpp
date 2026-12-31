// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xef9250 Functionef9250
#include "FreeFunction_ef9250.h"

#include <cmath>

// Converts the 3x3 rotation matrix a_rot into a unit quaternion stored in a_self.
void Functionef9250(Quat_ef9250* a_self, const Mat3_ef9250& a_rot)
{
    const float trace = a_rot.GetEntry(0, 0) + a_rot.GetEntry(1, 1) + a_rot.GetEntry(2, 2);
    if (trace > 0.0f) {
        float root = sqrtf(trace + 1.0f);
        a_self->w = 0.5f * root;
        root = 0.5f / root;
        a_self->x = (a_rot.GetEntry(2, 1) - a_rot.GetEntry(1, 2)) * root;
        a_self->y = (a_rot.GetEntry(0, 2) - a_rot.GetEntry(2, 0)) * root;
        a_self->z = (a_rot.GetEntry(1, 0) - a_rot.GetEntry(0, 1)) * root;
    } else {
        std::int32_t i = 0;
        if (a_rot.GetEntry(1, 1) > a_rot.GetEntry(0, 0)) {
            i = 1;
        }
        if (a_rot.GetEntry(2, 2) > a_rot.GetEntry(i, i)) {
            i = 2;
        }
        const std::int32_t j = g_next_ef9250[i];
        const std::int32_t k = g_next_ef9250[j];

        float root = sqrtf(a_rot.GetEntry(i, i) - a_rot.GetEntry(j, j) - a_rot.GetEntry(k, k) + 1.0f);
        float* quat[3] = { &a_self->x, &a_self->y, &a_self->z };
        *quat[i] = 0.5f * root;
        root = 0.5f / root;
        a_self->w = (a_rot.GetEntry(k, j) - a_rot.GetEntry(j, k)) * root;
        *quat[j] = (a_rot.GetEntry(i, j) + a_rot.GetEntry(j, i)) * root;
        *quat[k] = (a_rot.GetEntry(i, k) + a_rot.GetEntry(k, i)) * root;
    }
}
