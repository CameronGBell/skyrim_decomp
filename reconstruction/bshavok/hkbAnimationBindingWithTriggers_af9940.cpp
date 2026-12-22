// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: adapted (hkReferencedObject::hkReferencedObject); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xaf9940 hkbAnimationBindingWithTriggers::hkbAnimationBindingWithTriggers
// CI hash: 0xaf9940 ??0hkbAnimationBindingWithTriggers@@QEAA@XZ
// 0xaf9b90 hkbHandIkDriver::hkbHandIkDriver
// CI hash: 0xaf9b90 ??0hkbHandIkDriver@@QEAA@XZ
// 0xb6cc90 hkpSimulation::hkpSimulation
// CI hash: 0xb6cc90 ??0hkpSimulation@@QEAA@PEAVhkpWorld@@@Z
// 0xba1a60 hkpPhysicsData::hkpPhysicsData
// CI hash: 0xba1a60 ??0hkpPhysicsData@@QEAA@XZ
// Adapted bodies: hkReferencedObject::hkReferencedObject, in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkReferencedObject.cpp:5 (MIT); the size it stores is 0xFFFF here.
#include "hkbAnimationBindingWithTriggers_af9940.h"

// Starts without a binding or triggers.
hkbAnimationBindingWithTriggers::hkbAnimationBindingWithTriggers() :
    binding(nullptr)
{
}

// Starts with the array empty and the flag clear.
hkbHandIkDriver::hkbHandIkDriver() :
    unk20(false)
{
}

// Starts without a world description or systems.
hkpPhysicsData::hkpPhysicsData()
{
    worldCinfo = nullptr;
}

// Starts at time zero with no frame end to run to.
hkpSimulation::hkpSimulation(hkpWorld* a_world) :
    world(a_world),
    currentTime(0.0f),
    currentPsiTime(0.0f),
    simulateUntilTime(-1.0f),
    frameMarkerPsiSnap(0.0001f),
    previousStepResult(0)
{
    determinismCheckFrameCounter = 0;
    lastProcessingStep = 1;
}
