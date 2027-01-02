// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling game code).
// Code origin: PlayerCamera::SaveGame is adapted from sibling code, named in the header, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: PlayerCamera::SaveGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_f4.cpp:293 (CC0-1.0)
// 0x8fb7d0 PlayerCamera::SaveGame
#include "PlayerCamera_8fb7d0.h"

// Writes the camera to a save. The auto vanity and the transition state are not saved as the current one: up to two of them are
// taken off first and put back at the end.
void PlayerCamera::SaveGame(BGSSaveFormBuffer* a_buf)
{
    const bool firstAutoVanity = IsCurrentState(kAutoVanity);
    const bool firstTween = IsCurrentState(kTween);
    bool       secondAutoVanity = false;
    bool       secondTween = false;
    if (firstAutoVanity || firstTween) {
        SetCurrentState(PopParentCameraState());
        secondAutoVanity = IsCurrentState(kAutoVanity);
        secondTween = IsCurrentState(kTween);
        if (secondAutoVanity || secondTween) {
            SetCurrentState(PopParentCameraState());
        }
    }

    a_buf->SaveValue(allowAutoVanityMode);
    a_buf->SaveValue(isWeapSheathed);
    a_buf->SaveValue(worldFOV);
    a_buf->SaveValue(firstPersonFOV);

    cameraStates[kFirstPerson]->SaveGame(a_buf);
    cameraStates[kThirdPerson]->SaveGame(a_buf);
    cameraStates[kAutoVanity]->SaveGame(a_buf);
    cameraStates[kVATS]->SaveGame(a_buf);
    cameraStates[kFree]->SaveGame(a_buf);
    cameraStates[kIronSights]->SaveGame(a_buf);
    cameraStates[kFurniture]->SaveGame(a_buf);
    cameraStates[kTween]->SaveGame(a_buf);
    cameraStates[kMount]->SaveGame(a_buf);
    cameraStates[kPCTransition]->SaveGame(a_buf);
    cameraStates[kBleedout]->SaveGame(a_buf);
    cameraStates[kAnimated]->SaveGame(a_buf);
    cameraStates[kDragon]->SaveGame(a_buf);

    std::uint32_t state = currentState->id;
    a_buf->SaveValue(state);
    const std::uint32_t count = tempReturnStates.size();
    a_buf->SaveValue(count);
    for (ReturnStates::const_iterator it = tempReturnStates.begin(); it != tempReturnStates.end(); ++it) {
        state = (*it)->id;
        a_buf->SaveValue(state);
    }

    a_buf->SaveValue(unk158);
    a_buf->SaveValue(unk15C);
    a_buf->SaveValue(unk164);

    if (secondAutoVanity) {
        PushState(kAutoVanity);
    } else if (secondTween) {
        PushState(kTween);
    }
    if (firstAutoVanity) {
        PushState(kAutoVanity);
    } else if (firstTween) {
        PushState(kTween);
    }
}
