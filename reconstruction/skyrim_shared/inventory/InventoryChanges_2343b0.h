// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the inlined search for an entry is the merged one in InventoryChanges_23f0c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::GetContainer, TESContainer, TESContainer::~TESContainer, containerObjects, numContainerObjects, ContainerObject, ContainerObject::count, ::obj, formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// total, container, objects, object, entry, node, extra, reference, numObjects, i: GUESS(low)
// InventoryChanges, InventoryEntryData, BSSimpleList: from InventoryChanges_23f0c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "InventoryChanges_23f0c0.h"
#include "../forms/TESForm_6b3a20.h"

static_assert(offsetof(TESBoundObject, formID) == 0x14, "TESBoundObject::formID offset");

// An object that a container holds from the start.
struct ContainerObject
{
    std::int32_t    count;  // 00
    TESBoundObject* obj;    // 08
};
static_assert(offsetof(ContainerObject, obj) == 0x08, "ContainerObject::obj offset");

// What a container holds from the start.
class TESContainer
{
public:
    virtual ~TESContainer();  // 00

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");

// Partial view: only the function called here.
class TESObjectREFR
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
};
