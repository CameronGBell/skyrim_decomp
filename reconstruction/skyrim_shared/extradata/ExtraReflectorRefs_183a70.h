// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling through the merged header bscore/BSTArray_3aa130.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraReflectorRefs: EXE_RTTI
// ExtraReflectorRefs::refs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, only what this function reads
// ExtraReflectorRefs::Function183a70, FindHandle, TESObjectREFR::CreateRefHandle, kNoIndex, a_ref, a_array, a_handle, size, index: GUESS(low)
// Element18fc50, Function18fc50, BSTArray: from FreeFunction_18fc50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../unmapped/support/FreeFunction_18fc50.h"
#include "BSExtraData.h"

class TESObjectREFR
{
public:
    // The reference's 32-bit handle.
    Element18fc50 CreateRefHandle();  // callee at 0x2f60c0
};

class ExtraReflectorRefs : public BSExtraData
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    ~ExtraReflectorRefs() override;

    void Function183a70(TESObjectREFR* a_ref);  // compared: 0x183a70

    BSTArray<Element18fc50, BSTArrayHeapAllocator> refs;  // 10

private:
    static std::uint32_t FindHandle(BSTArray<Element18fc50, BSTArrayHeapAllocator>& a_array, const Element18fc50& a_handle);
};
static_assert(sizeof(ExtraReflectorRefs) == 0x28, "ExtraReflectorRefs size");
