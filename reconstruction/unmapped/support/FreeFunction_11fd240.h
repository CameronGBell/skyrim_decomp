// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector types come from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11fd240, kMinimumNormalZ, a_point, a_origin, a_normal, a_height: GUESS(low)
#pragma once

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

// Below this vertical part of the normal the plane is treated as upright.
constexpr float kMinimumNormalZ = 0.001f;

// Gives the height of a plane under or over a point; fails for an upright plane.
bool Function11fd240(const NiPoint3& a_point, const NiPoint3& a_origin, const NiPoint3& a_normal, float& a_height);
