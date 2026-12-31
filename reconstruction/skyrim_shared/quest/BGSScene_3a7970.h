// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: declarations follow the community header and the cited sibling; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f2_mbstarrayheap.cpp:346
// BGSScene, phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, flags, conditions, isPlaying, BGSScene::unkB1, BGSScene::unkB2, BGSScenePhase, startConditions, completionConditions, TESCondition, TESCondition::IsTrue, BGSSceneAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged BGSScene_3a7de0.h brings other views of the array and of the condition parameters
// RunScene, UpdateCurrentPhaseActions, StartPhase, EndPhase, bActive, bScriptEndRun, bRunEnd, SetSceneActive, fRandomSceneTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// currentPhaseIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// PhaseActionFunctor3a97a0, PhaseActionFunctor3a97a0::scene, PhaseActionFunctor3a97a0::phase, phaseComplete: GUESS(low); as in the merged skyrim_shared/quest/BGSScene_3a97a0.h
// StopAndResetActions, HasFlagBit, kNoPhase, g_secondsSinceLastFrame3275608: GUESS(low); as in the merged skyrim_shared/quest/BGSScene_3a7de0.h and bsmain/TES_1a1500.h
// kRepeatConditionsWhileTrueBit: GUESS(low); the bit is BGSScene::Flag::kRepeatConditionsWhileTrue in the community header
// TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unkA4, unkB3, unkC4, a_params, a_scene, a_index, a_actionsDone, a_action, a_flag, a_bit, functor: GUESS(low)
// Adapted bodies: none; UpdateCurrentPhaseActions only has its name from the sibling, which declares it without a body
// TESForm, BSTArray, BSContainer, ConditionCheckParams: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/conditions/ConditionCheckParams_4a6660.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSScene;
class BGSSceneAction;

// The conditions of a record; only the test is shown.
class TESCondition
{
public:
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70

    void* head;  // 00
};

// One phase of a scene.
class BGSScenePhase
{
public:
    // Both tell whether the phase has started or ended; the result scripts may still have to run first.
    bool StartPhase(BGSScene* a_scene, std::uint32_t a_index);                     // callee at 0x3adcc0
    bool EndPhase(BGSScene* a_scene, std::uint32_t a_index, bool a_actionsDone);  // callee at 0x3ade60

    TESCondition startConditions;       // 00
    TESCondition completionConditions;  // 08
    bool         bActive;               // 10
    bool         bScriptEndRun;         // 11
    bool         bRunEnd;               // 12
};
static_assert(offsetof(BGSScenePhase, bActive) == 0x10, "BGSScenePhase::bActive offset");
static_assert(sizeof(BGSScenePhase) == 0x18, "BGSScenePhase size");

// Actors who play their parts one phase after another.
class BGSScene : public TESForm
{
public:
    // Brings one action of the scene up to date with a phase.
    struct PhaseActionFunctor3a97a0
    {
        BSContainer::ForEachResult operator()(BGSSceneAction* a_action);  // callee at 0x3a97a0

        BGSScene*     scene;          // 00
        std::uint32_t phase;          // 08
        bool          phaseComplete;  // 0C
    };

    // The phase index of a scene that does not play.
    static constexpr std::uint32_t kNoPhase = 0xFFFFFFFF;
    // The bit of the flags for a scene that starts over while its conditions hold.
    static constexpr std::uint32_t kRepeatConditionsWhileTrueBit = 3;

    void RunScene();                   // compared: 0x3a7970
    void SetSceneActive(bool a_flag);  // callee at 0x3a8060
    void StopAndResetActions();        // callee at 0x3a9330

    bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    // Brings the actions up to date and keeps in unkB1 that all of the phase are done.
    void UpdateCurrentPhaseActions()
    {
        PhaseActionFunctor3a97a0 functor;
        functor.scene = this;
        functor.phaseComplete = true;
        functor.phase = currentPhaseIndex;
        actions.ForEach(functor);
        if (functor.phaseComplete) {
            unkB1 = true;
        }
    }

    BSTArray<BGSScenePhase*>  phases;                 // 20
    BSTArray<std::uint32_t>   actors;                 // 38
    BSTArray<std::uint32_t>   actorFlags;             // 50
    BSTArray<std::uint32_t>   actorProgressionFlags;  // 68
    BSTArray<BGSSceneAction*> actions;                // 80
    void*                     parentQuest;            // 98
    std::uint32_t             flags;                  // A0
    std::uint32_t             unkA4;                  // A4
    TESCondition              conditions;             // A8
    bool                      isPlaying;              // B0
    bool                      unkB1;                  // B1
    bool                      unkB2;                  // B2
    std::uint8_t              unkB3[9];               // B3
    std::uint32_t             currentPhaseIndex;      // BC
    float                     fRandomSceneTimer;      // C0
    std::uint32_t             unkC4;                  // C4
};
static_assert(offsetof(BGSScene, currentPhaseIndex) == 0xBC, "BGSScene::currentPhaseIndex offset");
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");

extern float g_secondsSinceLastFrame3275608;  // data at 0x3275608
