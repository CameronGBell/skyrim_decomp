// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the sources of the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESContainer: EXE_RTTI
// BaseFormComponent: from declarations/BaseFormComponent.h; BSTArray, BSScrapArrayAllocator: from bscore/BSTArray_ce0a20.h; labelled there
// ContainerObject, TESBoundObject, ContainerItemExtra, count, obj, itemExtra, containerObjects, numContainerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// allowStolenItems: CRASHLOGGER_PDB(59818@2026.10.24)
// AddObjectsTo, a_objects: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "declarations/BaseFormComponent.h"

class TESBoundObject;
struct ContainerItemExtra;

// How many of one object a container starts with.
struct ContainerObject
{
    std::int32_t        count;      // 00
    TESBoundObject*     obj;        // 08
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(ContainerObject) == 0x18, "ContainerObject size");

// Partial view: only the destructor of the virtual functions is listed.
class TESContainer : public BaseFormComponent
{
public:
    ~TESContainer() override;  // 00

    void AddObjectsTo(BSTArray<ContainerObject*, BSScrapArrayAllocator>& a_objects);  // compared: 0x1e0f90

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");
