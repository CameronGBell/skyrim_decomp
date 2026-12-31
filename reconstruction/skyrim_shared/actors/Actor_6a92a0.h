// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the Fallout 4 symbol file, through a merged unit; the pinned image listing; the sources the included headers name, sibling declarations).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors and destructor of BGSActionData and TESActionData and BGSDefaultObjectManager::GetObject from the merged unit bsscript/Actor_675110.h
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); those bodies were not opened while drafting
// BGSKeyword, BGSDefaultObjectManager, MovementMessageFreezeDirection: EXE_RTTI STANDIN
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAction, BGSDefaultObjectManager::GetSingleton, GetObject, objects, objectInit, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionOutput, BGSActionData, TESActionData, Process, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementMessageFreezeDirection::eFreeze: SYMBOLS(fo4-pdb); as in the merged skyrim/ai/movement/MovementMessageFreezeDirection_121ae30.h
// kActionIdle, kActionMoveStart, kActionMoveStop: GUESS(low); after the names the image's table of default objects gives these numbers
// MovementMessageResult, kHandled: GUESS(low); as in the merged Actor_6a9570.h
// FreezeMode, kNone, kCyclicFreeze, kCyclicCrossBlend, kMoveStop, kCyclicFreezeOnly, kMoveStart: GUESS(low); after the action each value starts
// Function7013c0: GUESS(low); the names the merged units ActorMovementMessageHandlers_6b8fa0 and ActorProcess_700020 use
// kCyclicFreezeName, kCyclicCrossBlendName, kObjectCount: GUESS(low)
// a_message, a_value, a_priority, a_source, a_action, a_target: GUESS(low)
// Slot04, unk08, unk14, unk2C, unk5C: GUESS(low); not used here, named by slot or offset
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// TESForm: EXE_RTTI STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::Function6a92a0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// ActionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/ActionInput_675110.h
// ACTIONPRIORITY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/actors/ActionInput_675110.h
// BSFixedStringCI: STANDIN EXE_RTTI; through unmapped/support/FreeFunction_549640.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSFixedString.h
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/forms/ExtraDataList_1e1fd0.h, which names its own source
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../unmapped/support/FreeFunction_549640.h"
#include "ActionInput_675110.h"

// What a movement message handler reports back to its caller.
enum class MovementMessageResult : std::uint32_t
{
    kHandled = 1
};

// How the movement of an actor is held.
enum class FreezeMode : std::int32_t
{
    kNone = -1,
    kCyclicFreeze = 0,
    kCyclicCrossBlend = 1,
    kMoveStop = 2,
    kCyclicFreezeOnly = 3,
    kMoveStart = 4
};

// Partial view: the movement message that asks an actor to hold its direction.
class MovementMessageFreezeDirection
{
public:
    virtual ~MovementMessageFreezeDirection();  // 00

    std::uint64_t unk08;    // 08
    FreezeMode    eFreeze;  // 10
};
static_assert(offsetof(MovementMessageFreezeDirection, eFreeze) == 0x10, "MovementMessageFreezeDirection::eFreeze offset");

class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

// The forms the game looks up by a fixed number. Partial view.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::size_t kActionIdle = 64;
    static constexpr std::size_t kActionMoveStart = 97;
    static constexpr std::size_t kActionMoveStop = 98;
    static constexpr std::size_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(std::size_t a_object) const { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedStringCI animEvent;        // 00
    BSFixedStringCI targetAnimEvent;  // 08
    std::int32_t    result;           // 10
    std::uint32_t   unk14;            // 14
    void*           sequence;         // 18
    const void*     animObjIdle;      // 20
    std::uint32_t   sequenceIndex;    // 28
    std::uint32_t   unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();   // 04
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The AI state of an actor.
class AIProcess
{
public:
    void Function7013c0(bool a_value);  // callee at 0x7013c0
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern const char kCyclicFreezeName[];      // rva: 0x191c588
extern const char kCyclicCrossBlendName[];  // rva: 0x191c598
