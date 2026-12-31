// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// InventoryChanges::SendContainerChangedEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::owner, InventoryChanges::entryList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, ScriptEventSourceHolder, BSTEventSource, SendEvent, a_event: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESContainerChangedEvent, oldContainer, newContainer, baseObj, itemCount, reference, uniqueID, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bsscript/ScriptEventSourceHolder_1da8f0.h
// a_extraList, a_oldContainer, a_baseObj, unk000, containerChangedSource, unk00: GUESS(low)
// ExtraDataList: from skyrim_shared/extradata/ExtraDataList_6b3a20.h; ObjectRefHandlePtr, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_4792c0.h; labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/extradata/ExtraDataList_6b3a20.h"
#include "../forms/TESForm.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// Tells that things went from one container to another. The forms are given by their numbers, 0 stands for none.
struct TESContainerChangedEvent
{
    std::uint32_t oldContainer;  // 00
    std::uint32_t newContainer;  // 04
    std::uint32_t baseObj;       // 08
    std::int32_t  itemCount;     // 0C
    std::uint32_t reference;     // 10
    std::uint16_t uniqueID;      // 14
};
static_assert(sizeof(TESContainerChangedEvent) == 0x18, "TESContainerChangedEvent size");

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2413e0, for TESContainerChangedEvent
};

class ScriptEventSourceHolder
{
public:
    std::uint8_t                             unk000[0x318];           // 000
    BSTEventSource<TESContainerChangedEvent> containerChangedSource;  // 318
};
static_assert(offsetof(ScriptEventSourceHolder, containerChangedSource) == 0x318, "ScriptEventSourceHolder::containerChangedSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

class InventoryChanges
{
public:
    void SendContainerChangedEvent(ExtraDataList* a_extraList, TESForm* a_oldContainer, TESForm* a_baseObj, std::int32_t a_count);  // compared: 0x23f640

    void*          entryList;  // 00
    TESObjectREFR* owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x8, "InventoryChanges::owner offset");
