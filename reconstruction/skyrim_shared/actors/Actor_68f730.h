// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4, Fallout 3, and FNV sibling decompilations; run-time type information; merged units).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, PlayerCharacter, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorState, TESPackage, DialoguePackage: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the code uses is declared
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); non-polymorphic partial views
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Actor::EndDialogue, Actor::GetCurrentPackage, Actor::updateTargetTimer, Actor::currentProcess, Actor::boolFlags, kInRandomScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag here as a bit number
// ActorState::actorState1, ActorState::actorState2, PlayerCharacter::closestConversation, ActorHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::fldobjectReference, TESObjectREFR::rotation, TESObjectREFR::position: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA, packFlags, packType, packData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// PACKAGE_TYPE, kInGameDialogue: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::IsInDialogue: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/ActorProcess_6f70a0.h
// TESPackage::GetDialogueDoNotControlTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// DialoguePackage::GetActorStartedConversation, DialoguePackage::GetTargetOfConversation: GUESS(low); as in the merged skyrim/ai/AIProcess_7146e0.h
// ActorProcess, ActorProcess::ClearRunOncePackage, ActorProcess::StopCurrentIdle: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// ActorProcess::GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorProcess::GetHeadtrackTarget, HeadtrackType, kDialogue, SetDefaultHeadtrackTarget: GUESS(low); after the merged units of these addresses
// ClearLipAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorProcess::GetRunOncePackage, RestorePackage, ClearDialogueHeadtrackTarget, Function6f51e0, package: GUESS(low); the first two after the merged skyrim_shared/actors/Actor_687080.h
// TESPackage::IsDialogue, Actor::LeaveRandomScene, Actor::ClearDialogueHeadtrack, headtrackTarget, ActorPtr18ff80, ObjectRefPtr17ed00, TestBit, g_player3230778, SlotNN, unkNN: GUESS(low)
// a_actor, a_target, a_type, a_value, a_defaultHold, a_forceIdleStop, a_flags, a_bit: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, HandleManager18ff80, BSPointerHandleSmartPointer, AutoMemContext: declared and labelled in the included headers
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (similar body: TestBit, CC0-1.0; found by the origin check after drafting; the body was not changed)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (similar body: TestBit, CC0-1.0; found by the origin check after drafting; the body was not changed)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../refs/HandleManager18ff80.h"
#include "TESForm_67a7e0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class Actor;
class TESObjectREFR;

// Tells whether a bit of a flag word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorPtr18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
using ObjectRefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class ExtraDataList
{
public:
    void*         unk00;  // 00
    void*         unk08;  // 08
    std::uint32_t unk10;  // 10
    std::int32_t  unk14;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

enum class PACKAGE_TYPE : std::uint8_t
{
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;  // 0
    PACKAGE_TYPE  packType;   // 4
};
static_assert(sizeof(PACKAGE_DATA) == 0x8, "PACKAGE_DATA size");

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    bool GetDialogueDoNotControlTarget() const;  // callee at 0x497710

    bool IsDialogue() const { return packData.packType == PACKAGE_TYPE::kInGameDialogue; }

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

// The package two actors follow while they talk to each other.
class DialoguePackage : public TESPackage
{
public:
    ActorHandle GetActorStartedConversation() const;  // callee at 0x7b9430
    ActorHandle GetTargetOfConversation() const;      // callee at 0x7b9450
};

// The reasons an actor turns its head, the strongest last.
enum class HeadtrackType : std::int32_t
{
    kDialogue = 4
};

// The running thoughts of an actor.
class ActorProcess
{
public:
    TESPackage*     GetRunOncePackage() const;                               // callee at 0x721f50
    TESPackage*     GetPackageThatIsRunning();                               // callee at 0x6e9a80
    void            ClearRunOncePackage(Actor* a_actor);                     // callee at 0x722000
    void            RestorePackage(Actor* a_actor);                          // callee at 0x6eac50
    ObjectRefHandle GetHeadtrackTarget(HeadtrackType a_type) const;          // callee at 0x6ff0a0
    void            SetDefaultHeadtrackTarget(TESObjectREFR* a_target);      // callee at 0x6fe690
    void            ClearDialogueHeadtrackTarget(bool a_defaultHold);        // callee at 0x6fe850
    void            ClearLipAnim(Actor* a_actor);                            // callee at 0x6f6130
    void            Function6f51e0(std::uint32_t a_value);                   // callee at 0x6f51e0, sets one value of the process
    void            StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop);   // callee at 0x6f0e30

    std::uint64_t unk00[4];  // 00
    TESPackage*   package;   // 20
};
static_assert(offsetof(ActorProcess, package) == 0x20, "ActorProcess::package offset");

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63();
    virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D();
    virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C();
    virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81();
    virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B();
    virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95();
    virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    void*         unk30;               // 30
    void*         unk38;               // 38
    void*         fldobjectReference;  // 40
    NiPoint3      rotation;            // 48
    NiPoint3      position;            // 54
    void*         parentCell;          // 60
    void*         loadedData;       // 68
    ExtraDataList extraList;        // 70
    std::uint64_t unk88;            // 88
    std::uint16_t refScale;         // 90
    std::uint8_t  modelState;       // 92
    bool          preDestroyed;     // 93
    std::uint32_t unk94;            // 94
    std::uint64_t unk98;            // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9();
    virtual void EndDialogue();  // DA, compared: 0x68f730

    static constexpr std::uint32_t kInRandomScene = 4;  // bit of boolFlags

    bool IsInDialogue();  // callee at 0x6a15e0

    void LeaveRandomScene()
    {
        if (TestBit(boolFlags, kInRandomScene)) {
            boolFlags &= ~(1u << kInRandomScene);
        }
    }

    // Returns the package currently running on the actor's process, if any.
    TESPackage* GetCurrentPackage() const
    {
        return currentProcess ? currentProcess->GetPackageThatIsRunning() : nullptr;
    }

    // Drops dialogue headtracking and falls back to the last dialogue target as default headtrack.
    void ClearDialogueHeadtrack()
    {
        if (currentProcess) {
            const ObjectRefPtr17ed00 headtrackTarget(currentProcess->GetHeadtrackTarget(HeadtrackType::kDialogue));
            currentProcess->ClearDialogueHeadtrackTarget(true);
            currentProcess->SetDefaultHeadtrackTarget(headtrackTarget.get());
            updateTargetTimer = 1.0f;
        }
    }

    std::uint64_t unk0D0[3];          // 0D0
    std::uint32_t unk0E8;             // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint64_t unk0F0;             // 0F0
    ActorProcess* currentProcess;     // 0F8
    std::uint64_t unk100[32];         // 100
    std::uint32_t unk200;             // 200
    std::uint32_t boolFlags;          // 204
};
static_assert(offsetof(Actor, updateTargetTimer) == 0xEC, "Actor::updateTargetTimer offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

// The classes between it and the actor are left out.
class PlayerCharacter : public Actor
{
public:
    std::uint64_t unk208[151];          // 208
    TESPackage*   closestConversation;  // 6C0
};
static_assert(offsetof(PlayerCharacter, closestConversation) == 0x6C0, "PlayerCharacter::closestConversation offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
