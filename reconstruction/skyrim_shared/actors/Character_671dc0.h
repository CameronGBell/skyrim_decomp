// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Draft: published near miss drafts/sse-steam-1-7-104/671dc0.cpp of this project, finished here
// Character, Actor, TESObjectREFR, ActionInput, BGSActionData, TESActionData, BGSAction, IAnimationGraphManagerHolder: EXE_RTTI
// ActionOutput, BGSActionData, TESActionData, Process, animEvent, targetAnimEvent, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/Actor_675110.h
// ActionInput, ACTIONPRIORITY: from the merged skyrim_shared/actors/ActionInput_675110.h, labelled there
// ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function671dc0, ActionRequest671dc0, ActionRequest671dc0::target, ActionRequest671dc0::raise, ActionRequest671dc0::lower, ReferenceBases_671dc0, kAction110: GUESS(low)
// IAnimationGraphManagerHolder::Function6b7b30, IAnimationGraphManagerHolder::Function6b8080, GraphVisitor_6b7b30, GraphVisitor_6b8080, unk00, unk01, unk04, unk08: GUESS(low); as in the merged skyrim/ai/Actor_6a9e50.h
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::GetObject, objects, objectInit, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/Actor_675110.h
// kObjectCount, a_object, a_visitor, Slot04: GUESS(low)
// BGSActionData::~BGSActionData, BGSActionData::unk5C, unk14, unk2C, a_priority, a_source, a_action, a_target, a_request: GUESS(low)
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); those bodies were not opened while drafting
// Adapted bodies: BGSActionData::BGSActionData, BGSActionData::~BGSActionData, TESActionData::TESActionData and BGSDefaultObjectManager::GetObject repeat the ones of the merged bsscript/Actor_675110.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESObjectREFR;
class BGSAction;

#include "bscore/BSFixedString.h"
#include "skyrim_shared/actors/ActionInput_675110.h"
#include "../forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An action an actor can carry out.
class BGSAction : public TESForm
{
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr std::uint32_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(std::uint32_t a_object) { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// The pair of animation event names an action carries, and what came of it.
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

// The action record: what is asked for, then what came of it.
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
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

// An action record that can be carried out.
class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};

// What is asked of each animation graph; as in the merged skyrim/ai/Actor_6a9e50.h.
struct GraphVisitor_6b7b30
{
    std::int32_t unk00 = 1;      // 00
    bool         unk04 = false;  // 04
};
struct GraphVisitor_6b8080
{
    bool unk00 = false;  // 00
    bool unk01 = false;  // 01
};

struct ActionRequest671dc0
{
    // 00
    TESObjectREFR* target;
    // 08
    bool raise;
    // 09
    bool lower;
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    void Function6b7b30(GraphVisitor_6b7b30& a_visitor) const;  // callee at 0x6b7b30
    void Function6b8080(GraphVisitor_6b8080& a_visitor) const;  // callee at 0x6b8080
};

// The bases of a placed object between the form and the holder of its graphs.
class ReferenceBases_671dc0
{
public:
    virtual ~ReferenceBases_671dc0();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(ReferenceBases_671dc0) == 0x18, "ReferenceBases_671dc0 size");

class TESObjectREFR : public TESForm, public ReferenceBases_671dc0, public IAnimationGraphManagerHolder
{
};

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    void Function671dc0(const ActionRequest671dc0& a_request);
};
