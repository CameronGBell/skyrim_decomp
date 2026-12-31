// Source exposure: mixed (names, declarations and the body from the sibling decompilation, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, rewritten after the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_3_f2.cpp:7
// 0xf14ae0 Functionf14ae0
// CI hash: 0xf14ae0 ?Functionf14ae0@@YAXPEAUIndexSorter_f14ae0@@HH@Z
// Labels: in the header of this unit.
// Adapted bodies: Functionf14ae0, from src/f4staging/f4blk_141bd0000_3_f2.cpp (0x141bd3460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_f14ae0.h"

// 0xf14ae0
// Quicksort of the index array by value, largest value first: the pivot leaves a hole that the two scans fill in turn,
// then the parts on both sides of it are sorted.
void Functionf14ae0(IndexSorter_f14ae0* sorter, int left, int right)
{
    int firstLeft = left;
    int firstRight = right;
    std::uint16_t pivot = sorter->indexes[left];
    float pivotValue = sorter->values[pivot];
    while (left < right) {
        while (pivotValue >= sorter->values[sorter->indexes[right]] && left < right) {
            --right;
        }
        if (left != right) {
            sorter->indexes[left] = sorter->indexes[right];
            ++left;
        }
        while (pivotValue <= sorter->values[sorter->indexes[left]] && left < right) {
            ++left;
        }
        if (left != right) {
            sorter->indexes[right] = sorter->indexes[left];
            --right;
        }
    }
    sorter->indexes[left] = pivot;
    int middle = left;
    left = firstLeft;
    right = firstRight;
    if (left < middle) {
        Functionf14ae0(sorter, left, middle - 1);
    }
    if (right > middle) {
        Functionf14ae0(sorter, middle + 1, right);
    }
}
