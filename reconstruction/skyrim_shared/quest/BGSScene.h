// Source exposure: mixed (pinned image analysis; CrashLogger PDB names; through TESForm.h, names and declarations from community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSScene::~BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneAction3a92b0, GetType, actorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of BGSSceneAction
// unk01, unk0B, unknown0C: GUESS(low); unk01 to unk0B are placeholder slots
// phases, actors, actorFlags, actorProgressionFlags, actions, parentQuest, isPlaying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function3a93c0, Function3a92b0, Function3a7630, Function3a9f60, unknownA0, unkB1, unkBC, unknownC0: GUESS(low); placeholders named by address or offset
// BGSScene::Revert: GUESS(low); the override of TESForm::Revert, which CrashLogger records with an address suffix
// a_ref: GUESS(low); the argument to the alias lookup in BGSScene_3a9f60.h
#pragma once

class TESObjectREFR;

#include <cstdint>
#include "../forms/TESForm.h"

class BGSScene;
class TESQuest;

class SceneAction3a92b0
{
public:
    virtual ~SceneAction3a92b0();  // 00
    virtual void unk01();       // 01
    virtual void unk02();       // 02
    virtual void unk03();       // 03
    virtual void unk04();       // 04
    virtual void unk05();       // 05
    virtual void unk06();       // 06
    virtual std::uint32_t GetType();  // 07 (offset 0x38)
    virtual void unk08();       // 08
    virtual void unk09();       // 09
    virtual void unk0A();       // 0A
    virtual void unk0B(BGSLoadFormBuffer* a_buf);  // 0B

    std::uint32_t actorID;         // 08
    std::uint8_t  unknown0C[0x0C]; // 0C
};

// SceneArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a minimal BSTArray
template <class T>
struct SceneArray
{
    T*            data;       // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unknown0C;  // 0C
    std::uint32_t size;       // 10
    std::uint32_t unknown14;  // 14
};
static_assert(sizeof(SceneArray<std::uint32_t>) == 0x18, "SceneArray size");

// BGSScenePhase3ae110: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of BGSScenePhase, which this unit only reverts
// unk00, unk08, unk10, unk11, unk12, unk13, unk14: GUESS(low); fields named by offset
// BGSScenePhase3ae110::Revert: CRASHLOGGER_PDB(59818@2026.10.24)
class BGSScenePhase3ae110
{
public:
    void Revert(BGSLoadFormBuffer* a_buf);  // callee at 0x3ae110

    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint8_t  unk10;  // 10
    std::uint8_t  unk11;  // 11
    std::uint8_t  unk12;  // 12
    std::uint8_t  unk13;  // 13
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BGSScenePhase3ae110) == 0x18, "BGSScenePhase3ae110 size");

// SceneActorVisitor, Visit: GUESS(low); handles one actor of the scene (callee at 0x3a9630)
struct SceneActorVisitor
{
    int Visit(std::uint32_t a_actorID);  // callee at 0x3a9630

    BGSScene* scene;  // 00
    bool      flag;   // 08
};

// g_sceneFloat: GUESS(low); the global float at 0x1431E0310, which the scene code resets and recomputes
extern float g_sceneFloat;

// SceneActionVisitor, VisitAction: GUESS(low); handles one action of the scene (callee at 0x3a97a0)
struct SceneActionVisitor
{
    std::uint32_t VisitAction(SceneAction3a92b0* a_action);  // callee at 0x3a97a0

    BGSScene*     scene;  // 00
    std::uint32_t unk08;  // 08
    bool          flag;   // 0C
};

class BGSScene : public TESForm
{
public:
    BGSScene();
    virtual ~BGSScene();  // compared: 0x3aa560 (scalar deleting destructor); declared only, rule 18
    virtual void Revert(BGSLoadFormBuffer* a_buf) override;  // compared: 0x3a9170

    void Function3a93c0(bool a_flag);    // compared: 0x3a93c0
    void Function3a92b0();               // compared: 0x3a92b0
    bool Function3a7630(const TESObjectREFR* a_ref, std::uint32_t a_bit);  // compared: 0x3a7630
    std::uint32_t Function3a9f60(const TESObjectREFR* a_ref) const;      // callee at 0x3a9f60

    SceneArray<BGSScenePhase3ae110*> phases;               // 20
    SceneArray<std::uint32_t>      actors;                 // 38
    SceneArray<std::uint32_t>      actorFlags;             // 50
    SceneArray<std::uint32_t>      actorProgressionFlags;  // 68
    SceneArray<SceneAction3a92b0*> actions;                // 80
    TESQuest*         parentQuest;      // 98
    std::uint8_t      unknownA0[0x10];  // A0
    std::uint8_t      isPlaying;        // B0
    std::uint8_t      unkB1;            // B1
    std::uint8_t      unkB2;            // B2
    std::uint8_t      unkB3;            // B3
    std::uint8_t      unkB4;            // B4
    std::uint8_t      unkB5;            // B5
    std::uint8_t      unkB6;            // B6
    std::uint8_t      unkB7;            // B7
    std::uint8_t      unkB8;            // B8
    std::uint8_t      unknownB9[0x03];  // B9
    std::uint32_t     unkBC;            // BC
    std::uint8_t      unknownC0[0x08];  // C0
};
static_assert(sizeof(BGSScene) == 0xC8, "BGSScene size");
