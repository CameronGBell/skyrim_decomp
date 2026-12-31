// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::RecvAnimEvent: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::RecvAnimEvent
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h
// TESForm, BSTEventSink, TESObjectREFR, BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases of TESObjectREFR at 0x00, 0x20, 0x30 and 0x38 (RE/T/TESObjectREFR.h), reduced to what this function uses
// IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vtable slot 2 (RE/I/IAnimationGraphManagerHolder.h)
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// Function36d9e0: GUESS(low); given the graph manager, the two names and the reference; its result says whether the event was received
// a_manager, a_eventName, a_graphName, a_ref, TESForm::unk08, BSTEventSink::Slot01, eventName, graphName, ok, manager: GUESS(low)
// g_format183ec60, g_format183ec98: GUESS(low); the messages for an event that was not received and for a reference without a graph
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h"
#include "../skyrim_shared/refs/BSHandleRefObject.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual void Slot01();    // 01
};

class BSAnimationGraphManager : public BSIntrusiveRefCounted
{
public:
    virtual ~BSAnimationGraphManager();  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink, public IAnimationGraphManagerHolder
{
public:
};

bool Function36d9e0(BSTSmartPointer<BSAnimationGraphManager>* a_manager, const char* a_eventName, const char* a_graphName,
                    TESObjectREFR* a_ref);  // compared callee: 0x36d9e0

extern ConsoleLog* g_31dfb70;
extern const char  g_format183ec60[];
extern const char  g_format183ec98[];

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
    static bool RecvAnimEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
