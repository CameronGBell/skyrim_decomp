// Source exposure: mixed (community headers; compared functions from the pinned image, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData::GetFirstExtraList, ExtraListNode, ExtraListNode::item, ExtraListNode::next: GUESS(low); inline accessors and the head node of the entry's extra-list list
// AIProcess EnchantmentItem ExtraDataList TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData InventoryEntryData::object InventoryEntryData::extraLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x00 and 0x08, NG types the list as BSSimpleList
// AIProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24); callee at RVA 0x720660, the address suffix of the recorded name is dropped
// Actor::GetEquippedWeaponEnchantment: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// TESForm::GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

class EnchantmentItem;

struct ExtraListNode
{
    ExtraDataList* item;  // 0x00
    ExtraListNode* next;  // 0x08
};

class InventoryEntryData
{
public:
    TESForm* object;            // 0x00
    ExtraListNode* extraLists;  // 0x08

    ExtraDataList* GetFirstExtraList() const { return extraLists ? extraLists->item : nullptr; }
};

class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand);
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess");
