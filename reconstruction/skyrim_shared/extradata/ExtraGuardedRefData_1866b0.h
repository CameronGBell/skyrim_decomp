// Source exposure: mixed (community declarations; names from the 2013 linker map; the pinned image listing; the Fallout 4 sibling through the merged header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGuardedRefData, ExtraGuardedRefData::FindGuardByFormIDFunc: EXE_RTTI SYMBOLS(tesv-2013-map)
// ExtraGuardedRefData::GuardInfo, ExtraGuardedRefData::GuardInfo::guard, ExtraGuardedRefData::GuardInfo::unk4, ExtraGuardedRefData::GuardInfo::unk8, ExtraGuardedRefData::guards: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraGuardedRefData::Function1866b0, ExtraGuardedRefData::FindGuard, ExtraGuardedRefData::SetGuard, ExtraGuardedRefData::GuardArray, a_guards, a_index, info, GetGuard, ExtraGuardedRefData::GuardPredicate, ExtraGuardedRefData::GuardPredicate::check, ExtraGuardedRefData::GuardPredicate::formID, a_predicate, a_info, kNoIndex, a_guard, a_value, a_flag, a_formID, formID, index, size: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from BSTArray_3aa130.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../forms/TESForm.h"
#include "BSExtraData.h"

static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");

class ExtraGuardedRefData : public BSExtraData
{
public:
    struct GuardInfo
    {
        std::uint32_t guard;  // 0
        std::uint32_t unk4;   // 4
        bool          unk8;   // 8
    };
    static_assert(sizeof(GuardInfo) == 0xC, "GuardInfo size");

    // A check together with the form ID it looks for.
    struct GuardPredicate
    {
        bool operator()(const GuardInfo& a_info) const { return check(a_info, formID); }

        bool (*check)(const GuardInfo& a_info, const std::uint32_t& a_formID);
        const std::uint32_t& formID;
    };

    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    ~ExtraGuardedRefData() override;

    void Function1866b0(const TESForm* a_guard, std::uint32_t a_value, bool a_flag);  // compared: 0x1866b0

    using GuardArray = BSTArray<GuardInfo, BSTArrayHeapAllocator>;

    static GuardInfo& GetGuard(GuardArray& a_guards, std::uint32_t a_index) { return static_cast<GuardInfo*>(a_guards.QBuffer())[a_index]; }

    GuardArray guards;  // 10

protected:
    // True when the entry belongs to the guard.
    // noinline: own body at 0x186a90; the image calls it out of line from this function
    __declspec(noinline) static bool FindGuardByFormIDFunc(const GuardInfo& a_info, const std::uint32_t& a_formID) { return a_info.guard == a_formID; }

    static std::uint32_t FindGuard(GuardArray& a_guards, const GuardPredicate& a_predicate);
    static void          SetGuard(GuardArray& a_guards, std::uint32_t a_formID, std::uint32_t a_value, bool a_flag);
};
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");
