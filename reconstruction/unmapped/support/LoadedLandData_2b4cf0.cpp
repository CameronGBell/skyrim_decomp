// Source exposure: mixed (community declarations; class names from the image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b4cf0 LoadedLandData::LoadedLandData
// CI hash: 0x2b4cf0 ??0LoadedLandData@@QEAA@XZ
// Adapted bodies: none.

#include "LoadedLandData_2b4cf0.h"

// Starts without shapes, with an inverted height range and with the default texture in every quadrant.
LoadedLandData::LoadedLandData() :
    heightExtents(FLT_MAX, -FLT_MAX),
    cellX(0),
    cellY(0),
    baseHeight(0.0f)
{
    for (std::uint32_t i = 0; i < 4; ++i) {
        mesh[i] = nullptr;
        geom[i] = nullptr;
        defQuadTextures[i] = g_defaultLandTexture31def00;
    }
    // The collision code is a member, so it must not be deleted with its last user.
    moppCode.addReference();
}
