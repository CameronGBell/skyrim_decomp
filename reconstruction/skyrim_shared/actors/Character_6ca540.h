// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, BGSAction, TESObjectREFR, TESIdleForm, BGSDefaultObjectManager, BGSActionData::Clone, BGSActionData::Process, TESActionData::Process, BGSDefaultObjectManager::objects, Character, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, ActionInput::~ActionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6ca540, Character::Function6aef60, Character::Function867ca0, Character::unk54, ActionInput::Unk_01, ActionInput::Unk_02, ActionInput::Unk_03, BGSDefaultObjectManager::initFlags, ActionOutput::ActionOutput, BGSDefaultObjectManager::GetDefaultObject, unk00, unk08, unk50, unkC08: STANDIN GUESS(low)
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

    std::uint8_t unk08[0x48];  // 08
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t index);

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
    virtual void Unk_01();   // 01
    virtual void Unk_02();   // 02
    virtual void Unk_03();   // 03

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
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();  // 05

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

    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Character : public TESObjectREFR
{
public:
    bool Function6aef60();
    bool Function867ca0(TESObjectREFR* other, NiPoint3* position, NiPoint3* otherPosition, void* arg4, float arg5, void* arg6, bool arg7);
    void Function6ca540(Character* other);

    std::uint8_t unk50[4];  // 50
    NiPoint3     unk54;     // 54
};
static_assert(offsetof(Character, unk54) == 0x54, "Character::unk54 offset");
