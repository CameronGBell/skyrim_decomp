// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: reconstructed with array operations adapted from the project sources named in Obj951650.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj951650, Function951650, FormList, Resize, SortRange, Sort, Partition, ByAddress: GUESS(low) STANDIN
// a_buffer, a_compare, a_first, a_last, count, id, pivot, i, j, last, compare, tmp, slots, slot, ok, ResizeSlots, Swap, unk00: GUESS(low)
// TESForm: EXE_RTTI
// TESForm::LookupByID, MagicFavorites::spells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hotkeys: CRASHLOGGER_PDB(59818@2026.10.24); MagicFavorites::hotkeys
// BGSLoadGameBuffer, BSTArray: from the shared headers below, labelled there.
// Adapted bodies: SortRange and Partition follow FreeFunction_951920.cpp and SortedPointers951880_951880.cpp (CC0-1.0).
// Adapted bodies: ByAddress and Swap follow SortedPointers951880_951880.h (CC0-1.0), comparing form pointers instead of integers.
// Adapted bodies: ResizeSlots follows BSTArrayResizeTrivial1::Op17fe90 in reconstruction/unmapped/wrappers/BSTArrayResizeTrivial1.cpp, using the array allocator directly.
#pragma once
#include "bscore/BSTArray_3ac6e0.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_189950.h"

class TESForm;

struct Obj951650
{
    // Typed view of the two arrays in MagicFavorites. FreeFunction_951920.h
    // describes the same quicksort with integer entries.
    struct FormList : BSTArray<TESForm*>
    {
        struct ByAddress
        {
            // Order forms by their addresses.
            int operator()(TESForm* const& a_first, TESForm* const& a_last) const { return a_first > a_last ? 1 : (a_first < a_last ? -1 : 0); }
        };

        bool Resize(unsigned count);  // callee at 0x17fe90

        // Grow the hotkey store when the saved list exceeds its capacity.
        bool ResizeSlots(unsigned count)
        {
            bool ok = true;
            if (count && count != size && count > capacity) {
                if (capacity == 0) {
                    ok = Allocate(count, sizeof(TESForm*));
                } else {
                    ok = Reallocate(count, size, 0, 0, sizeof(TESForm*));
                }
            }
            if (ok) {
                size = count;
            }
            return ok;
        }

        void Sort(const ByAddress&, unsigned, unsigned);  // 0x951920

        // Apply the first quicksort step, leaving the two subranges to Sort.
        // Its range check is shared with the recursive body at 0x951920.
        void SortRange(const ByAddress& a_compare, unsigned a_first, unsigned a_last)
        {
            if (a_first >= a_last) {
                return;
            }
            unsigned j = Partition(a_compare, a_first, a_last);
            if (j > 0) {
                Sort(a_compare, a_first, j - 1);
            }
            if (j < size - 1) {
                Sort(a_compare, j + 1, a_last);
            }
        }

        // Put the first form between the lower and upper partitions.
        unsigned Partition(const ByAddress& a_compare, unsigned a_first, unsigned last)
        {
            auto& pivot = (*this)[a_first];
            unsigned i = a_first;
            unsigned j = last;
            while (i < j) {
                while (i < j && a_compare((*this)[j], pivot) > 0) {
                    --j;
                }
                while (i < j && a_compare((*this)[i], pivot) <= 0) {
                    ++i;
                }
                if (i < j) {
                    Swap((*this)[i], (*this)[j]);
                }
            }
            Swap((*this)[a_first], (*this)[j]);
            return j;
        }

        // Exchange two form slots.
        static void Swap(TESForm*& a_first, TESForm*& a_last)
        {
            auto* tmp = a_first;
            a_first = a_last;
            a_last = tmp;
        }
    };

    static TESForm* LookupByID(unsigned id);  // callee at 0x1e5860
    void Function951650(BGSLoadGameBuffer& a_buffer);

    char unk00[0x10];
    FormList spells;
    FormList hotkeys;
};
