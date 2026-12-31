// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units of this project; Fallout 3 and Fallout 4 sibling decompilations, cited for resemblance only and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in PlayerCharacter_748d10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SetZRotation follows the merged unit skyrim_shared/actors/Actor_6b1ab0.cpp. The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (the former NiPoint3::operator= resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (the former NiPoint3::operator= resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:71417 (NiAVObject::IsAppCulled resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// fp:fast lets MSVC combine the sine and cosine of the heading into one call.
// 0x748d10 PlayerCharacter::Function748d10
#include "PlayerCharacter_748d10.h"

#include <cmath>

// Sets a rotation about the vertical axis.
inline void SetZRotation(NiMatrix3& a_matrix, float a_angle)
{
    const float sine = std::sinf(a_angle);
    const float cosine = std::cosf(a_angle);

    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// Switches the player between the first-person and the third-person model: shows one, hides the other, places both
// where the player stands, and moves the sound and magic attachments to the shown one. Off the main thread the switch
// is queued as a task instead.
void PlayerCharacter::Function748d10(bool a_firstPerson)
{
    if (IsTaskPoolRequired()) {
        g_taskQueue3242650->Function669310(a_firstPerson);
        return;
    }

    NiAVObject* const firstPerson3D = Get3D1(true);
    NiAVObject* const thirdPerson3D = Get3D1(false);
    if (!firstPerson3D || !thirdPerson3D) {
        return;
    }

    if (a_firstPerson && IsDead(true)) {
        playerFlags.isInThirdPersonMode = false;
        return;
    }

    const bool firstHidden = firstPerson3D->IsAppCulled();
    const bool thirdHidden = thirdPerson3D->IsAppCulled();
    if (thirdHidden != firstHidden) {
        if (!a_firstPerson) {
            if (!thirdHidden) {
                return;
            }
        } else if (!firstHidden) {
            return;
        }
    }

    thirdPerson3D->SetAppCulled(a_firstPerson);
    const bool wasThirdPerson = playerFlags.isInThirdPersonMode;
    playerFlags.isInThirdPersonMode = !a_firstPerson;
    firstPerson3D->SetAppCulled(!a_firstPerson);

    NiMatrix3 rotation;
    SetZRotation(rotation, GetHeading(false));
    firstPerson3D->local.translate = data.location;
    firstPerson3D->local.rotate = rotation;
    thirdPerson3D->local.translate = data.location;
    thirdPerson3D->local.rotate = rotation;

    BSAudioManager::GetSingleton()->Functionccc880(a_firstPerson ? thirdPerson3D : firstPerson3D,
                                                   a_firstPerson ? firstPerson3D : thirdPerson3D);
    SetFireNode(nullptr);
    for (std::uint32_t i = 0; i < 4; ++i) {
        if (magicCasters[i]) {
            magicCasters[i]->ResetNodes();
        }
    }

    NiAVObject* const root = Get3D2();
    if (a_firstPerson) {
        NiNode::UpdateAddonNodeVisibility(thirdPerson3D->AsNode());
        NiNode::Function2e5e10(firstPerson3D->AsNode());
    } else {
        NiNode::UpdateAddonNodeVisibility(firstPerson3D->AsNode());
        NiNode::Function2e5e10(thirdPerson3D->AsNode());
    }
    Function754bb0();
    Function672750(root);
    if (wasThirdPerson == a_firstPerson) {
        Function75e770();
    }
}
