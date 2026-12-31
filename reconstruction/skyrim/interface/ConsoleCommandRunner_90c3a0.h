// Source exposure: mixed (sibling sources; CrashLogger PDB names; the executable's run-time type information; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ConsoleCommandRunner::operator() from f4blk_141250000_f_o2.cpp:86; the walk ForEachReference follows the merged skyrim_shared/world/ForEachReferenceFunc_3db3d0.h, whose guard and table are used here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_f_o2.cpp:86
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:101 (ConsoleCommand; names)
// ConsoleCommand, kCommandScript, kConditionScript: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Script, Script::text, ScriptLocals, ScriptLocals::localList, SCRIPT_LOCAL, ScriptCompiler: CRASHLOGGER_PDB(59818@2026.10.24)
// CompileAndRun_Impl, a_translator, a_kind, a_targetRef, COMPILER_NAME, kDefaultCompiler, kSystemWindowCompiler, g_31dfb70: as in the merged bsscript/Script_343d00.h, labelled there; Function343e70: as in the merged bsscript/Script_343e70.h
// SCRIPT_LOCAL::id, SCRIPT_LOCAL::value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor: EXE_RTTI STANDIN; partial views
// GetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there a method of TESForm, which the shared header lacks
// BSHandleRefObject: from the included header, labelled there
// ConsoleCommandRunner, ScriptLocalLink, ForEachReference, GetTextLength, GetConsoleLog, scripts, locals, commandText, item, next, first, guard, g_actor31df300, g_consoleCompiler3255e38, g_commandLineFormat1970dc8, a_*, unk*: GUESS(low); the first is a closure without a name in the sibling
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "ConsoleLog_90f1b0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/world/ForEachReferenceFunc_3db3d0.h"

class ScriptCompiler;

// A thing placed in the world. Partial view: the bases after the handle target are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint32_t GetFormID() const { return formID; }

};

// Partial view: the bases after the reference are left out.
class Actor : public TESObjectREFR
{
};

// The first of a script's variables is what a condition leaves its answer in.
struct SCRIPT_LOCAL
{
    std::uint32_t id;     // 00
    std::uint32_t unk04;  // 04
    double        value;  // 08
};
static_assert(offsetof(SCRIPT_LOCAL, value) == 0x8, "SCRIPT_LOCAL::value offset");

// A link of a list of variables.
struct ScriptLocalLink
{
    SCRIPT_LOCAL*    item;  // 00
    ScriptLocalLink* next;  // 08
};

// The variables of one run of a script.
class ScriptLocals
{
public:
    std::uint64_t    unk00[3];       // 00
    ScriptLocalLink* localList;      // 18
    std::uint64_t    unk20;          // 20
};
static_assert(offsetof(ScriptLocals, localList) == 0x18, "ScriptLocals::localList offset");
static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals size");

enum class COMPILER_NAME : std::uint32_t
{
    kDefaultCompiler = 0,
    kSystemWindowCompiler = 1
};

class Script : public TESForm
{
public:
    // Runs the script on a reference with variables that are given.
    bool Function343e70(COMPILER_NAME a_kind, TESObjectREFR* a_targetRef, ScriptLocals* a_locals);  // callee at 0x343e70
    void CompileAndRun_Impl(ScriptCompiler* a_translator, COMPILER_NAME a_kind, TESObjectREFR* a_targetRef);  // callee at 0x343d00

    // The number of characters of the source text, zero without one.
    std::uint32_t GetTextLength() const { return text ? static_cast<std::uint32_t>(std::strlen(text)) : 0; }

    std::uint64_t unk20[3];  // 20
    const char*   text;      // 38
    std::uint64_t unk40[8];  // 40
};
static_assert(offsetof(Script, text) == 0x38, "Script::text offset");
static_assert(sizeof(Script) == 0x80, "Script size");

// A line typed into the console, and the condition a reference has to meet for it.
struct ConsoleCommand
{
    Script kCommandScript;    // 00
    Script kConditionScript;  // 80
};
static_assert(offsetof(ConsoleCommand, kConditionScript) == 0x80, "ConsoleCommand::kConditionScript offset");

extern Actor*          g_actor31df300;             // rva: 0x31df300, guess: the player
extern ConsoleLog*     g_31dfb70;                  // rva: 0x31dfb70
extern ScriptCompiler* g_consoleCompiler3255e38;   // rva: 0x3255e38
extern const char      g_commandLineFormat1970dc8[];  // rva: 0x1970dc8, a name, a form ID and the command

// The log that the console shows.
inline ConsoleLog* GetConsoleLog()
{
    return g_31dfb70;
}

// Runs a console command on each reference that meets the condition.
class ConsoleCommandRunner
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* a_ref) const
    {
        if (a_ref != g_actor31df300) {
            if (scripts.kConditionScript.GetTextLength() != 0) {
                if (!scripts.kConditionScript.Function343e70(COMPILER_NAME::kDefaultCompiler, a_ref, locals)) {
                    return BSContainer::ForEachResult::kContinue;
                }
                const ScriptLocalLink* first = locals->localList;
                if (!first || !first->item || first->item->value <= 0.0) {
                    return BSContainer::ForEachResult::kContinue;
                }
            }
            GetConsoleLog()->Function90f1b0(g_commandLineFormat1970dc8, a_ref->GetFormEditorID(), a_ref->GetFormID(), commandText);
            scripts.kCommandScript.CompileAndRun_Impl(g_consoleCompiler3255e38, COMPILER_NAME::kSystemWindowCompiler, a_ref);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    ConsoleCommand& scripts;      // 00
    ScriptLocals*&  locals;       // 08
    const char*     commandText;  // 10
};

// Passes each reference of a cell to the visitor while the cell is locked.
template <class Func>
BSContainer::ForEachResult ForEachReference(TESObjectCELL_1abd40& a_cell, Func& a_func)
{
    const BSSpinLockGuard3db3d0 guard(a_cell.spinLock);
    return a_cell.references.ForEach(a_func);
}
