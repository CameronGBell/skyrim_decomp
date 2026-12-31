// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e6630 TriangleSoup::AddTriangle
// CI hash: 0x10e6630 ?AddTriangle@TriangleSoup@@QEAAXHMPEAX00@Z
// Adapted bodies: none
#include "TriangleSoup_10e6630.h"

// Adds the triangle that three indices in a row name.
void TriangleSoup::AddTriangle(std::int32_t a_start, float a_radius, void* a_unk3, void* a_unk4, void* a_unk5)
{
    AddTriangle(indices[a_start] * 3, indices[a_start + 1] * 3, indices[a_start + 2] * 3, a_radius, a_unk3, a_unk4, a_unk5);
}
