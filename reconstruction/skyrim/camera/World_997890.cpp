// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code and names from a sibling symbol file through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x997890 MapCameraStates::World::GetRotation
// CI hash: 0x997890 ?GetRotation@World@MapCameraStates@@UEAAXAEAUNiQuaternion@@@Z
// Adapted bodies: none
// translation, x, y, z, length, inverse, pitch, yaw, rotation: GUESS(low)
#include "World_997890.h"

// Turns the direction from the camera to its target into a rotation. The roll stays zero.
void MapCameraStates::World::GetRotation(NiQuaternion& a_rotation)
{
    NiPoint3 translation = {0.0f, 0.0f, 0.0f};
    GetTranslation(translation);
    float x = target.x - translation.x;
    const float y = target.y - translation.y;
    float z = target.z - translation.z;
    const float length = std::sqrt(x * x + y * y + z * z);
    if (length > g_epsilon1b5bdb0) {
        const float inverse = g_one1b5be28 / length;
        x *= inverse;
        z *= inverse;
    } else {
        x = 0.0f;
        z = 0.0f;
    }
    const float pitch = NiASin(z);
    const float yaw = NiASin(x);
    NiMatrix3 rotation;
    rotation.SetEulerAnglesZYX(yaw, 0.0f, -pitch);
    a_rotation.FromRotation(rotation);
}
