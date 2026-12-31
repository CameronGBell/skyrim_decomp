// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations, sibling symbol map names and CrashLogger PDB names through the included headers, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x10b13d0 bhkPlaneShape::CopyMembers
// CI hash: 0x10b13d0 ?CopyMembers@bhkPlaneShape@@UEAAXPEAVbhkShape@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none known. The origin check reports ScalePoint as similar to the sibling helper cited in the header.
#include "bhkPlaneShape_10b13d0.h"

// Get the plane settings whether they were just created or already present.
static inline bhkPlaneShapeCinfo* PlaneSettings(bhkPlaneShape& a_shape)
{
    bool created;
    return static_cast<bhkPlaneShapeCinfo*>(a_shape.Unk_2F(created));
}

// Multiply all four components of the vector by the same factor.
static inline void ScalePoint(CinfoVector& a_point, float a_factor)
{
    a_point.x *= a_factor;
    a_point.y *= a_factor;
    a_point.z *= a_factor;
    a_point.w *= a_factor;
}

// Scale the bounds before copying the common shape settings.
void bhkPlaneShape::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    auto* info = PlaneSettings(*this);
    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        ScalePoint(info->unk20, scale);
        ScalePoint(info->unk30, scale);
    }
    bhkShape::CopyMembers(a_clone, a_cloning);
}
