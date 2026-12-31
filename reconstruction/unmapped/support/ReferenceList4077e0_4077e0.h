// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReferenceList4077e0, Contains, Entry4077e0, Entry4077e0::formID, a_handle, count, entries, i, reference, unk04, wanted, ObjectRefHandle, RefPtr17ebe0: GUESS(low)
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESForm: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct Entry4077e0
{
    std::uint32_t formID;  // 0
    std::uint32_t unk04;   // 4
};
static_assert(sizeof(Entry4077e0) == 0x8, "Entry4077e0 size");

class ReferenceList4077e0
{
public:
    // True when the list holds the form identifier of the reference.
    bool Contains(const ObjectRefHandle& a_handle) const;  // compared: 0x4077e0

    Entry4077e0* entries;  // 00
    std::int32_t count;    // 08
};
static_assert(offsetof(ReferenceList4077e0, count) == 0x08, "ReferenceList4077e0::count offset");
