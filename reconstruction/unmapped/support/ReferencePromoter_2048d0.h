// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases the handle lookup needs
// ReferencePromoter, ReferencePromoter::PromoteAll, ReferencePromoter::Promote_204ba0, kPromoteContext, a_references, a_reference, a_owner, a_unk, ReferencePointer: GUESS(low); one caller passes a quest and its promotedRefs, and the merged QueuedPromoteReferencesTask_204160.h uses the same object
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Makes references persistent on behalf of a form. No data member is used here.
class ReferencePromoter
{
public:
    // The allocation context the function works in.
    static constexpr std::uint32_t kPromoteContext = 0x67;

    void PromoteAll(const BSTArray<ObjectRefHandle>& a_references, TESForm* a_owner);  // compared: 0x2048d0

    bool Promote_204ba0(TESObjectREFR* a_reference, TESForm* a_owner, bool a_unk);  // declared only
};
