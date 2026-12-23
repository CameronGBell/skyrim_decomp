// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x998970 MapCameraStates::Exit::GetRotation
// CI hash: 0x998970 ?GetRotation@Exit@MapCameraStates@@UEAAXAEAUNiQuaternion@@@Z
// Adapted bodies: none.
#include "Exit_998970.h"

// Turns the camera by the pitch the world's map starts with. Without a world it leaves the rotation alone.
void MapCameraStates::Exit::GetRotation(NiQuaternion& a_rotation)
{
    TESWorldSpace* world = camera->worldSpace;
    if (world) {
        const __m128 halfAngle = _mm_set_ss(world->GetWorldMapData()->initialPitch * kDegreesToHalfAngle);  // half the pitch, in radians
        const __m128 sineCosine = Function15a8050(_mm_cvtss_f32(halfAngle));  // guess: its sine and its cosine
        a_rotation.x = sineCosine.m128_f32[0];
        a_rotation.w = _mm_shuffle_ps(sineCosine, sineCosine, 1).m128_f32[0];  // guess: the cosine of the half angle
        a_rotation.y = 0.0f;
        a_rotation.z = 0.0f;
    }
}
