// Source exposure: mixed (community headers; declarations from another unit; the pinned image listing). The sibling part of the included array header is not used.
// Code origin: original reconstruction from the pinned image listing; member names and layout follow the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSListForm, forms, scriptAddedTempForms, scriptAddedFormCount, kAddedForm, a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSListForm::Function320650: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/controls/MessageHandler_fdca20.h"
#include "TESForm.h"

// The change flag of a list whose script added forms changed.
constexpr std::uint32_t kAddedForm = 0x80000000;

// noinline: the game has the erase for eight byte elements out of line at 0x286180, and 0x320650 calls it there.
extern template void BSTArray<TESForm*, BSTArrayHeapAllocator>::Erase(std::uint32_t, std::uint32_t);  // callee at 0x286180

// A form list: its own forms, with the ones scripts add at run time.
class BGSListForm : public TESForm
{
public:
    // Takes back one form that a script added.
    void Function320650(TESForm* a_form);  // compared: 0x320650

    BSTArray<TESForm*, BSTArrayHeapAllocator>  forms;                 // 20
    BSTArray<FormID, BSTArrayHeapAllocator>*   scriptAddedTempForms;  // 38
    std::uint32_t                              scriptAddedFormCount;  // 40
};
static_assert(offsetof(BGSListForm, scriptAddedTempForms) == 0x38, "BGSListForm::scriptAddedTempForms offset");
