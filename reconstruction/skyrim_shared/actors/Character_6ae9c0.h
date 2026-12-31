// Source exposure: mixed (the pinned image, community declarations, Fallout 3 and New Vegas sibling resemblances, public Fallout 4 sibling helpers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, PlayerCharacter, TESObjectREFR, TESForm, TESObjectCELL, TESWorldSpace, NiRefObject, BSHandleRefObject, NiPoint3, ActorState, AIProcess, bhkCharacterController, hkpCharacterContext, MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// ActorState::ActorState1, ActorState::actorState1, ActorState::actorState2, ActorState1::flyState, ActorState1::sitSleepState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState, ActorState1::movingBack, ActorState1::movingForward, ActorState1::movingRight, ActorState1::movingLeft, ActorState1::unk04, ActorState1::walking, ActorState1::running, ActorState1::sprinting, ActorState1::sneaking, ActorState1::swimming, ActorState1::unk11, FLY_STATE, kNone, kTakeOff, kLanding, kPerching, hkpCharacterStateType, kOnGround, kFlying, bhkCharacterController::context, bhkCharacterController::wantState, bhkCharacterController::pitchAngle, hkpCharacterContext::currentState, hkpCharacterContext::previousState, hkpCharacterContext::stateManager, TESObjectREFR::GetWorldspace, TESObjectREFR::data, TESObjectREFR::parentCell, OBJ_REFR, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3::x, NiPoint3::y, NiPoint3::z, MovementControllerNPC::Unk_11, NiRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer::get, Actor::movementController, Actor::currentProcess, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetMountedBy: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetCharacterController: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name carries an address suffix, left out here
// Character::StartDeferredKill: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged unit skyrim_shared/actors/Actor_3316b0.h names it
// Actor::EndDeferredKill, TESObjectREFR::SetRotation: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as merged units name them
// TESWorldSpace::MoveToSkyCell: GUESS(low); as the merged unit unmapped/support/TESWorldSpace_311510 names it
// Character::Function6ae9c0, TESWorldSpace::Function311270, TESForm::kRecordFlag13, TESForm::IsRecordFlag13Set, NiRefObject::refWord, g_player3230778: GUESS(low)
// TESForm::unk18, TESObjectREFR::unk30, TESObjectREFR::unk68, Actor::unkA0, Actor::unk100, Actor::unk158, ActorState::unk00, bhkCharacterController::unk00, bhkCharacterController::unk218, bhkCharacterController::unk220, hkpCharacterContext::unk00, hkpCharacterContext::unk28, NiRefObject::unk0C, Slot<number>, a_*: GUESS(low); unknown ranges, undeclared slots and parameter names
// Adapted bodies: The local BSHandleRefObject::DecRefCount resembles the cited Fallout 4 sibling body. gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:828 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles the former NiPointer::~NiPointer (not opened while drafting, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles the former NiPointer::~NiPointer (not opened while drafting, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles the former NiPointer::~NiPointer (not opened while drafting, CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../gamebryo/nimain/NiPointer_194880.h"

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kTakeOff = 1,
    kLanding = 4,
    kPerching = 5
};

enum class hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kFlying = 4
};

struct NiPoint3
{
    // 0
    float x;
    // 4
    float y;
    // 8
    float z;
};

// The engine's base of every form; only the members this function needs are named.
class TESForm
{
public:
    enum : std::uint32_t
    {
        kRecordFlag13 = 1u << 13
    };

    virtual ~TESForm();  // 00

    bool IsRecordFlag13Set() const { return (formFlags >> 13) & 1; }

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESObjectCELL : public TESForm
{
};

class TESObjectREFR;

class TESWorldSpace : public TESForm
{
public:
    void Function311270(TESObjectREFR* a_moved);  // callee at 0x311270
    void MoveToSkyCell(TESObjectREFR* a_moved);   // callee at 0x311510
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // 08
    long refWord;
    // 0C
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    void DecRefCount()
    {
        // the low ten bits hold the count; the rest of the word is handle state
        if (((_InterlockedExchangeAdd(&refWord, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

struct hkpCharacterContext
{
    // 00
    std::uint8_t unk00[0x18];
    // 18
    const void* stateManager;
    // 20
    hkpCharacterStateType currentState;
    // 24
    hkpCharacterStateType previousState;
    // 28
    std::uint8_t unk28[0x10];
};
static_assert(offsetof(hkpCharacterContext, currentState) == 0x20, "the context's state");

class bhkCharacterController
{
public:
    // 000
    std::uint8_t unk00[0x1E0];
    // 1E0
    hkpCharacterContext context;
    // 218
    std::uint32_t unk218;
    // 21C
    hkpCharacterStateType wantState;
    // 220
    std::uint8_t unk220[0x2C];
    // 24C
    float pitchAngle;
};
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "the controller's context");
static_assert(offsetof(bhkCharacterController, wantState) == 0x21C, "the wanted state");
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "the pitch");

class AIProcess
{
public:
    bhkCharacterController* GetCharacterController() const;  // callee at 0x722110
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10();
    virtual void Unk_11(bool a_flying);  // 11
};

struct OBJ_REFR
{
    // 00
    NiPoint3 angle;
    // 0C
    NiPoint3 location;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESWorldSpace* GetWorldspace() const;              // callee at 0x2f3e00
    void           SetRotation(const NiPoint3& a_angle);  // callee at 0x2f0c30

    // 30
    std::uint8_t unk30[0x18];
    // 48
    OBJ_REFR data;
    // 60
    TESObjectCELL* parentCell;
    // 68
    std::uint8_t unk68[0x38];
};
static_assert(offsetof(TESObjectREFR, data) == 0x48, "the reference's data");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "the reference's cell");
static_assert(sizeof(TESObjectREFR) == 0xA0, "a reference is 0xA0 bytes");

// The movement and life states of an actor.
class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t movingBack : 1;        // 0:00
        std::uint32_t movingForward : 1;     // 0:01
        std::uint32_t movingRight : 1;       // 0:02
        std::uint32_t movingLeft : 1;        // 0:03
        std::uint32_t unk04 : 2;             // 0:04
        std::uint32_t walking : 1;           // 0:06
        std::uint32_t running : 1;           // 0:07
        std::uint32_t sprinting : 1;         // 0:08
        std::uint32_t sneaking : 1;          // 0:09
        std::uint32_t swimming : 1;          // 0:10
        std::uint32_t unk11 : 3;             // 0:11
        std::uint32_t sitSleepState : 4;     // 0:14
        FLY_STATE     flyState : 3;          // 0:18
        std::uint32_t lifeState : 4;         // 0:21
        std::uint32_t knockState : 3;        // 0:25
        std::uint32_t meleeAttackState : 4;  // 0:28
    };
    static_assert(sizeof(ActorState1) == 0x4, "the first state word");

    // 00; the movement-state interface's table
    void* unk00;
    // 08
    ActorState1 actorState1;
    // 0C
    std::uint32_t actorState2;
};
static_assert(sizeof(ActorState) == 0x10, "an actor state is 0x10 bytes");

class Actor : public TESObjectREFR
{
public:
    bool GetMountedBy(NiPointer<Actor>& a_rider);  // callee at 0x6d33d0
    void EndDeferredKill(bool a_script);           // callee at 0x6cc950

    // A0; the magic target, actor value owner and the other bases before the state
    std::uint8_t unkA0[0x20];
    // C0
    ActorState actorState;
    // D0; the event sinks and the members before the process
    std::uint8_t unkD0[0x28];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0x50];
    // 150
    MovementControllerNPC* movementController;
    // 158
    std::uint8_t unk158[0x8];
};
static_assert(offsetof(Actor, actorState) == 0xC0, "the actor's states");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the actor's process");
static_assert(offsetof(Actor, movementController) == 0x150, "the movement controller");

class Character : public Actor
{
public:
    void StartDeferredKill(bool a_script);  // callee at 0x6cc910

    // Changes the flight state and updates the character controller, the sky cell and the deferred kill.
    bool Function6ae9c0(FLY_STATE a_state);  // compared: 0x6ae9c0
};

class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
