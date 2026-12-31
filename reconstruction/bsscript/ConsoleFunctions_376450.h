// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PerformAction: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::PerformAction
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim_shared/actors/PlayerCharacter_69fa60.h, with the virtual slots this function uses
// TESForm::GetFormEditorID, BGSActionData::Process, TESActionData::Process, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetFormEditorID is virtual slot 0x32 of TESForm, Process slot 0x05 of BGSActionData (RE/T/TESForm.h, RE/B/BGSActionData.h, RE/A/ActionInput.h, RE/A/ActionOutput.h)
// ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the callee at 0x1f3a20 ActionInput::ctor and the one at 0x1f3900 ActionInput::~ActionInput
// ActionOutput::ActionOutput: GUESS(low); the constructor at 0x23fea0 and the string release at 0xeb1100, as the merged unit skyrim_shared/actors/PlayerCharacter_69fa60.h calls them
// TESForm::unk08, TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0A, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D, TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12, TESForm::Slot13, TESForm::Slot14, TESForm::Slot15, TESForm::Slot16, TESForm::Slot17, TESForm::Slot18, TESForm::Slot19, TESForm::Slot1A, TESForm::Slot1B, TESForm::Slot1C, TESForm::Slot1D, TESForm::Slot1E, TESForm::Slot1F, TESForm::Slot20, TESForm::Slot21, TESForm::Slot22, TESForm::Slot23, TESForm::Slot24, TESForm::Slot25, TESForm::Slot26, TESForm::Slot27, TESForm::Slot28, TESForm::Slot29, TESForm::Slot2A, TESForm::Slot2B, TESForm::Slot2C, TESForm::Slot2D, TESForm::Slot2E, TESForm::Slot2F, TESForm::Slot30, TESForm::Slot31, ActionInput::Slot01, ActionInput::Slot02, ActionInput::Slot03, BGSActionData::Slot04, ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, a_unk20, a_source, a_action, a_target, parsedAction, actionData, animEventName, log: GUESS(low)
// g_format1842680, g_format18426a8: GUESS(low); the messages for an action that ran (with its animation event) and for one that did not
// g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "TESForm_33b8b0.h"
#include "../bscore/BSFixedString.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class BGSAction : public TESForm
{
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // compared callee: 0x1f3a20
    virtual ~ActionInput();  // 00, compared callee: 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(offsetof(ActionInput, action) == 0x18, "ActionInput::action offset");
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // compared callee: 0x23fea0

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
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, compared callee: 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

extern ConsoleLog* g_31dfb70;
extern const char  g_format1842680[];
extern const char  g_format18426a8[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool PerformAction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);
};
