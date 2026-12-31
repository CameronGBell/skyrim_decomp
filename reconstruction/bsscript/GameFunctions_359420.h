// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::MoveToMarker: CRASHLOGGER_PDB(59818@2026.10.24); method stem only. The name list uses GameFunc__handler and a numeric suffix. GameFunctions is the local owner.
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares; Script derives from TESForm there (RE/S/Script.h)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::CanBeMoved: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as declared in skyrim_shared/refs/TESObjectREFR.h
// TESDataHandler::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee at 0x1c3680, declared as in the merged header skyrim_shared/refs/TESObjectREFR.h; declared in the included skyrim_shared/forms/TESDataHandler_1e6010.h
// g_dataHandler219ded8: GUESS(low); named and typed as in the merged unit bsscript/ConsoleFunctions_371b90.h
// TaskQueueInterface: STANDIN GUESS(low); presumably CommonLibSSE-NG's task queue, which the global appears to be; only the member the compared code uses is declared
// TaskQueueInterface::Function6675a0, a_kind, a_ref: GUESS(low); declared as in the merged unit bsscript/GameFunctions_364530.h, which reads the arguments after the reference as a variable list
// TaskQueueInterface::kMoveToMarkerTask: GUESS(low); the task kind this command queues
// g_taskQueue3242650: GUESS(low); named and typed as in the merged unit skyrim_shared/actors/Character_551e40.h
// g_format183dfe0: GUESS(low); the console message for a reference that cannot be moved
// marker, offsetX, offsetY, offsetZ, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/forms/TESForm.h"
#include "../skyrim_shared/forms/TESDataHandler_1e6010.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    bool CanBeMoved();  // compared callee: 0x2e73a0
};

class TaskQueueInterface
{
public:
    static constexpr std::uint32_t kMoveToMarkerTask = 0x109E;

    void Function6675a0(std::uint32_t a_kind, TESObjectREFR* a_ref, ...);  // compared callee: 0x6675a0
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern TESDataHandler*            g_dataHandler219ded8;
extern TaskQueueInterface*        g_taskQueue3242650;
extern const char                 g_format183dfe0[];

class Script : public TESForm
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool MoveToMarker(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr);
};
