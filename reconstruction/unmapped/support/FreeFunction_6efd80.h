// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Source exposure: mixed (community declarations and CrashLogger PDB names through the included shared headers; the pinned image listing; through the included array header: sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectREFR, TESObjectREFR::Function2f3d30, TESObjectREFR::GetContainer, TESObjectREFR::GetInventoryChanges, TESBoundObject, TESForm, BSPointerHandle, BSHandleRefObject, BSHandleRefObject::refCount, BSHandleRefObject::kRefCountMask, InventoryChanges, InventoryChanges::GetItemCount, BSTArray, BSTArray::Add, BSScrapArrayAllocator, Element6efce0: declared and labelled in the included shared headers and the form and handle headers they include
// FreeFunction_6efd80, Function6efd80, unk00, unk08, unk10, unk18, unk20, unk28, a_object, a_ref, a_value, a_out, space, entry, changes, accepted, handle, HasValue_49dca0, CreateRefHandle17e640, HandleOf: GUESS(low) STANDIN
// g_invalidHandle219e55c: GUESS(low); the null reference handle, spelled as the merged extra-data units spell it
#pragma once

#include <cstdint>

#include "bscore/BSTArray_6efce0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/TESObjectREFR.h"
#include "skyrim_shared/inventory/InventoryChanges.h"

bool HasValue_49dca0(TESBoundObject* a_object, std::uint32_t a_value);                     // callee at 0x49dca0
void CreateRefHandle17e640(BSPointerHandle<TESObjectREFR>& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640
extern const std::uint32_t g_invalidHandle219e55c;

// The handle of a reference; a reference whose count has dropped to zero gets the null handle.
inline BSPointerHandle<TESObjectREFR> HandleOf(TESObjectREFR* a_ref)
{
    BSPointerHandle<TESObjectREFR> handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

// Collects matching objects found on references. Only the members the compared function uses are declared.
struct FreeFunction_6efd80
{
    void Function6efd80(TESBoundObject* a_object, TESObjectREFR* a_ref, std::uint64_t a_value);  // compared: 0x6efd80

    TESObjectREFR*                                 unk00;  // 00; the reference whose space is searched
    std::uint8_t                                   unk08[0x8];
    // An object passes if either filter matches or both filters are disabled.
    std::uint32_t                                  unk10;  // 10; value filter, disabled by zero
    TESBoundObject*                                unk18;  // 18; object filter, disabled by null
    std::uint8_t                                   unk20[0x8];
    BSTArray<Element6efce0, BSScrapArrayAllocator> unk28;  // 28; the objects found
};
