// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2cb30 hkpFastMeshShape::FinishLoaded
// CI hash: 0xc2cb30 ?FinishLoaded@hkpFastMeshShape@@SAXPEAXH@Z
// Adapted bodies: none
#include "hkpFastMeshShape_c2cb30.h"

// Restores the virtual functions of an object that was loaded in place.
void hkpFastMeshShape::FinishLoaded(void* a_object, std::int32_t a_isFinishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.isFinishing = a_isFinishing;
    new (a_object) hkpFastMeshShape(flag);
}
