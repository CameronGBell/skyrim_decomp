// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the merged bscore/BSTSmallArray_19aa30.h for the small array storage; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 resembles BSTSmallArrayHeapAllocator::GetData (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_c_f4.cpp:242 resembles BSTSmallArray::clear (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 resembles ActorHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x8fbf00 PlayerCamera::Revert8fbf00
// Adapted bodies: none in this file; the header names the merged unit its small array storage follows. The origin check reports BSTSmartPointer::~BSTSmartPointer as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 (CC0-1.0), BSTSmallArrayHeapAllocator::GetData as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_c_f4.cpp:53 (CC0-1.0), BSTSmallArray::clear as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_c_f4.cpp:242 (CC0-1.0), and ActorHandle::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "PlayerCamera_8fbf00.h"

// Resets the flags and fields of view, reverts every camera state, targets the player, forgets the states to return to
// and starts in first person.
void PlayerCamera::Revert8fbf00(BGSLoadFormBuffer* a_buffer)
{
    allowAutoVanityMode = !g_disableAutoVanity20ba3f0;
    bowZoomedIn = false;
    isWeapSheathed = true;
    unk165 = false;
    worldFOV = g_defaultWorldFOV20cf9e0;
    firstPersonFOV = g_defaultFirstPersonFOV20cf9f8;

    GetState(CameraState::kFirstPerson)->Revert(a_buffer);
    GetState(CameraState::kThirdPerson)->Revert(a_buffer);
    GetState(CameraState::kAutoVanity)->Revert(a_buffer);
    GetState(CameraState::kVATS)->Revert(a_buffer);
    GetState(CameraState::kFree)->Revert(a_buffer);
    GetState(CameraState::kIronSights)->Revert(a_buffer);
    GetState(CameraState::kFurniture)->Revert(a_buffer);
    GetState(CameraState::kTween)->Revert(a_buffer);
    GetState(CameraState::kMount)->Revert(a_buffer);
    GetState(CameraState::kPCTransition)->Revert(a_buffer);
    GetState(CameraState::kBleedout)->Revert(a_buffer);
    GetState(CameraState::kAnimated)->Revert(a_buffer);
    GetState(CameraState::kDragon)->Revert(a_buffer);

    if (g_player3230778) {
        cameraTarget = GetHandle8fbf00(g_player3230778);
    }
    tempReturnStates.clear();
    SetState(GetState(CameraState::kFirstPerson));
    idleTimer = 0.0f;
    unk164 = false;
    unk158 = 0;
    unk15C = 0;
}
