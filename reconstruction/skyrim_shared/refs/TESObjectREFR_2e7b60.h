// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h and skyrim_shared/forms/BaseFormComponent.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// TESObjectREFR::Function2e7b60, InventoryChanges::Function22b990, ExtraDataList::Function161750, GetBaseContainer, g_invalidHandle219e55c, a_target, a_count, a_flag, a_flag2: GUESS(low)
// kPersistent, ContainerObject, containerObjects, numContainerObjects, allowStolenItems, TESBoundAnimObject, TESContainer, TESObjectCONT, TESActorBase, TESNPC, TESObjectREFR::MakeInventoryChanges, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasPersistentFlag, a_form, unk20, FORMTYPE, a_object, a_out, a_ref, container, changes, handle: GUESS(low)
// TESObjectREFR, ObjectRefHandle, TESBoundObject, extraList, objectReference, data: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// Adapted bodies: none known.
// BaseFormComponent: from skyrim_shared/forms/BaseFormComponent.h, labelled there
// TESForm, formFlags, formType: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_1d9d90.h"
#include "skyrim_shared/forms/BaseFormComponent.h"

// The record flag of a form that stays in the game when its cell is unloaded.
constexpr std::uint32_t kPersistent = 1 << 10;

// Whether that flag is set in the form.
inline bool HasPersistentFlag(const TESForm* a_form)
{
    return (a_form->formFlags & kPersistent) != 0;
}

struct ContainerObject;

// The list of objects a container or an actor base starts with.
class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

// Partial view: the container base lies at 0x30.
class TESBoundAnimObject : public TESBoundObject
{
public:
    std::uint8_t unk20[0x10];  // 20
};

class TESObjectCONT : public TESBoundAnimObject, public TESContainer
{
public:
    static constexpr std::uint8_t FORMTYPE = 0x1C;

};

// Partial view: the container base lies at 0x88.
class TESActorBase : public TESBoundObject
{
public:
    std::uint8_t unk20[0x68];  // 20
};

class TESNPC : public TESActorBase, public TESContainer
{
public:
    static constexpr std::uint8_t FORMTYPE = 0x2B;
};

// Partial view: only the member called here is declared.
class InventoryChanges
{
public:
    void Function22b990(TESObjectREFR* a_target, std::int32_t a_count, bool a_flag, bool a_flag2);  // callee at 0x22b990
};

void CreateRefHandle(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

// inline: the container of a container or NPC base object; null for every other form type.
inline TESContainer* GetBaseContainer(TESBoundObject* a_object)
{
    if (a_object) {
        switch (a_object->formType) {
        case TESObjectCONT::FORMTYPE:
            return static_cast<TESObjectCONT*>(a_object);
        case TESNPC::FORMTYPE:
            return static_cast<TESNPC*>(a_object);
        }
    }
    return nullptr;
}
