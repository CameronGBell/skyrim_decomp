// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger names; the public Fallout 4 sibling; the pinned image listing).
// Code origin: LocalMapCamera::LocalMapCamera adapted from the cited sibling body, corrected to the pinned image listing; LocalMapCamera::SetNorthRotation has the steps of the merged unmapped/support/LocalMapCamera_248170.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:138
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x247d20 LocalMapCamera::LocalMapCamera
// rotation, sine, cosine, updateData: GUESS(low)
#include "LocalMapCamera_247d20.h"

#include <cmath>

// Turns the camera, which looks straight down, by an angle around the vertical axis.
inline void LocalMapCamera::SetNorthRotation(float a_northRotation)
{
    zRotation = a_northRotation;

    const float sine = std::sin(a_northRotation);
    const float cosine = std::cos(a_northRotation);

    NiMatrix3 rotation;
    rotation.entry[0][0] = 0.0f;
    rotation.entry[1][0] = 0.0f;
    rotation.entry[2][0] = -1.0f;
    rotation.entry[0][1] = sine;
    rotation.entry[1][1] = cosine;
    rotation.entry[2][1] = 0.0f;
    rotation.entry[0][2] = cosine;
    rotation.entry[1][2] = -sine;
    rotation.entry[2][2] = 0.0f;
    cameraRoot->local.rotate = rotation;

    NiUpdateData updateData;
    updateData.time = 0.0f;
    updateData.flags = 0;
    cameraRoot->UpdateObjectUpwards(updateData);
}

// Makes the camera with the node that carries it, turns it to the north and starts its only state.
LocalMapCamera::LocalMapCamera() :
    maxExtent(g_zeroPoint331c458),
    minExtent(g_zeroPoint331c458),
    zRotation(0.0f)
{
    camera = new NiCamera;
    cameraRoot = new NiNode(1);
    cameraRoot->AttachChild(camera, true);
    SetNorthRotation(zRotation);
    defaultState.Set(new DefaultState(this));
    SetState(defaultState.get());
}
