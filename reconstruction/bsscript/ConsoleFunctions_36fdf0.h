// Source exposure: mixed (momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: ConsoleFunctions::PickRefByID, from the console handler at that line (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_c_o2.cpp:504, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140510000_c_o2.cpp:504
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::PickRefByID: CRASHLOGGER_PDB(59818@2026.10.24)
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// Script_tls_0x600: GUESS(low); the per-thread flag that asks commands to report on the console, named by its offset as in the merged console units
// RE::ObjectRefHandle, TESObjectREFR, TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle::nativeHandle, IsReference, g_219e55c, SetPickedRef_90a680, a_handle, a_type, name, reference: GUESS(low)
// formID: GUESS(low); a local variable
// g_format1840d80, g_string1840d70: GUESS(low); a message format and the name printed for no reference, named by their addresses
// ReportPickedRef, a_reference: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formType, TESForm::formID, TESForm::GetFormEditorID, FormType, FormType::Reference, FormType::PlacedHazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstdint>

#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/forms/TESForm.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// A reference handle.
struct ObjectRefHandle
{
    ObjectRefHandle(std::uint32_t a_handle) : nativeHandle(a_handle) {}

    std::uint32_t nativeHandle;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

// Whether forms of this type are placed references.
inline bool IsReference(FormType a_type)
{
    return a_type >= FormType::Reference && a_type <= FormType::PlacedHazard;
}

void SetPickedRef_90a680(const ObjectRefHandle& a_handle);  // callee at 0x90a680

extern std::uint32_t g_219e55c;
extern const char    g_string1840d70[];

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char  g_format1840d80[];

// Names the picked reference on the console, or says that there is none.
inline void ReportPickedRef(const TESObjectREFR* a_reference)
{
    const char*   name;
    std::uint32_t formID;
    if (a_reference) {
        formID = a_reference->formID;
        name = a_reference->GetFormEditorID();
    } else {
        formID = 0;
        name = g_string1840d70;
    }
    g_31dfb70->Function90f1b0(g_format1840d80, name, formID);
}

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
    static bool PickRefByID(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36fdf0
};
