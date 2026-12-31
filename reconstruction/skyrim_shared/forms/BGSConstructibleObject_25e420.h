// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSConstructibleObject, BGSConstructibleObject::Function25e420: GUESS(low)
// InventoryUtils, ItemFilter, QuestItemFilter: EXE_RTTI
// ItemFilter::Accepts, QuestItemFilter::Accepts, a_entry, InventoryEntryData: GUESS(low)
// TESObjectREFR, TESObjectREFR::GetInventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::singleton: GUESS(low); the global pointer at RVA 0x3230778
// InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::Function239600, a_boundObject, a_filter: GUESS(low); the callee at RVA 0x239600
// ContainerObject, ContainerObject::count, ContainerObject::obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer names these fields containerObjects and numContainerObjects in the community header; they are flattened here into BGSConstructibleObject as a partial view: GUESS(low)
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, kInventory: GUESS(low); the parameter value is passed through from the caller
// BGSConstructibleObject::containerObjects, BGSConstructibleObject::numContainerObjects, unk00, unk04, unk34, a_formType, filter, have, result, i, entry: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

enum class FormType : int { kInventory = 3 };

class TESBoundObject;
class InventoryChanges;
class InventoryEntryData;

namespace InventoryUtils {
class ItemFilter {
public:
    virtual ~ItemFilter();
    virtual bool Accepts(InventoryEntryData* a_entry) const;
};

class QuestItemFilter : public ItemFilter {
public:
    bool Accepts(InventoryEntryData* a_entry) const override;
};
}

class ContainerObject {
public:
    std::int32_t count;
    std::uint32_t unk04;
    TESBoundObject* obj;
    void* itemExtra;
};

class TESObjectREFR {
public:
    InventoryChanges* GetInventoryChanges(FormType a_type) const;
};

class PlayerCharacter : public TESObjectREFR {
public:
    static PlayerCharacter* singleton;
};

class InventoryChanges {
public:
    std::int32_t Function239600(TESBoundObject* a_boundObject, InventoryUtils::ItemFilter* a_filter);
};

class BGSConstructibleObject {
public:
    bool Function25e420(FormType a_formType);  // compared: 0x25e420

    std::uint8_t unk00[0x28];
    ContainerObject** containerObjects;  // 0x28
    std::uint32_t numContainerObjects;    // 0x30
    std::uint8_t unk34[0x24];
};
