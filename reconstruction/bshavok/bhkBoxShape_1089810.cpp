// Source exposure: mixed (pinned image listing, project reconstruction, community declarations, 2013 map, CrashLogger and Fallout 4 PDB names through shared headers).
// Code origin: adapted from bhkBoxShape_10893f0.cpp at bfe74d371a84, using the same box and settings declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1089810 bhkBoxShape::CopyCinfo
// Adapted bodies: bhkBoxShape::CopyCinfo from reconstruction/bshavok/bhkBoxShape_10893f0.cpp at bfe74d371a84 (MIT).
#include "bhkBoxShape_1089810.h"

// Copies the convex settings and the box half extents, using zero extents for an absent shape.
void bhkBoxShape::CopyCinfo(bhkBoxShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);

    const hkpBoxShape* box = GetHavokObject<hkpBoxShape>(*this);
    a_info->halfExtents = box ? box->halfExtents : g_zeroVector;
}
