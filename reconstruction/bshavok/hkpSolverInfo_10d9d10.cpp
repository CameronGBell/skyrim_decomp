// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and layout).
// Code origin: original reconstruction using the CrashLogger PDB solver layout.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10d9d10 hkpSolverInfo::operator=
// CI hash: 0x10d9d10 ??4hkpSolverInfo@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none.
#include "hkpSolverInfo_10d9d10.h"

// Copy the solver settings and all six deactivation records.
hkpSolverInfo& hkpSolverInfo::operator=(const hkpSolverInfo& a_rhs) = default;
