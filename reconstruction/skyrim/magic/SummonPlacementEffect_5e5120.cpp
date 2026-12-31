// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with the shared NiPoint3 constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e5120 SummonPlacementEffect::SummonPlacementEffect
// CI hash: 0x5e5120 ??0SummonPlacementEffect@@QEAA@XZ
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#include "SummonPlacementEffect_5e5120.h"

// Sets a new object to its starting values.
SummonPlacementEffect::SummonPlacementEffect() :
    artObject(nullptr),
    artObject3D(nullptr),
    loadedDataSubBuffer(nullptr),
    cloneTask(nullptr),
    animationComplete(false)
{
}
