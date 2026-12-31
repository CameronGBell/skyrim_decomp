// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling game code through bscore/BSTArray_301750.h and skyrim_shared/refs/BSHandleRefObject.h; the pinned image listing).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::IsEquipped: CRASHLOGGER_PDB(59818@2026.10.24); the name of the Papyrus native
// Actor, TESObjectREFR, BSScript::IVirtualMachine: EXE_RTTI STANDIN; partial views, only what the code uses is declared
// BGSListForm, forms, GetInventoryChanges, TraceStack, InventoryChanges, ExtraDataList, a_object, a_item, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InventoryChanges::FindEntry234260, a_unk, a_leftHand: GUESS(low); as in bsscript/Actor_a03560.h
// a_vm, a_stackId, a_self, a_text, kErrorSeverity, g_noItemText19955c8, Slot01: GUESS(low)
// GetInventoryChanges: declared without a parameter, as in the merged bsscript/Actor_a03560.h; its own merged unit declares a form type
// BSTArray, TESForm, FormType, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_301750.h"
#include "../skyrim_shared/forms/TESForm.h"
#include "../skyrim_shared/refs/BSHandleRefObject.h"

class ExtraDataList;

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
        virtual bool TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

// The severity of an error in the script log.
constexpr std::uint32_t kErrorSeverity = 2;

extern const char g_noItemText19955c8[];  // rva: 0x19955c8

// A list of forms. Partial view.
class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

// What an actor carries. Partial view.
class InventoryChanges
{
public:
    // The extra data of the worn stack of an object, or null.
    ExtraDataList* FindEntry234260(TESForm* a_object, void* a_unk, bool a_leftHand);  // callee at 0x234260
};

// Partial view: the bases after the handle target are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
};

// Partial view: the bases after the reference are left out.
class Actor : public TESObjectREFR
{
public:
    static bool IsEquipped(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item);  // compared: 0xa00f50
};
