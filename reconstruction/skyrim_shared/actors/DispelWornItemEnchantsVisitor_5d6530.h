// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::IItemChangeVisitor, MagicTarget, DispelWornItemEnchantsVisitor: EXE_RTTI; the image has the visitor in an unnamed namespace, it is named here so that its header can declare it
// InventoryChanges, InventoryChanges::VisitResult, IItemChangeVisitor::Visit, ShouldVisit, Unk_03, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, ExtraDataList, EnchantmentItem, TESForm, TESForm::formType, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24); the address suffix of the recorded name is dropped
// MagicTarget::DispelEffectsFromItem: GUESS(low); the name the merged skyrim_shared/magic/MagicTarget.h uses, without its address suffix
// ExtraListNode, ExtraListNode::item, ExtraListNode::next, InventoryEntryData::GetFirstExtraList: GUESS(low); as in the merged skyrim_shared/actors/Actor_6ca170.h
// DispelWornItemEnchantsVisitor::target, TESForm::unk00, FormType::kSkipped, a_entryData, a_object, a_extra, a_item, a_arg2, a_arg3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class EnchantmentItem;
class ExtraDataList;

enum class FormType : std::uint8_t
{
    kSkipped = 0x29
};

class TESForm
{
public:
    EnchantmentItem* GetEnchantment(ExtraDataList* a_extra);  // callee at 0x1e1fd0, declared only

    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

struct ExtraListNode
{
    ExtraDataList* item;  // 00
    ExtraListNode* next;  // 08
};

class InventoryEntryData
{
public:
    ExtraDataList* GetFirstExtraList() const { return extraLists ? extraLists->item : nullptr; }

    TESForm*       object;      // 00
    ExtraListNode* extraLists;  // 08
};

class MagicTarget
{
public:
    void DispelEffectsFromItem(TESForm* a_item, bool a_arg2);  // callee at 0x5d0db0, declared only
};

class InventoryChanges
{
public:
    enum class VisitResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                         // 00
        virtual VisitResult Visit(InventoryEntryData* a_entryData) = 0;                          // 01
        virtual bool        ShouldVisit(InventoryEntryData* a_entryData, TESForm* a_object);      // 02
        virtual VisitResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);  // 03
    };
};

// Visits the worn items and dispels what their enchantments do to the target.
class DispelWornItemEnchantsVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    InventoryChanges::VisitResult Visit(InventoryEntryData* a_entryData) override;  // 01, compared: 0x5d6530

    MagicTarget* target;  // 08
};
static_assert(sizeof(DispelWornItemEnchantsVisitor) == 0x10, "DispelWornItemEnchantsVisitor size");
