// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, BGSAction, TESObjectREFR, TESIdleForm, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, BGSDefaultObjectManager::objects, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, ActionInput::~ActionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function69fb20, BGSDefaultObjectManager::initFlags, ActionOutput::ActionOutput, ActionProcessor, ActionProcessor::Function6dfbc0, g_3230a38, unk00, unk08, unkC08: STANDIN GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "../forms/TESForm.h"

class BGSAction : public TESForm
{
};

class TESIdleForm;

class TESObjectREFR
{
public:
    virtual void Unk_00();  // 00

    std::uint8_t unk08[0xF0];  // 08
};

class BGSDefaultObjectManager
{
public:
    static BGSDefaultObjectManager* GetSingleton();

    std::uint8_t unk00[0x278];    // 00
    TESForm*     objects[306];    // 278
    std::uint8_t unkC08[3];       // C08
    std::uint8_t initFlags[256];  // C0B
};
static_assert(offsetof(BGSDefaultObjectManager, objects) == 0x278, "BGSDefaultObjectManager::objects offset");
static_assert(offsetof(BGSDefaultObjectManager, initFlags) == 0xC0B, "BGSDefaultObjectManager::initFlags offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t unk20, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target);
    virtual ~ActionInput();  // 00

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t unk20, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        ActionInput(unk20, source, action, target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t unk20, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        BGSActionData(unk20, source, action, target)
    {}
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class ActionProcessor
{
public:
    void Function6dfbc0(TESActionData* data);
};

extern ActionProcessor* g_3230a38;

class Character : public TESObjectREFR
{
public:
    void Function69fb20(std::uint8_t index);
};
