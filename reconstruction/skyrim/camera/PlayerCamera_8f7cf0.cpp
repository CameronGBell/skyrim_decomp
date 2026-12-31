// Source exposure: mixed (the executable's run-time type information; community declarations, CrashLogger PDB names and sibling sources through BSSoundHandle_164a40.h, AutoMemContext.h, BSTSmartPointer_194880.h, NiMatrix3_edd880.h, NiNode_1745e80.h, NiPointer.h, NiPSysMeshUpdateModifier_fa2290.h, TESCamera_558c80.h and ThirdPersonState_8fd210.h, labelled there; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f7cf0 PlayerCamera::SetCameraRoot
// CI hash: 0x8f7cf0 ?SetCameraRoot@PlayerCamera@@UEAAXPEAVNiNode@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// kCameraMemoryContext, context: GUESS(low)
#include "PlayerCamera_8f7cf0.h"

namespace
{
// What the camera allocates is counted under this number.
constexpr std::uint32_t kCameraMemoryContext = 0x59;
}

// Takes over the node the camera hangs on, makes a new state object for each way the camera can behave, and starts in
// the first person.
void PlayerCamera::SetCameraRoot(NiNode* a_root)
{
    const AutoMemContext context(kCameraMemoryContext);

    cameraRoot = a_root;

    cameraStates[CameraStates::kFirstPerson] = new FirstPersonState(this, CameraStates::kFirstPerson);
    cameraStates[CameraStates::kAutoVanity] = new AutoVanityState(this, CameraStates::kAutoVanity);
    cameraStates[CameraStates::kVATS] = new VATSCameraState(this, CameraStates::kVATS);
    cameraStates[CameraStates::kFree] = new FreeCameraState(this, CameraStates::kFree);
    cameraStates[CameraStates::kIronSights] = new IronSightsState(this, CameraStates::kIronSights);
    cameraStates[CameraStates::kFurniture] = new FurnitureCameraState(this, CameraStates::kFurniture);
    cameraStates[CameraStates::kPCTransition] = new PlayerCameraTransitionState(this, CameraStates::kPCTransition);
    cameraStates[CameraStates::kTween] = new TweenMenuCameraState(this, CameraStates::kTween);

    // presumably the state for animations that move the camera; it is told not to apply the offsets
    cameraStates[CameraStates::kAnimated] = new ThirdPersonState(this, CameraStates::kAnimated);
    static_cast<ThirdPersonState*>(cameraStates[CameraStates::kAnimated].get())->applyOffsets = false;

    cameraStates[CameraStates::kThirdPerson] = new ThirdPersonState(this, CameraStates::kThirdPerson);
    cameraStates[CameraStates::kMount] = new HorseCameraState(this, CameraStates::kMount);
    cameraStates[CameraStates::kBleedout] = new BleedoutCameraState(this, CameraStates::kBleedout);
    cameraStates[CameraStates::kDragon] = new DragonCameraState(this, CameraStates::kDragon);

    SetState(cameraStates[CameraStates::kFirstPerson].get());
}
