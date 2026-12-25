// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference, papyrus::ObjectReference::RemoveAllItems, ExtraDataList::GetInventoryChanges, InventoryChanges::RemoveAllItems: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, InventoryChanges, PlayerCharacter, TESObjectREFR, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_ref, a_moveToRef, a_arg4, a_keepOwnership, a_arg6: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of InventoryChanges::RemoveAllItems there
// PlayerCharacter::Function74ad20, g_player3230778, a_subject: GUESS(low); the names the merged unit bsscript/GameFunctions_365b80.h uses
// GetInventoryChangesOf, a_list, TESObjectREFR::unk00, a_removeQuestItems, a_vm, a_stackId, a_self, a_transferTo, changes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class InventoryChanges
{
public:
    // The merged unit skyrim_shared/inventory/InventoryChanges_239e60.h declares five parameters, without a_removeQuestItems.
    // This call passes six, as the one in skyrim_shared/refs/TESObjectREFR_2f39f0.cpp does.
    void RemoveAllItems(TESObjectREFR* a_ref, TESObjectREFR* a_moveToRef, bool a_arg4, bool a_keepOwnership, bool a_arg6,
                        bool a_removeQuestItems);  // callee at 0x239e60
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // callee at 0x164c20
};

// The inventory changes of an extra data list, or null when there is no list.
inline InventoryChanges* GetInventoryChangesOf(ExtraDataList* a_list)
{
    return a_list ? a_list->GetInventoryChanges() : nullptr;
}

// A reference. Only its extra data is declared.
class TESObjectREFR
{
public:
    std::uint8_t  unk00[0x70];  // 00
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class PlayerCharacter
{
public:
    void Function74ad20(TESObjectREFR* a_subject);  // callee at 0x74ad20
};

extern PlayerCharacter* g_player3230778;

namespace papyrus
{
    // The natives of the ObjectReference script.
    class ObjectReference
    {
    public:
        static void RemoveAllItems(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, TESObjectREFR* a_transferTo,
                                   bool a_keepOwnership, bool a_removeQuestItems);
    };
}
