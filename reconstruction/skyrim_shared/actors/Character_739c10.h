// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source, the Fallout 4 decompilation; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1128 Actor::InitiateSpectator
// TESForm, TESPackage, AIProcess, TESNPC, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, Actor, Character, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the function uses is declared
// SpectatorPackage, BGSPackageDataList, BGSPackageDataList::RemapInterruptData, PACKAGE_PROCEDURE_TYPE_ba5a54aa: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Character::InitiateSpectator, Actor::PutCreatedPackage, Actor::InitiateGetUpPackage, Actor::IsInCombat, TESObjectREFR::GetCurrentScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::InitializeChosenPackage, TESPackage::CopyAllFlags, TESPackage::IsInterruptPackage, AIProcess::SetCurrentPackage, AIProcess::GetRunOncePackage, AIProcess::ClearRunOncePackage, AIProcess::GetPackageThatIsRunning, AIProcess::ComputeLastTimeProcessed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorPackage, ActorPackageData, TESPackage::packType, TESPackage::procedureType, ActorState::ActorState1, ActorState::actorState1, AIProcess::currentPackage, TESObjectREFR::objectReference, Actor::currentProcess, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, ActorState1::sitSleepState, Actor::GetCommandingActor, Actor::GetCurrentPackage, Actor::EndInterruptPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetCurrentTarget, Actor::StopMovement: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::ClearActionHeadTrackTarget, AIProcess::SavePackageToExtraData, ACTOR_ACTION_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// The body of InitiateSpectator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted, see the .cpp
// BGSScene::EvaluateProgressionFlag, TESForm::operator new, Actor::IsInDialogue, Actor::IsRunningInterruptPackage, TESPackage::BlocksSpectating, kSpectate, kSpectatorPackageType, kTrespassPackageType, AsReferenceHandle, a_handle, Actor::IsSittingOrSleeping: GUESS(low); as in merged units for these callees
// TESNPC::Function3be960, Actor::Function674970: GUESS(low); callees named by address
// lastPathRequestTime, timer, conversationTimer, eventRadius, completed, eventCenter, threatInfoList, debugGeometry, dataList, a_combatant, unkNN, SlotNN: GUESS(low)
// g_actor31df300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/PACKAGE_PROCEDURE_TYPE_ba5a54aa.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class Actor;
class BGSScene;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

enum class ACTOR_ACTION_TYPE : std::uint32_t
{
    kSpectate = 3
};

// The common base of everything that has a form ID.
class TESForm
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An AI package.
class TESPackage : public TESForm
{
public:
    void InitializeChosenPackage(Actor* a_actor);        // callee at 0x49db00
    void CopyAllFlags(const TESPackage* a_other);        // callee at 0x496fb0
    bool IsInterruptPackage() const;                     // callee at 0x49c4d0

    // Procedures during which an actor does not stop to watch a fight.
    bool BlocksSpectating() const
    {
        switch (procedureType) {
        case PACKAGE_PROCEDURE_TYPE_ba5a54aa::PACKAGE_PROCEDURE_TYPE__ObserveCombat:
        case PACKAGE_PROCEDURE_TYPE_ba5a54aa::PACKAGE_PROCEDURE_TYPE__Flee:
        case PACKAGE_PROCEDURE_TYPE_ba5a54aa::PACKAGE_PROCEDURE_TYPE__FleeNotCombat:
            return true;
        default:
            return false;
        }
    }

    std::uint32_t                   unk20;          // 20
    std::uint8_t                    packType;       // 24
    std::uint8_t                    unk25[0xB3];    // 25
    PACKAGE_PROCEDURE_TYPE_ba5a54aa procedureType;  // D8
    std::uint32_t                   unkDC;          // DC
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

constexpr std::uint8_t kSpectatorPackageType = 0x16;
constexpr std::uint8_t kTrespassPackageType = 0x12;

// The package of an actor that watches a fight.
class SpectatorPackage : public TESPackage
{
public:
    SpectatorPackage();  // callee at 0x7c08a0

    std::uint32_t lastPathRequestTime;  // E0
    float         timer;                // E4
    float         conversationTimer;    // E8
    float         eventRadius;          // EC
    bool          completed;            // F0
    float         eventCenter[3];       // F4
    std::uint64_t threatInfoList[3];    // 100
    void*         debugGeometry;        // 118
};
static_assert(sizeof(SpectatorPackage) == 0x120, "SpectatorPackage size");

// The data lists of a package.
class BGSPackageDataList
{
public:
    void RemapInterruptData(std::uint32_t a1, std::uint32_t a2, ObjectRefHandle a3);  // callee at 0x44c3e0

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};

// What an actor keeps about the package it runs.
struct ActorPackageData
{
    void*              unk00;     // 00
    BGSPackageDataList dataList;  // 08
};

// A package an actor runs, with what it keeps about it.
struct ActorPackage
{
    void*             unk00;    // 00
    TESPackage*       package;  // 08
    ActorPackageData* data;     // 10
};

// What runs an actor.
class AIProcess
{
public:
    void        SetCurrentPackage(TESPackage* a_package, Actor* a_actor);  // callee at 0x6e9970
    TESPackage* GetRunOncePackage() const;                                 // callee at 0x721f50
    void        ClearRunOncePackage(Actor* a_actor);                       // callee at 0x722000
    void        ClearActionHeadTrackTarget(bool a_enabled);                // callee at 0x6fe7a0
    void        ComputeLastTimeProcessed();                                // callee at 0x6e8370
    TESPackage* GetPackageThatIsRunning();                                 // callee at 0x6e9a80
    void        SavePackageToExtraData(Actor* a_actor);                    // callee at 0x6eab20

    std::uint64_t unk00[3];        // 00
    ActorPackage  currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

class TESNPC
{
public:
    TESPackage* Function3be960(Actor* a_actor);  // callee at 0x3be960; the package to watch with, if the NPC has one of its own
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk30[2];         // 30
    TESNPC*       objectReference;  // 40
    std::uint64_t unk48[11];        // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08[2];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    // The first word of an actor's state.
    struct ActorState1
    {
        std::uint32_t   unk00_0 : 14;       // 00:0
        std::uint32_t   sitSleepState : 4;  // 00:14
        std::uint32_t   unk00_18 : 14;      // 00:18
    };

    virtual ~ActorState();  // 00

    // Where the actor is between standing and sitting or sleeping.
    ActorState1   actorState1;  // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3();
    virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB();
    virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB();
    virtual void InitiateSpectator(Actor* a_combatant);                                               // DC
    virtual void SlotDD();
    virtual void InitiateGetUpPackage();                                                              // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;                                                                  // E3

    ObjectRefHandle GetCurrentTarget() const;                          // callee at 0x67f470
    ActorHandle     GetCommandingActor() const;                        // callee at 0x69c120
    // Whether what the actor carries out now is an interruption; an actor without a process carries out nothing.
    bool            IsRunningInterruptPackage() const
    {
        return currentProcess && currentProcess->GetPackageThatIsRunning() && currentProcess->GetPackageThatIsRunning()->IsInterruptPackage();
    }
    TESPackage*     GetCurrentPackage() const;                         // callee at 0x6a15c0
    bool            IsInDialogue() const;                              // callee at 0x6a15e0
    bool            Function674970(std::uint32_t a_flag);              // callee at 0x674970
    bool            IsSittingOrSleeping(bool a_ignoreMount) const;     // callee at 0x679460
    void            EndInterruptPackage(bool a_keepRunOnceDialogue);   // callee at 0x687080
    void            StopMovement();                                    // callee at 0x6a61f0

    std::uint64_t unk0D0[5];       // 0D0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
public:
    void InitiateSpectator(Actor* a_combatant) override;  // DC, compared: 0x739c10
};

// The scene a reference takes part in.
class BGSScene
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone);  // callee at 0x3a7de0
};

extern Actor* g_actor31df300;  // data at 0x31df300
