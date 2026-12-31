// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through BSTArray_3aa130.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the bodies named under "Adapted bodies" are adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, MagicFavorites: EXE_RTTI STANDIN; only what these functions need is declared
// FormArrayTail, FormArray: GUESS(low) STANDIN; only what these functions need is declared
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicFavorites::SetFavorite: CRASHLOGGER_PDB(59818@2026.10.24)
// kSpell, kShout, unk00, InsertSlot, kNoIndex, GetData, IndexOf, Compare, Find, InsertAt, InsertSorted: GUESS(low); offsets and sizes are from the listing
// spells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Compare, Find, IndexOf: the steps are those of SortedPointerArray951ab0 in bscore/SortedPointerArray951ab0.h, labelled there
// Adapted bodies: FormArray::Contains, IndexOf, Find and Compare from bscore/SortedPointerArray951ab0.h of this project.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"

class TESForm
{
public:
    static constexpr std::uint8_t kSpell = 0x16;
    static constexpr std::uint8_t kShout = 0x77;

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

// The count of an array, with the step that makes a gap.
class FormArrayTail : public BSTArrayBase
{
public:
    bool InsertSlot(const IAllocatorFunctor& a_allocator, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0
};

// The favourites, sorted by address.
class FormArray : public BSTArrayHeapAllocator, public FormArrayTail
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // noinline: own body at 0x951ab0, compared by the merged unit bscore/SortedPointerArray951ab0.cpp; the image calls it out of line
    __declspec(noinline) bool Contains(TESForm* const& a_form) const { return IndexOf(a_form) != kNoIndex; }
    TESForm** GetData() const { return static_cast<TESForm**>(pBuffer); }
    std::uint32_t IndexOf(TESForm* const& a_form) const
    {
        std::uint32_t index;
        return Find(a_form, index) ? index : kNoIndex;
    }
    // Orders two pointers: 1, 0 or -1.
    static std::int32_t Compare(TESForm* const& a_left, TESForm* const& a_right)
    {
        if (a_left > a_right) {
            return 1;
        }
        if (a_left < a_right) {
            return -1;
        }
        return 0;
    }
    // Binary search: true and the index of the form, else false and the index where it belongs.
    bool Find(TESForm* const& a_form, std::uint32_t& a_index) const
    {
        bool          found = false;
        std::uint32_t index = kNoIndex;
        if (iSize == 0) {
            index = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(iSize) - 1;
            while (low <= high && index == kNoIndex) {
                const std::uint32_t middle = low + ((high - low) >> 1);
                const std::int32_t  order = Compare(a_form, GetData()[middle]);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    index = middle;
                    found = true;
                } else {
                    low = middle + 1;
                }
            }
            if (index == kNoIndex) {
                index = low;
            }
        }
        a_index = index;
        return found;
    }
    // Puts a form at an index; kNoIndex stands for no place and adds nothing.
    void InsertAt(std::uint32_t a_index, TESForm* const& a_form)
    {
        if (a_index == kNoIndex) {
            return;
        }
        if (InsertSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), pBuffer, iAllocSize, a_index, sizeof(TESForm*))) {
            GetData()[a_index] = a_form;
        }
    }
    // Adds the form at its place.
    void InsertSorted(TESForm* const& a_form)
    {
        std::uint32_t index;
        Find(a_form, index);
        InsertAt(index, a_form);
    }
};

class MagicFavorites
{
public:
    void SetFavorite(TESForm* a_form);

    std::uint8_t unk00[0x10];  // 00
    FormArray    spells;       // 10
};
