// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, sibling headers and CrashLogger PDB names through TESLeveledList_1e98e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// TESForm, TESBoundObject, TESObjectREFR, Actor, FormType, BSScrapArray, BSTArray, CALCED_OBJECT, ContainerItemExtra, TESLeveledList: declared and labelled in TESLeveledList_1e98e0.h and its included headers
// SCRIPT_PARAMETER_34d090, ScriptData_34d090, Script_34d090, ScriptLocals_34d090, TESLevItem_34d090, BGSListForm_34d090, kFormTypeLeveledItem_34d090, kFormTypeFormList_34d090, g_player_34d090, ParseParameters_34d090, CalcFormList_34d090, AddItemsTo_34d090, SendInventoryUpdateMessage_34d090, AddCalcedItem_34d090, AddFormListItems_34d090, Function34d090: GUESS(low) STANDIN
// GetCalcLevel, Function6ae1c0, FORMTYPE, leveledList, forms, a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_result, a_opcodeOffsetPtr, a_usePlayerLevel, a_list, a_level, a_count, a_out, a_arg4, a_arg5, a_items, a_target, a_silent, a_ref, a_obj, a_object, a_listForm, form, count, silent, level, items, it, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESLeveledList_1e98e0.h"

struct SCRIPT_PARAMETER_34d090;
class ScriptData_34d090;
class Script_34d090;
class ScriptLocals_34d090;

constexpr FormType kFormTypeLeveledItem_34d090 = static_cast<FormType>(0x35);
constexpr FormType kFormTypeFormList_34d090 = static_cast<FormType>(0x5B);

// Partial view of an object reference exposing its level query.
class TESObjectREFR : public TESForm
{
public:
    std::uint16_t GetCalcLevel(bool a_usePlayerLevel) const;  // callee at 0x300b90
};

// Partial view of an actor reference exposing its post-add equipment update.
class Actor : public TESObjectREFR
{
public:
    static constexpr FormType FORMTYPE = FormType::ActorCharacter;

    void Function6ae1c0();  // callee at 0x6ae1c0
};

// Leveled item form carrying its TESLeveledList component at offset 0x30.
class TESLevItem_34d090 : public TESBoundObject
{
public:
    TESLeveledList leveledList;  // 30
};
static_assert(offsetof(TESLevItem_34d090, leveledList) == 0x30, "TESLevItem_34d090::leveledList offset");

// Form list carrying its array of form pointers at offset 0x20.
class BGSListForm_34d090 : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm_34d090, forms) == 0x20, "BGSListForm_34d090::forms offset");

extern Actor* g_player_34d090;  // data at 0x3230778

bool ParseParameters_34d090(const SCRIPT_PARAMETER_34d090* a_paramInfo, ScriptData_34d090* a_scriptData,
    std::uint32_t& a_opcodeOffsetPtr, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
    Script_34d090* a_scriptObj, ScriptLocals_34d090* a_locals, ...);  // callee at 0x344ca0

void CalcFormList_34d090(TESLeveledList* a_list, std::uint16_t a_level, std::uint16_t a_count,
    BSScrapArray<CALCED_OBJECT>& a_out, std::uint32_t a_arg4, bool a_arg5);  // callee at 0x1e90f0

void AddItemsTo_34d090(BSScrapArray<CALCED_OBJECT>* a_items, TESObjectREFR* a_target, bool a_silent);  // callee at 0x23bee0

void SendInventoryUpdateMessage_34d090(TESObjectREFR* a_ref, TESBoundObject* a_obj);  // callee at 0x98dea0

// Appends a single bound-object entry to a_items when both the object and count are non-zero.
inline void AddCalcedItem_34d090(BSScrapArray<CALCED_OBJECT>& a_items, TESBoundObject* a_object,
    const std::uint32_t& a_count)
{
    if (a_object && a_count != 0) {
        CALCED_OBJECT entry;
        entry.form = a_object;
        entry.count = static_cast<std::int32_t>(a_count);
        a_items.Add(entry);
    }
}

// Appends every bound-object member of a_listForm to a_items with quantity a_count.
inline void AddFormListItems_34d090(BGSListForm_34d090* a_listForm, BSScrapArray<CALCED_OBJECT>& a_items,
    std::uint32_t a_count)
{
    if (a_count != 0) {
        for (auto it = a_listForm->forms.begin(); it != a_listForm->forms.end(); ++it) {
            TESForm* entry = *it;
            if (entry->IsBoundObject()) {
                TESLeveledList::AddCalcedObject(a_items, static_cast<TESBoundObject*>(entry),
                    static_cast<std::int32_t>(a_count), nullptr);
            }
        }
    }
}

// Console/script AddItem handler: resolves a form, form list, or leveled item and adds it to a_thisObj.
bool Function34d090(const SCRIPT_PARAMETER_34d090* a_paramInfo, ScriptData_34d090* a_scriptData,
    TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script_34d090* a_scriptObj,
    ScriptLocals_34d090* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34d090
