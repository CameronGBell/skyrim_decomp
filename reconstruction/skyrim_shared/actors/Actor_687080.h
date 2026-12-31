// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling names; names from the symbol files of sibling builds; merged units; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:18388 resembles Actor::EndInterruptPackage (opened after the body here already matched; only the identification was taken from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_f_f4.cpp:529 declares AIProcess::ClearCurrentPackage (name only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:390 declares ACTOR_ACTION_TYPE (name only; CC0-1.0)
// AutoMemContext: from bscore/AutoMemContext.h; BSReadWriteLock: from bscore/BSReadWriteLock.h; BSSimpleList: from bscore/BSSimpleList.h; labelled there
// AIProcess, Actor, ActorMover, BGSScene, BaseExtraList, BSExtraData, Crime, ExtraDataList, ExtraFactionChanges, OBJ_REFR, PACKAGE_DATA, PlayerCharacter, TESBoundObject, TESDataHandler, TESFaction, TESNPC, TESObjectREFR, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// MenuTopicManager, TrespassPackage, ActorPackage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// PACKAGE_TYPE, kTrespass, kSpectator, kGetUpFromChairBed, kInGameDialogue, kStealWarning, kVampireFeed, kCannibal, kLanding, kMountActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CRIME_TYPE, kSteal, kPickpocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetCurrentScene, Actor::EndDialogue, PlayerCharacter::SetAIDriven, ActorPackage::packageLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, TESObjectREFR::data, OBJ_REFR::objectReference, TESObjectREFR::extraList, Actor::currentProcess, AIProcess::currentPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::isCommandedActor: GUESS(low); after kIsCommandedActor, bit 16 of boolFlags in CommonLibSSE-NG, which is this bit
// Crime::crimeFaction, ExtraFactionChanges::crimeFaction, ExtraFactionChanges::removeCrimeFaction, TESNPC::crimeFaction, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetActorMover, AIProcess::SetIsAlerted, TESPackage::IsInterruptPackage, AIProcess::ClearRunOncePackage, MenuTopicManager::EndDialogue, ActorPackage::package: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::EndInterruptPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that this function is the one of that name is inferred from the New Vegas function named above
// AIProcess::CallforHelpQueued, AIProcess::CheckforNewPackage, AIProcess::ClearCurrentPackage, BGSScene::EvaluateProgressionFlag, ACTOR_ACTION_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraDataList::GetPlayerCrimeList, AIProcess::GetRunOncePackage: SYMBOLS(tesv-2013-map); the first as in the merged unit skyrim/ai/Actor.h
// ExtraDataList::GetFactionChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PlayerCharacter::closestConversation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a package pointer at 6B0 there; the offset 6C0 is from the pinned image and the identity is inferred from the use
// AIProcess::IsTalkingToPlayer, AIProcess::RestorePackage, ActorMover::ClearMovementTarget, TESDataHandler::IsClearingData: GUESS(low); roles inferred from use and from the merged units of the same callees
// Actor::ReportCrime69d730, Actor::GetCrimeFactionOverride, TESPackage::IsUninterruptible, Crime::type, Crime::reported, TrespassPackage::numberActors: GUESS(low); roles inferred from use
// kObserveCombat: GUESS(low); as in the merged unit skyrim_shared/quest/BGSScene_3a7de0.h
// g_player3230778, g_playerActor31df300, g_menuTopicManager31df408, g_dataHandler219ded8: GUESS(low); globals as in the merged units
// Slot3B through SlotD9, unk*: GUESS(low); undeclared virtual functions and unknown ranges
// actor, reportFaction, changes, npc, ref, crime, scene, keepRunOnceDialogue, alerted, force, aiDriven, action, done, flag: GUESS(low); parameter and local names
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSSimpleList.h"
#include "../forms/TESForm.h"

class Actor;
class BGSScene;
class TESFaction;

enum class PACKAGE_TYPE : std::uint8_t
{
    kTrespass = 23,
    kSpectator = 24,
    kGetUpFromChairBed = 26,
    kInGameDialogue = 28,
    kStealWarning = 34,
    kVampireFeed = 37,
    kCannibal = 38,
    kLanding = 39,
    kMountActor = 41,
};

enum class CRIME_TYPE : std::uint32_t
{
    kSteal = 0,
    kPickpocket = 1,
};

enum class ACTOR_ACTION_TYPE : std::uint32_t
{
    kObserveCombat = 3,
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 0
    PACKAGE_TYPE  packType;   // 4
    std::uint8_t  unk5[7];    // 5
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    bool IsInterruptPackage() const;  // callee at 0x49c4d0

    // Whether the package has to finish even when the actor's interrupting package ends.
    bool IsUninterruptible() const
    {
        switch (packData.packType) {
        case PACKAGE_TYPE::kGetUpFromChairBed:
        case PACKAGE_TYPE::kLanding:
        case PACKAGE_TYPE::kMountActor:
            return true;
        default:
            return false;
        }
    }

    PACKAGE_DATA packData;     // 20
    std::uint8_t unk2C[0xB4];  // 2C
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// Makes an actor warn somebody who is where they may not be.
class TrespassPackage : public TESPackage
{
public:
    std::uint8_t  unkE0[0x18];   // E0
    std::uint32_t numberActors;  // F8, how many actors run the package
};
static_assert(offsetof(TrespassPackage, numberActors) == 0xF8, "TrespassPackage::numberActors offset");

struct Crime
{
    std::uint32_t unk00;         // 00
    CRIME_TYPE    type;          // 04
    std::uint64_t unk08;         // 08
    bool          reported;      // 10
    std::uint8_t  unk11[0x4F];   // 11
    TESFaction*   crimeFaction;  // 60
};
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* unk08;  // 08
};

class ExtraFactionChanges : public BSExtraData
{
public:
    std::uint8_t unk10[0x18];         // 10
    TESFaction*  crimeFaction;        // 28
    bool         removeCrimeFaction;  // 30
};
static_assert(offsetof(ExtraFactionChanges, crimeFaction) == 0x28, "ExtraFactionChanges::crimeFaction offset");

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

class ExtraDataList
{
public:
    BSSimpleList<Crime*>* GetPlayerCrimeList() const;  // callee at 0x164df0
    ExtraFactionChanges*  GetFactionChanges() const;   // callee at 0x171100

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESBoundObject : public TESForm
{
};

class TESNPC : public TESBoundObject
{
public:
    std::uint8_t unk20[0x210];  // 020
    TESFaction*  crimeFaction;  // 230
};
static_assert(offsetof(TESNPC, crimeFaction) == 0x230, "TESNPC::crimeFaction offset");

class ActorMover
{
public:
    void ClearMovementTarget();  // callee at 0x790b40
};

struct ActorPackage
{
    std::uint64_t packageLock;  // 00
    TESPackage*   package;      // 08
};

class AIProcess
{
public:
    void        SetIsAlerted(bool alerted);                    // callee at 0x6ea020
    bool        IsTalkingToPlayer() const;                     // callee at 0x6f5180
    TESPackage* GetRunOncePackage() const;                     // callee at 0x721f50
    void        ClearRunOncePackage(Actor* actor);             // callee at 0x722000
    void        CallforHelpQueued(Actor* actor, Crime* crime);  // callee at 0x6f5820
    void        ClearCurrentPackage(Actor* actor);             // callee at 0x6e99e0
    void        RestorePackage(Actor* actor);                  // callee at 0x6eac50
    bool        CheckforNewPackage(Actor* actor, bool force);  // callee at 0x6e8240

    void*        unk00[3];        // 00
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

class MenuTopicManager
{
public:
    void EndDialogue(Actor* actor, bool flag);  // callee at 0x5f0ad0
};

class TESDataHandler
{
public:
    bool IsClearingData() const;  // callee at 0x1c2280
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           unk08[6];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    std::uint8_t  unk20[0x20];  // 20
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
    std::uint8_t  unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BGSScene
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* ref, ACTOR_ACTION_TYPE action, bool done);  // callee at 0x3a7de0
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
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void EndDialogue();  // DA

    // Ends the interrupting package that the actor runs and goes back to the saved one.
    void EndInterruptPackage(bool keepRunOnceDialogue);  // compared: 0x687080

    ActorMover* GetActorMover() const;           // callee at 0x6a5540
    void        ReportCrime69d730(Crime* crime);  // callee at 0x69d730

    // The faction that crimes against the actor are reported to; a commanded actor has none.
    TESFaction* GetCrimeFactionOverride() const
    {
        TESFaction* reportFaction = nullptr;
        if (!isCommandedActor) {
            const ExtraFactionChanges* const changes = extraList.GetFactionChanges();
            if (changes) {
                reportFaction = changes->crimeFaction;
            }
            if (!reportFaction && !(changes && changes->removeCrimeFaction)) {
                if (const TESNPC* const npc = static_cast<const TESNPC*>(data.objectReference)) {
                    reportFaction = npc->crimeFaction;
                }
            }
        }
        return reportFaction;
    }

    std::uint8_t  unkA0[0x58];     // 0A0
    AIProcess* currentProcess;  // 0F8
    std::uint8_t  unk100[0x104];   // 100
    std::uint16_t unk204;                // 204
    bool          isCommandedActor : 1;  // 206, bit 0
    std::uint8_t  unk207;                // 207
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(sizeof(Actor) == 0x208, "the flag word ends the partial view");

class PlayerCharacter : public Actor
{
public:
    void SetAIDriven(bool aiDriven);  // callee at 0x7559f0

    std::uint8_t unk208[0x4B8];        // 208
    TESPackage*  closestConversation;  // 6C0
};
static_assert(offsetof(PlayerCharacter, closestConversation) == 0x6C0, "PlayerCharacter::closestConversation offset");

extern PlayerCharacter*  g_player3230778;            // data at 0x3230778
extern Actor*            g_playerActor31df300;       // data at 0x31df300, the player's actor
extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408
extern TESDataHandler*   g_dataHandler219ded8;       // data at 0x219ded8
