// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ee510 CombatApproachTargetSpeedController::LoadGame
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_1_f2.cpp:41 resembles ActorHandle::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_c_o2.cpp:343 resembles GetActorHandle (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "CombatApproachTargetSpeedController_8ee510.h"

// Reads the state back from a saved game.
void CombatApproachTargetSpeedController::LoadGame(BGSLoadGameBuffer* a_buf)
{
    CombatPathSpeedController::LoadGame(a_buf);
    LoadActorHandle(a_buf, targetHandle);
    a_buf->LoadValue(unk14);
    a_buf->LoadValue(unk18);
    a_buf->LoadValue(unk1C);
    a_buf->LoadValue(unk2C);
    a_buf->LoadValue(unk20);
    timer.LoadGame(a_buf);
}
