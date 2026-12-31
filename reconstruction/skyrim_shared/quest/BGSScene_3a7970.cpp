// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f2_mbstarrayheap.cpp:346
// 0x3a7970 BGSScene::RunScene
// Adapted bodies: BGSScene::RunScene follows the cited function (CC0-1.0), without the parts for the dialogue camera, optional phases and template scenes.
#include "BGSScene_3a7970.h"

#include <cfloat>

// Plays the scene for one frame: starts, updates or ends its current phase. After the last one the scene waits for its timer
// and then ends, or starts over if it may repeat and its conditions still hold.
void BGSScene::RunScene()
{
    if (currentPhaseIndex == kNoPhase || !isPlaying || unkB2) {
        return;
    }

    if (currentPhaseIndex >= phases.size) {
        if (fRandomSceneTimer > 0.0f && fRandomSceneTimer != FLT_MAX) {
            fRandomSceneTimer -= g_secondsSinceLastFrame3275608;
        } else {
            fRandomSceneTimer = FLT_MAX;
            if (HasFlagBit(kRepeatConditionsWhileTrueBit)) {
                ConditionCheckParams params(nullptr, nullptr, this);
                if (conditions.IsTrue(params)) {
                    currentPhaseIndex = 0;
                    unkB1 = false;
                    StopAndResetActions();
                } else {
                    SetSceneActive(false);
                }
            } else {
                SetSceneActive(false);
            }
        }
    } else {
        BGSScenePhase* const phase = phases[currentPhaseIndex];
        if (phase) {
            if (!phase->bActive) {
                if (!phase->StartPhase(this, currentPhaseIndex) && !phase->bScriptEndRun) {
                    ++currentPhaseIndex;
                }
            } else {
                UpdateCurrentPhaseActions();
                if (phase->EndPhase(this, currentPhaseIndex, unkB1)) {
                    unkB1 = false;
                    ++currentPhaseIndex;
                }
            }
        }
    }
}
