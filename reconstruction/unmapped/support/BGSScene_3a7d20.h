// Source exposure: mixed (pinned image, community headers, CrashLogger PDB and a sibling name via BGSScene_3a7de0.h).
// Code origin: actor selection follows the project unit CalculateActorScenePackageFunctor_3aa080. Iteration uses the sibling array in BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene_3a7d20, SceneAction_3a7d20, actions, parentQuest, actorID, startPhase, endPhase, flags, unk14, GetType, Unk_10: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; BGSScene and BGSSceneAction, argument to Unk_10 inferred
// RestartAllCurrentPhaseActions: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name via BGSScene_3a7de0.h
// SceneHandle_3a7d20, PackageAction_3a7d20, Quest_3a7d20, Actor_3a7d20: GUESS(low) STANDIN; as in CalculateActorScenePackageFunctor_3aa080
// GetAliasHandle, GetRefHandle, ApplyToActor, ApplyActorPackage, kStarted, kFinished, kPackage, HasFlag, a_flag, a_state: GUESS(low); action flags and calls
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot11, Slot12, Slot13: GUESS(low)
// value, unk00, apply, restart, a_aliasID, a_scene, a_actor, handle, action: GUESS(low)
// ForEach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bscore/BSTArray_3ac6e0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_b_o2.cpp:458
#pragma once

#include "../../bscore/BSTArray_3ac6e0.h"

#include <cstdint>

class BGSScene_3a7d20;

struct SceneHandle_3a7d20
{
    // A newly constructed handle has no reference.
    SceneHandle_3a7d20() : value(0) {}

    std::uint32_t value;  // 00
};

class Quest_3a7d20
{
public:
    SceneHandle_3a7d20 GetAliasHandle(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

class Actor_3a7d20
{
public:
    SceneHandle_3a7d20 GetRefHandle();  // callee at 0x2f60c0
};

class SceneAction_3a7d20
{
public:
    enum : std::uint8_t
    {
        kStarted = 1,
        kFinished = 2
    };
    enum : std::uint32_t
    {
        kPackage = 1
    };

    // Check a bit of the action state.
    static bool HasFlag(std::uint8_t a_state, std::uint8_t a_flag)
    {
        return (a_state & a_flag) != 0;
    }

    virtual ~SceneAction_3a7d20();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual std::uint32_t GetType() const;
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Unk_10(BGSScene_3a7d20* a_scene);
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();

    std::uint32_t actorID;     // 08
    std::uint16_t startPhase;  // 0C
    std::uint16_t endPhase;    // 0E
    std::uint32_t flags;       // 10
    std::uint8_t unk14;        // 14
};

class PackageAction_3a7d20 : public SceneAction_3a7d20
{
public:
    void ApplyToActor(BGSScene_3a7d20* a_scene, Actor_3a7d20* a_actor);  // callee at 0x3ac6e0
};

class BGSScene_3a7d20
{
public:
    void ApplyActorPackage(Actor_3a7d20* a_actor);
    void RestartAllCurrentPhaseActions();

    std::uint8_t unk00[0x80];     // 00
    BSTArray<SceneAction_3a7d20*> actions;  // 80
    Quest_3a7d20* parentQuest;    // 98
};
