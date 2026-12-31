// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI and setting names; the pinned image listing; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f8680 PlayerCamera::Update
// Adapted bodies: none known. The handle smart pointer and its lookup body follow this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the release's decremented count named as in our unit skyrim/ai/AIProcess_6f0a20.h from PR #4558 (not accepted there, so not in the tree); BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT), through that unit, the NG body was not opened; the guard's destructor follows the merged unit unmapped/support/PersistentFormManager_63f130.h. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "PlayerCamera_8f8680.h"

// Per-frame camera update: runs the automatic vanity camera while the target stands idle, passes the
// sheathed state to the third-person states, updates the base camera, keeps the yaw in step with the
// target's heading and moves the camera body to the camera root.
void PlayerCamera::Update()
{
    BSSpinLockGuard locker(lock);

    NiPointer<Actor> target;
    isProcessed = false;
    if (HandleManager18ff80<Actor>::GetSmartPointer(cameraTarget, target)) {
        if (bForceAutoVanityMode.GetBool() && currentState != cameraStates[CameraStates::kAutoVanity] &&
            g_playerControls31a5698->IsCamSwitchControlsEnabled()) {
            SetCameraState(CameraStates::kAutoVanity);
        }

        if (currentState == cameraStates[CameraStates::kAutoVanity]) {
            if (g_playerControls31a5698->data.unk26) {
                SetState(PopParentCameraState());
                idleTimer = 0.0f;
            } else if (AIProcess* const process = target->currentProcess) {
                process->RandomlyPlaySpecialIdles(target.get());
            }
        } else if (allowAutoVanityMode && g_playerControls31a5698->IsCamSwitchControlsEnabled() &&
                   !PlayerCharacter::singleton->IsOnFlyingMount()) {
            if (g_playerControls31a5698->data.unk26) {
                idleTimer = 0.0f;
            } else {
                idleTimer += g_secondsSinceLastFrame3275608;
            }
            if (idleTimer > fAutoVanityModeDelay.GetFloat()) {
                Function8fc170();
            }
        }

        for (std::uint32_t i = CameraStates::kThirdPerson; i < CameraStates::kTotal; ++i) {
            static_cast<ThirdPersonState*>(cameraStates[i])->SetFreeRotationMode(isWeapSheathed);
        }
        if (currentState == cameraStates[CameraStates::kPCTransition]) {
            static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson])->Function8fd9d0();
        }

        TESCamera::Update();

        {
            NiPointer<Actor> current;
            if (HandleManager18ff80<Actor>::GetSmartPointer(cameraTarget, current)) {
                const auto* const firstPerson = static_cast<FirstPersonState*>(cameraStates[CameraStates::kFirstPerson]);
                TESCameraState* const state = currentState;
                if (state == firstPerson) {
                    const float sittingRotation = firstPerson->sittingRotation;
                    yaw = current->GetHeading(false) + sittingRotation;
                } else if (IsThirdPersonFamily(state)) {
                    yaw = current->GetHeading(false) + static_cast<ThirdPersonState*>(state)->freeRotation.x;
                }
            }
        }

        if (cameraRoot && currentState != cameraStates[CameraStates::kTween]) {
            const NiPoint3 position = cameraRoot->world.translate;
            rigidBody->Function1059920(position, g_identityRotation20cf010);
        }
    }
}
