// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps follow the merged skyrim/camera/PlayerCameraTransitionState_8fcd50.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5591d0 TransitionState::Update
// CI hash: 0x5591d0 ?Update@TransitionState@@UEAAXAEAV?$BSTSmartPointer@VTESCameraState@@@@@Z
// Adapted bodies (run here through the included headers): NiPointer::~NiPointer and NiPointer::Release from momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0); NiRefObject::DecRefCount after the merged gamebryo/nimain/NiPointer.h; NiPoint3::operator*= from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:89 (MIT); NiPoint3::Unitize, NiQuaternion::ToRotation and NiMatrix3::SetCol through gamebryo/nimain/NiPoint3_8fcd50.h (CC0-1.0); BSTSmartPointerIntrusiveRefCount::Release through bscore/BSTSmartPointer_8f9eb0.h (CC0-1.0); the steps of the blend follow PlayerCameraTransitionState::Update of the merged skyrim/camera/PlayerCameraTransitionState_8fcd50.cpp (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:26
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_e_f5.cpp:116 resembles TransitionState::Update (found by the origin check after the draft matched; read then for comparison and names; nothing was adapted from it; CC0-1.0)
#include "TransitionState_5591d0.h"

// Places the camera on the way to the end of the blend and hands over to the target state when the time is up.
void TransitionState::Update(BSTSmartPointer<TESCameraState>& a_nextState)
{
    NiPointer<NiNode> cameraRoot;
    progress = duration != 0.0f ? static_cast<float>(g_counterValue3275610 - startTime) / duration : 1.0f;
    if (progress > 1.0f) {
        progress = 1.0f;
    } else if (progress < 0.0f) {
        progress = 0.0f;
    }

    if (camera->GetNode(cameraRoot)) {
        NiQuaternion rotation;
        if (progress == 1.0f) {
            rotation = endRotation;
        } else {
            rotation.Functionef8b30(progress, startRotation, endRotation);
        }
        rotation.ToRotation(cameraRoot->local.rotate);

        NiPoint3    direction = endTranslation - startTranslation;
        const float distance = direction.Unitize();
        direction *= distance * progress;
        cameraRoot->local.translate = startTranslation + direction;

        NiUpdateData update;
        cameraRoot->UpdateObjectUpwards(update);
        translation = startTranslation + direction;
    }
    if (progress == 1.0f) {
        a_nextState = targetState;
    }
}
