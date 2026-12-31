// Source exposure: mixed (community declarations; the pinned image listing; names of the 2013 symbol map in included headers; the executable's run-time type information; the included skyrim_shared/quest/BGSScene_3a7de0.h, skyrim_shared/refs/TESObjectREFR_785fe0.h, bscore/BSNonReentrantSpinLock.h and unmapped/support/Obj1b5300.h; through them skyrim_shared/refs/BSPointerHandle_4792c0.h and skyrim_shared/forms/TESForm_6b3a20.h; CrashLogger PDB names; names compared with skyrim_shared/quest/BGSScene.h and skyrim_shared/actors/Actor_785fe0.h). The F4 sibling resemblance was identified by the origin check.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none known
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (named by the origin check; CC0-1.0, comparison only, nothing adapted in this revision)
// BGSScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; from skyrim_shared/quest/BGSScene_3a7de0.h, labelled there
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; from skyrim_shared/refs/TESObjectREFR_785fe0.h, labelled there
// GetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/refs/TESObjectREFR_785fe0.h, labelled there
// ObjectRefHandle, ObjectRefHandlePtr: from skyrim_shared/refs/BSPointerHandle_4792c0.h, labelled there
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; declared again because skyrim_shared/actors/Actor_785fe0.h leaves slot D8 unnamed and has a point where this function takes a lock
// AIProcess, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// g_sceneFloat: GUESS(low); the global float skyrim_shared/quest/BGSScene.h gives this name
// g_flag31e02a8, g_float3275608, g_float209f950, kText_18594d0, kText_18594f8: GUESS(low); named after their place in the image
// ReportOtherScene, a_first, a_second, first, second, allActors, aliasID, ref, actor, secondLocked: GUESS(low); names chosen here
// actors, parentQuest, BGSScene::unkB2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/quest/BGSScene_3a7de0.h, labelled there
// BGSScene::unkB5, Function3a8540, kNoAlias: GUESS(low); from skyrim_shared/quest/BGSScene_3a7de0.h, labelled there
// SetSceneActive, fRandomSceneTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim_shared/quest/BGSScene_3a7de0.h, labelled there
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim_shared/refs/TESObjectREFR_785fe0.h, labelled there
// formType, GetFormEditorID, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm_6b3a20.h, labelled there
// Obj1b5300, Function1b5300: GUESS(low) STANDIN; from unmapped/support/Obj1b5300.h, labelled there
// 0x3a8540 BGSScene::Function3a8540
// PackageLocation, Actor::InitiateDialogue, Actor::currentProcess, a_target, a_loc1, a_loc2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::QRunning, TESQuest::SetEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::flags, TESQuest::HasFlagBit, TESQuest::promoteTask, unk000, unk0DE, a_bit, a_set: GUESS(low); as in the merged TESQuest_1c85c0.h and TESQuest.h
// TESQuest::CreateRefHandleByAliasID, a_aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::SlotA*, Actor::SlotB*, Actor::SlotC*, Actor::SlotD*, Actor::unkA0, Actor::unk100: GUESS(low); slots and gaps that are not used here
// Actor::lock280: GUESS(low); the lock of one actor, held by one thread at a time
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::TryLock, BSNonReentrantSpinLock::Unlock: from bscore/BSNonReentrantSpinLock.h, labelled there
// AIProcess::Function6f3610, AIProcess::Function6f7280, a_actor, a_other, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSNonReentrantSpinLock.h"
#include "../../unmapped/support/Obj1b5300.h"
#include "../refs/TESObjectREFR_785fe0.h"
#include "BGSScene_3a7de0.h"

class Actor;
class PackageLocation;

class AIProcess
{
public:
    bool Function6f3610(Actor* a_actor, Actor* a_other, void* a_arg);  // callee at 0x6f3610
    bool Function6f7280();                                              // callee at 0x6f7280
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void InitiateDialogue(Actor* a_target, PackageLocation* a_loc1, PackageLocation* a_loc2);  // D8

    std::uint8_t           unkA0[0x58];     // 0A0
    AIProcess*             currentProcess;  // 0F8
    std::uint8_t           unk100[0x180];   // 100
    BSNonReentrantSpinLock lock280;         // 280; held while the actor takes part in starting a talk
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, lock280) == 0x280, "Actor::lock280 offset");

// The reference as an actor, or none when it is something else.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class TESQuest
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
    void            SetEnabled(bool a_set);                             // callee at 0x3d0390

    // Whether the quest is under way: neither stopping nor waiting for its start.
    bool QRunning() const { return HasFlagBit(0) && !HasFlagBit(7) && !promoteTask; }
    // Tests one bit of the flags word.
    bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    std::uint8_t  unk000[0xDC];   // 000
    std::uint16_t flags;          // 0DC
    std::uint8_t  unk0DE[0x16A];  // 0DE
    void*         promoteTask;    // 248
};

extern float      g_sceneFloat;  // at 0x31e0310
extern bool       g_flag31e02a8;
extern float      g_float3275608;
extern float      g_float209f950;
extern const char kText_18594d0[];
extern const char kText_18594f8[];
