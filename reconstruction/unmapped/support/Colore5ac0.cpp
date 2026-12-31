// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe5ac0 g_invalidTransformRotation (initializer)
// CI hash: 0xe5ac0 ??__Eg_invalidTransformRotation@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiTransformInterpolator construction at 0xf631d0 copies the four floats from
// address 0x331dde8 after the translation. The value has no owned storage.
#include "Colore5ac0.h"

// Mark all four rotation components invalid.
NiQuaternion g_invalidTransformRotation(-FLT_MAX, -FLT_MAX, -FLT_MAX, -FLT_MAX);
