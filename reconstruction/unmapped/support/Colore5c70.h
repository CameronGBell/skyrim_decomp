// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiQuaternion, w, x, y, z: CRASHLOGGER_PDB(59818@2026.10.24)
// g_invalidQuaternion: GUESS(high); sentinel copied by interpolator construction
// Colore5c70: GUESS(high); unit-local tag for NiQuaternion
#pragma once

#include <cfloat>

struct Colore5c70
{
    Colore5c70(float a_w, float a_x, float a_y, float a_z);  // 0xef8a30
    float w;
    float x;
    float y;
    float z;
};
using NiQuaternion = Colore5c70;

extern NiQuaternion g_invalidQuaternion;
