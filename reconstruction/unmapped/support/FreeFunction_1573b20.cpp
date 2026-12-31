// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1573b20 TransformPoints_1573b20
// CI hash: 0x1573b20 ?TransformPoints_1573b20@@YAXPEAXPEAUScrapPoints_1573b20@@PEBUNiPoint3@@PEBUNiMatrix3@@@Z
// Adapted bodies: none
#include "FreeFunction_1573b20.h"

// Rotates each point in place unless a_rotation is the identity matrix, then translates all points by a_offset.
void TransformPoints_1573b20(void* /*a_unused*/, ScrapPoints_1573b20* a_points, const NiPoint3* a_offset, const NiMatrix3* a_rotation)
{
    if (a_rotation != &g_identityMatrix20ced98) {
        for (std::uint32_t i = 0; i < a_points->size; ++i) {
            a_points->data[i] = MultiplyPoint_1573b20(*a_rotation, a_points->data[i]);
        }
    }
    for (std::uint32_t i = 0; i < a_points->size; ++i) {
        NiPoint3& pt = a_points->data[i];
        pt.x = a_offset->x + pt.x;
        pt.y = a_offset->y + pt.y;
        pt.z = a_offset->z + pt.z;
    }
}
