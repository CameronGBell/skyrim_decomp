// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionInput, ActionOutput, BGSActionData, TESActionData, BGSAction, TESObjectREFR, BGSDefaultObjectManager, ActionProcessor, Function1c8530, Function6dfbc0, Function1f3a20, Function23fea0, Functioneb1100, Function1f3900, g_3230a38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, PlayerCharacter::Function69fa60, flagC09, action268, unk00, unk270, unk20, unk24, unk5C: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/BSFixedString.h"

class TESObjectREFR
{
};

class BGSAction
{
};

class BGSDefaultObjectManager
{
public:
    std::uint8_t unk00[0x268];          // 000
    BGSAction*   action268;            // 268
    std::uint8_t unk270[0xC09 - 0x270]; // 270
    std::uint8_t flagC09;              // C09
};
static_assert(offsetof(BGSDefaultObjectManager, action268) == 0x268, "action268 offset");
static_assert(offsetof(BGSDefaultObjectManager, flagC09) == 0xC09, "flagC09 offset");

BGSDefaultObjectManager* Function1c8530();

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
    void Function6dfbc0(TESActionData* a_data);
};

extern ActionProcessor* g_3230a38;

class PlayerCharacter : public TESObjectREFR
{
public:
    void Function69fa60();
};
