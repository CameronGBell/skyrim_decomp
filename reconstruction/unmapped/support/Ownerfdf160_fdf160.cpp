// Source exposure: mixed (the pinned image listing; through gamebryo/nimain/NiTransform_f09600.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfdf160 Ownerfdf160::Functionfdf160
// CI hash: 0xfdf160 ?Functionfdf160@Ownerfdf160@@SAXAEBVNiTransform@@IPEBVNiPoint3@@PEAV3@12@Z
// Adapted bodies: none
#include "Ownerfdf160_fdf160.h"

void Ownerfdf160::Functionfdf160(const NiTransform& a_transform, std::uint32_t a_count, const NiPoint3* a_points,
    NiPoint3* a_outPoints, const NiPoint3* a_normals, NiPoint3* a_outNormals)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        if (a_outPoints) {
            const NiMatrix3& rotation = a_transform.rotate;
            a_outPoints[i].x = RotatedAxis(rotation, 0, a_points[i]) * a_transform.scale + a_transform.translate.x;
            a_outPoints[i].y = RotatedAxis(rotation, 1, a_points[i]) * a_transform.scale + a_transform.translate.y;
            a_outPoints[i].z = RotatedAxis(rotation, 2, a_points[i]) * a_transform.scale + a_transform.translate.z;
        }
        if (a_outNormals) {
            const NiPoint3& normal = a_normals[i];
            a_outNormals[i].x = RotatedAxis(a_transform.rotate, 0, normal);
            a_outNormals[i].y = RotatedAxis(a_transform.rotate, 1, normal);
            a_outNormals[i].z = RotatedAxis(a_transform.rotate, 2, normal);
        }
    }
}
