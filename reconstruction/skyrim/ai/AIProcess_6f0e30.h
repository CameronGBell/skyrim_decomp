// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the image's run-time type information; merged units; the pinned image listing; sibling resemblances noted by origin check only, not opened).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess::StopCurrentIdle, a_actor, a_forceIdleStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::target, AIProcess::unk100, AIProcess::unk108: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view up to the target
// MiddleHighProcessData, MiddleHighProcessData::unk200, MiddleHighProcessData::unk32F, MiddleHighProcessData::unk330, HighProcessData, HighProcessData::lastExtDoorActivated: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views, unk200 is a float in the compared code
// AIProcess::unk018, MiddleHighProcessData::unk00, MiddleHighProcessData::unk204, HighProcessData::unk000: GUESS(low)
// AIProcess::GetLastExtDoorActivated, AIProcess::HasLastExtDoor, door, AIProcess::StartIdleChange, AIProcess::Function6f1190, AIProcess::Function7235a0, Actor::Function673d00: GUESS(low); the last three as in the merged units of those functions
// IdleTargetSource, IdleTargetSource::GetIdleTarget: STANDIN GUESS(low); as in the merged skyrim/ai/AIProcess_6f0a20.h
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, Actor, BGSAction, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases of TESObjectREFR as in the merged skyrim/ai/ActorProcess_6f6240.h
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableInt, IAnimationGraphManagerHolder::GetGraphVariableImpl2, a_variableName, a_out: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/controls/GetUpEndHandler_7cec80.h
// BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the name is used here
// FixedStrings, FixedStrings::GetSingleton, FixedStrings::iSyncIdleLocomotion, FixedStrings::iSyncTurnState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of the table in the merged unmapped/support/FixedStrings_153a00.h, which does not declare the accessor
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim/ai/AIProcess_6f0a20.h
// GetDefaultAction, kActionType0, kLocomotionMoving, kTurningRight, kNotTurning, kTurningLeft: GUESS(low); the last four after the actions the values lead to
// DEFAULT_OBJECT, kActionIdleStop, kActionMoveStart, kActionTurnRight, kActionTurnLeft, kActionIdleStopInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionOutput, BGSActionData, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ActorProcess_6f31a0.h
// ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags, BGSActionData::Process, TESActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionOutput::ActionOutput, ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, a_unk20, a_source, a_action, a_target: GUESS(low); as in the same merged unit
// Setting, Setting::data, Setting::name, Setting::GetFloat: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting::~Setting, Setting::Slot01: GUESS(low)
// g_idleTransitionDuration20b7020: GUESS(low); float setting copied into middleHigh->unk200
// g_nullRefHandle219e55c: STANDIN GUESS(low); as in the merged bsscript/Actor_6c5220.h
// Slot*, unk* fields, a_changing, a_value, a_index: GUESS(low)
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject, BSTEventSink, BSFixedString: declared in the included headers and labelled there
// Adapted bodies: the constructors and the destructor of the action record, from skyrim/ai/ActorProcess_6f31a0.h; GetGraphVariableInt, from skyrim/controls/GetUpEndHandler_7cec80.h. The origin check reports IAnimationGraphManagerHolder::GetGraphVariableInt (src/RE/I/IAnimationGraphManagerHolder.cpp:16) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_5_f4.cpp:486 resembles IAnimationGraphManagerHolder::GetGraphVariableInt (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTEventSink.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct BSAnimationGraphEvent;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Something that is moved by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual void Slot07();                    // 07
    virtual void Slot08();                    // 08
    virtual void Slot09();                    // 09
    virtual void Slot0A();                    // 0A
    virtual void Slot0B();                    // 0B
    virtual void Slot0C();                    // 0C
    virtual void Slot0D();                    // 0D
    virtual void Slot0E();                    // 0E
    virtual void Slot0F();                    // 0F
    virtual void Slot10();                    // 10
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11

    bool GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const
    {
        return GetGraphVariableImpl2(a_variableName, a_out);
    }
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
};
static_assert(sizeof(TESObjectREFR) == 0x40, "TESObjectREFR view size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    bool Function673d00();  // callee at 0x673d00
};

// The shared table of names. Partial view up to the last name used.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[98];           // 000
    BSFixedString iSyncIdleLocomotion;  // 310
    BSFixedString iSyncTurnState;       // 318
};
static_assert(offsetof(FixedStrings, iSyncIdleLocomotion) == 0x310, "FixedStrings::iSyncIdleLocomotion offset");
static_assert(offsetof(FixedStrings, iSyncTurnState) == 0x318, "FixedStrings::iSyncTurnState offset");

class BGSAction : public TESForm
{
};

// The places of the actions used here among the default objects.
enum DEFAULT_OBJECT : std::uint32_t
{
    kActionIdleStop = 79,
    kActionMoveStart = 97,
    kActionTurnRight = 99,
    kActionTurnLeft = 100,
    kActionIdleStopInstant = 109
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// Finds a default object that is an action.
inline BGSAction* GetDefaultAction(DEFAULT_OBJECT a_index)
{
    return static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(a_index));
}

// The kind every action record here is built with.
constexpr std::uint32_t kActionType0 = 0;

// Values of the graph variable iSyncIdleLocomotion.
constexpr std::int32_t kLocomotionMoving = 1;

// Values of the graph variable iSyncTurnState.
constexpr std::int32_t kTurningRight = 0;
constexpr std::int32_t kNotTurning = 1;
constexpr std::int32_t kTurningLeft = 2;

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                    // 00, callee at 0x1f3900
    virtual void Slot01();                                                                                     // 01
    virtual void Slot02();                                                                                     // 02
    virtual void Slot03();                                                                                     // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class Setting
{
public:
    virtual ~Setting();     // 00
    virtual void Slot01();  // 01

    // The setting's value read as a float.
    float GetFloat() const { return data; }

    float       data;  // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting         g_idleTransitionDuration20b7020;  // data at 0x20b7020
extern ObjectRefHandle g_nullRefHandle219e55c;           // data at 0x219e55c

// An object whose slot 0x2C names the reference an idle acts on.
class IdleTargetSource
{
public:
    virtual void           Slot00();         // 00
    virtual void           Slot01();         // 01
    virtual void           Slot02();         // 02
    virtual void           Slot03();         // 03
    virtual void           Slot04();         // 04
    virtual void           Slot05();         // 05
    virtual void           Slot06();         // 06
    virtual void           Slot07();         // 07
    virtual void           Slot08();         // 08
    virtual void           Slot09();         // 09
    virtual void           Slot0A();         // 0A
    virtual void           Slot0B();         // 0B
    virtual void           Slot0C();         // 0C
    virtual void           Slot0D();         // 0D
    virtual void           Slot0E();         // 0E
    virtual void           Slot0F();         // 0F
    virtual void           Slot10();         // 10
    virtual void           Slot11();         // 11
    virtual void           Slot12();         // 12
    virtual void           Slot13();         // 13
    virtual void           Slot14();         // 14
    virtual void           Slot15();         // 15
    virtual void           Slot16();         // 16
    virtual void           Slot17();         // 17
    virtual void           Slot18();         // 18
    virtual void           Slot19();         // 19
    virtual void           Slot1A();         // 1A
    virtual void           Slot1B();         // 1B
    virtual void           Slot1C();         // 1C
    virtual void           Slot1D();         // 1D
    virtual void           Slot1E();         // 1E
    virtual void           Slot1F();         // 1F
    virtual void           Slot20();         // 20
    virtual void           Slot21();         // 21
    virtual void           Slot22();         // 22
    virtual void           Slot23();         // 23
    virtual void           Slot24();         // 24
    virtual void           Slot25();         // 25
    virtual void           Slot26();         // 26
    virtual void           Slot27();         // 27
    virtual void           Slot28();         // 28
    virtual void           Slot29();         // 29
    virtual void           Slot2A();         // 2A
    virtual void           Slot2B();         // 2B
    virtual TESObjectREFR* GetIdleTarget();  // 2C
};

// Partial view up to the flags for the change of an idle.
struct MiddleHighProcessData
{
    std::uint64_t unk00[64];      // 000
    float         unk200;         // 200; timer for an idle change
    std::uint8_t  unk204[0x12B];  // 204
    bool          unk32F;         // 32F; the idle is changing
    bool          unk330;         // 330
};
static_assert(offsetof(MiddleHighProcessData, unk200) == 0x200, "MiddleHighProcessData::unk200 offset");
static_assert(offsetof(MiddleHighProcessData, unk32F) == 0x32F, "MiddleHighProcessData::unk32F offset");
static_assert(offsetof(MiddleHighProcessData, unk330) == 0x330, "MiddleHighProcessData::unk330 offset");

// Partial view up to the door.
struct HighProcessData
{
    std::uint64_t   unk000[27];            // 000
    ObjectRefHandle lastExtDoorActivated;  // 0D8
};
static_assert(offsetof(HighProcessData, lastExtDoorActivated) == 0xD8, "HighProcessData::lastExtDoorActivated offset");

class AIProcess
{
public:
    // Ends the idle the actor plays; when forced, at once if the actor's behavior allows that.
    void StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop);  // compared: 0x6f0e30

    void Function6f1190();              // callee at 0x6f1190
    void Function7235a0(bool a_value);  // callee at 0x7235a0

    // The door to another place the actor used last, or the empty handle.
    const ObjectRefHandle& GetLastExtDoorActivated() const { return high ? high->lastExtDoorActivated : g_nullRefHandle219e55c; }

    // Whether there is such a door.
    bool HasLastExtDoor() const
    {
        const std::uint32_t door = GetLastExtDoorActivated().handle;
        return door != g_nullRefHandle219e55c.handle;
    }

    // Starts the timer for an idle change.
    void StartIdleChange(bool a_changing)
    {
        if (middleHigh) {
            middleHigh->unk200 = g_idleTransitionDuration20b7020.GetFloat();
            middleHigh->unk32F = a_changing;
        }
    }

    void*                  middleLow;    // 000
    MiddleHighProcessData* middleHigh;   // 008
    HighProcessData*       high;         // 010
    std::uint64_t          unk018[29];   // 018
    IdleTargetSource*      unk100;       // 100
    std::uint32_t          unk108[3];    // 108
    ObjectRefHandle        target;       // 114
};
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess::high offset");
static_assert(offsetof(AIProcess, unk100) == 0x100, "AIProcess::unk100 offset");
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");
