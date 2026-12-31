// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/TreeArray1343410_1343410.h and unmapped/support/FreeFunction_1473b20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1473c20 std::_Partition_by_median_guess_unchecked<>
// CI hash: 0x1473c20 ??$_Partition_by_median_guess_unchecked@PEAUTreeElement1343410@@UTreeElementOrder1473c20@@@std@@YA?AU?$pair@PEAUTreeElement1343410@@PEAU1@@0@PEAUTreeElement1343410@@0UTreeElementOrder1473c20@@@Z
// 0x14746a0 std::_Pop_heap_hole_by_index<>
// CI hash: 0x14746a0 ??$_Pop_heap_hole_by_index@PEAUTreeElement1343410@@U1@UTreeElementOrder1473c20@@@std@@YAXPEAUTreeElement1343410@@_J1$$QEAU1@UTreeElementOrder1473c20@@@Z
// 0x1474960 std::_Sort_unchecked<>
// CI hash: 0x1474960 ??$_Sort_unchecked@PEAUTreeElement1343410@@UTreeElementOrder1473c20@@@std@@YAXPEAUTreeElement1343410@@0_JUTreeElementOrder1473c20@@@Z
// 0x1474cb0 std::iter_swap<>
// CI hash: 0x1474cb0 ??$iter_swap@PEAUTreeElement1343410@@PEAU1@@std@@YAXPEAUTreeElement1343410@@0@Z
// Adapted bodies: none
#include "TreeElementOrder1473c20.h"

// 0x14746a0 std::_Pop_heap_hole_by_index<>
// Moves the empty place of a heap down to the bottom and then puts a_val where it belongs.
template void std::_Pop_heap_hole_by_index<TreeElement1343410*, TreeElement1343410, TreeElementOrder1473c20>(
    TreeElement1343410*, std::ptrdiff_t, std::ptrdiff_t, TreeElement1343410&&, TreeElementOrder1473c20);

// 0x1473c20 std::_Partition_by_median_guess_unchecked<>
// The step of the standard sort that splits the elements of an array around a middle one; the array is sorted by name after parsing.
template std::pair<TreeElement1343410*, TreeElement1343410*> std::_Partition_by_median_guess_unchecked<TreeElement1343410*, TreeElementOrder1473c20>(
    TreeElement1343410*, TreeElement1343410*, TreeElementOrder1473c20);

// 0x1474960 std::_Sort_unchecked<>
// Sorts a range of elements: by parts, by a heap when that goes too deep, by insertion when the range is short.
template void std::_Sort_unchecked<TreeElement1343410*, TreeElementOrder1473c20>(TreeElement1343410*, TreeElement1343410*, std::ptrdiff_t, TreeElementOrder1473c20);

// 0x1474cb0 std::iter_swap<>
// Exchanges two elements.
template void std::iter_swap<TreeElement1343410*, TreeElement1343410*>(TreeElement1343410*, TreeElement1343410*);
