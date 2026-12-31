// Source exposure: mixed (community declarations; names from the 2013 linker map; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGuardedRefData, ExtraGuardedRefData::FindGuardByFormIDFunc: EXE_RTTI SYMBOLS(tesv-2013-map)
// ExtraGuardedRefData::GuardInfo, ExtraGuardedRefData::GuardInfo::guard, ExtraGuardedRefData::GuardInfo::unk4, ExtraGuardedRefData::GuardInfo::unk8, ExtraGuardedRefData::guards: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase, BSTArrayBase::count, GuardArray, GuardArray::data, GuardArray::capacity, GuardArray::size, GuardArray::QBuffer, GuardArray::RemoveAt: GUESS(low) STANDIN
// ExtraGuardedRefData::Function1867e0, ExtraGuardedRefData::FindGuard, ExtraGuardedRefData::GuardPredicate, ExtraGuardedRefData::GuardPredicate::check, ExtraGuardedRefData::GuardPredicate::formID, a_predicate, a_info, kNoIndex, a_guard, a_formID, a_index, formID, index, size, behind, moved: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../forms/TESForm.h"
#include "BSExtraData.h"

// The element count of an array; the shared helper moves elements into a gap.
struct BSTArrayBase
{
    void RemoveElements(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_stride);  // callee at 0xce0980

    std::uint32_t count;  // 00
};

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

    // The array of the entries.
    struct GuardArray
    {
        // The entries.
        void* QBuffer() { return data; }

        GuardInfo& operator[](std::uint32_t a_index) { return static_cast<GuardInfo*>(QBuffer())[a_index]; }

        // Takes one entry out; the last entry fills its place.
        void RemoveAt(std::uint32_t a_index)
        {
            const std::uint32_t behind = size.count - a_index - 1;
            const std::uint32_t moved = behind < 1 ? behind : 1;
            size.RemoveElements(data, a_index, size.count - moved, moved, sizeof(GuardInfo));
            --size.count;
        }

        void*         data;      // 00
        std::uint64_t capacity;  // 08
        BSTArrayBase  size;      // 10
    };

    void Function1867e0(const TESForm* a_guard);  // compared: 0x1867e0

    GuardArray guards;  // 10

protected:
    // True when the entry belongs to the guard.
    // noinline: own body at 0x186a90; the image calls it out of line from this function
    __declspec(noinline) static bool FindGuardByFormIDFunc(const GuardInfo& a_info, const std::uint32_t& a_formID) { return a_info.guard == a_formID; }

    std::uint32_t FindGuard(const GuardPredicate& a_predicate);
};
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");
