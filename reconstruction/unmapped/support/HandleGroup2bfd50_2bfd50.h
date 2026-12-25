// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HandleOwner2bfd50, HandleGroup2bfd50, ReferenceVisitor2bfd50, ForEachReference, Visit, VisitResult, kStop, kContinue, a_reference, a_visitor, group, handles, it, last, reference, result, unk000, unk08: GUESS(low)
// TESObjectREFR, ObjectRefHandle, RefPtr17ed00: STANDIN GUESS(low); as in the merged BSAnimNoteReceiver_2212d0.h
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

enum class VisitResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

// Work that is done for each reference.
class ReferenceVisitor2bfd50
{
public:
    virtual ~ReferenceVisitor2bfd50();                             // 00
    virtual VisitResult Visit(TESObjectREFR* a_reference) = 0;  // 01
};

struct HandleGroup2bfd50
{
    std::uint8_t                                     unk000[0x130];  // 000
    BSTArray<ObjectRefHandle, BSTArrayHeapAllocator> handles;        // 130
};
static_assert(offsetof(HandleGroup2bfd50, handles) == 0x130, "HandleGroup2bfd50::handles offset");

class HandleOwner2bfd50
{
public:
    // Shows each reference of the group to a visitor.
    void ForEachReference(ReferenceVisitor2bfd50& a_visitor);  // compared: 0x2bfd50

    std::uint8_t       unk000[0x130];  // 000
    HandleGroup2bfd50* group;          // 130
};
static_assert(offsetof(HandleOwner2bfd50, group) == 0x130, "HandleOwner2bfd50::group offset");
