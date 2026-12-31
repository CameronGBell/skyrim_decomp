// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xad72f0 hkbCharacter::hkbCharacter
// Adapted bodies: none
#include "hkbCharacter_ad72f0.h"

// An empty character with its own drivers, event queue and a transform that changes nothing.
hkbCharacter::hkbCharacter() :
    currentLOD(-1),
    numTracksInLOD(-1),
    raycastInterface(nullptr),
    world(nullptr),
    eventQueue(nullptr),
    worldFromModel(nullptr),
    poseLocal(nullptr),
    numPoseLocal(0),
    deleteWorldFromModel(false),
    deletePoseLocal(false)
{
    ragdollDriver.adopt(new hkbRagdollDriver(this, true));
    footIkDriver.adopt(new hkbFootIkDriver());
    handIkDriver.adopt(new hkbHandIkDriver());
    eventQueue = new (hkMemoryRouter::getBlockAllocator().BlockAlloc(sizeof(CharacterEvents))) CharacterEvents();
    worldFromModel = new (hkMemoryRouter::getBlockAllocator().BlockAlloc(sizeof(hkQsTransform))) hkQsTransform(hkQsTransform::kIdentity);
    deleteWorldFromModel = true;
}
