// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe5c70 g_invalidQuaternion (initializer)
// CI hash: 0xe5c70 ??__Eg_invalidQuaternion@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiQuaternionInterpolator construction at 0xf85370 copies the four floats from
// address 0x331ec90 to its rotation field. The value has no owned storage.
#include "Colore5c70.h"

// Mark all four rotation components invalid.
NiQuaternion g_invalidQuaternion(-FLT_MAX, -FLT_MAX, -FLT_MAX, -FLT_MAX);
