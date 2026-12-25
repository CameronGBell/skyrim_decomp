// Source exposure: mixed (the pinned image listing; the included hkBool header keeps its own labels; the public Fallout 4 sibling, opened only after the match).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_a_o2.cpp:269 resembles hkAlgorithm::quickSortRecursive (opened only after this unit had matched; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// hkAlgorithm, quickSortRecursive, T, Less, a_items, a_first, a_last, a_less, low, high, pivot, held: GUESS(low)
// Itemab96a0, Itemab9860, Itemabc770, Itemb61fa0, Itemba4450, Item10d9990, Item10d9b50: GUESS(low) STANDIN; the sorted types are unknown, only pointers to them are used
#pragma once

#include "../../bshavok/hkBool.h"

struct Itemab96a0;
struct Itemab9860;
struct Itemabc770;
struct Itemb61fa0;
struct Itemba4450;
struct Item10d9990;
struct Item10d9b50;

namespace hkAlgorithm
{
    // Sorts the items from a_first to a_last, both included. The lower part is sorted by a call, the upper part by the loop.
    template <class T, class Less>
    void quickSortRecursive(T* a_items, int a_first, int a_last, Less a_less);

    template <class T, class Less>
    void quickSortRecursive(T* a_items, int a_first, int a_last, Less a_less)
    {
        for (;;) {
            int high = a_last;
            int low = a_first;
            // alignas: guess: the same template also sorts items that hold vectors, which need 16-byte alignment
            alignas(16) T pivot = a_items[(low + high) >> 1];
            do {
                while (a_less(a_items[low], pivot)) {
                    ++low;
                }
                while (a_less(pivot, a_items[high])) {
                    --high;
                }
                if (high < low) {
                    break;
                }
                if (high != low) {
                    T held = a_items[high];
                    a_items[high] = a_items[low];
                    a_items[low] = held;
                }
                --high;
                ++low;
            } while (low <= high);
            if (a_first < high) {
                quickSortRecursive(a_items, a_first, high, a_less);
            }
            if (low >= a_last) {
                return;
            }
            a_first = low;
        }
    }

    // The compared copies.
    extern template void quickSortRecursive<Itemab96a0*>(Itemab96a0**, int, int, hkBool (*)(const Itemab96a0*, const Itemab96a0*));  // compared: 0xab96a0
    extern template void quickSortRecursive<Itemab9860*>(Itemab9860**, int, int, hkBool (*)(const Itemab9860*, const Itemab9860*));  // compared: 0xab9860
    extern template void quickSortRecursive<Itemabc770*>(Itemabc770**, int, int, hkBool (*)(const Itemabc770*, const Itemabc770*));  // compared: 0xabc770
    extern template void quickSortRecursive<Itemb61fa0*>(Itemb61fa0**, int, int, hkBool (*)(const Itemb61fa0*, const Itemb61fa0*));  // compared: 0xb61fa0
    extern template void quickSortRecursive<Itemba4450*>(Itemba4450**, int, int, hkBool (*)(const Itemba4450*, const Itemba4450*));  // compared: 0xba4450
    extern template void quickSortRecursive<Item10d9990*>(Item10d9990**, int, int, hkBool (*)(const Item10d9990*, const Item10d9990*));  // compared: 0x10d9990
    extern template void quickSortRecursive<Item10d9b50*>(Item10d9b50**, int, int, hkBool (*)(const Item10d9b50*, const Item10d9b50*));  // compared: 0x10d9b50
}  // namespace hkAlgorithm
