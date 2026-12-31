// Source exposure: mixed (the pinned image listing and its run-time type information; through BSDecalPlacementVectorExtraData_1000bc0.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1000fb0 BSDecalPlacementVectorExtraData::CreateDefault
// 0x1001200 BSDecalPlacementVectorExtraData::CreateObject
// CI hash: 0x1000fb0 ?CreateDefault@BSDecalPlacementVectorExtraData@@SAPEAV1@XZ
// CI hash: 0x1001200 ?CreateObject@BSDecalPlacementVectorExtraData@@SAPEAV1@XZ
// Adapted bodies: none
#include "BSDecalPlacementVectorExtraData_1001200.h"

// Makes an empty object and gives it its name.
// NOTE: the original sets the name without a test of the allocation.
BSDecalPlacementVectorExtraData* BSDecalPlacementVectorExtraData::CreateDefault()
{
    BSDecalPlacementVectorExtraData* const data = new BSDecalPlacementVectorExtraData();
    data->SetName(g_fixedString331d820);
    return data;
}

// A second factory with the same body.
// NOTE: the original sets the name without a test of the allocation.
BSDecalPlacementVectorExtraData* BSDecalPlacementVectorExtraData::CreateObject()
{
    BSDecalPlacementVectorExtraData* const data = new BSDecalPlacementVectorExtraData();
    data->SetName(g_fixedString331d820);
    return data;
}
