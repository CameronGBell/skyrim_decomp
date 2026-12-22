// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x120e310 Function120e310
// Adapted bodies: none
#include "FreeFunction_120e310.h"

// Queries a matrix-like buffer via Function1210500 and extracts components at 0x04, 0x10, and 0x1C.
void Function120e310(void* a_obj, Vec3_120e310* a_out)
{
    Mat120e310 mat;
    Function1210500(a_obj, &mat);
    a_out->x00 = mat.f04;
    a_out->y04 = mat.f10;
    a_out->z08 = mat.f1C;
}
