// Source exposure: mixed (the pinned image listing and its run-time type information; through the included unmapped/support/FileSortRecord_a6f1c0.h, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the compiler's standard sort for an element and an order written from the pinned image listing; the array and its bodies come from the included bscore/BSTArray_ce0a20.h, labelled there.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a20000_b_f4.cpp:22 resembles BSTArray::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141200690.cpp:34 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4_mbstarray.cpp:68 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xa714e0 std::_Med3_unchecked<>
// CI hash: 0xa714e0 ??$_Med3_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@00USortByFile_a73e60@@@Z
// 0xa712e0 std::_Make_heap_unchecked<>
// CI hash: 0xa712e0 ??$_Make_heap_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@0USortByFile_a73e60@@@Z
// 0xa73e60 std::_Sort_unchecked<>
// CI hash: 0xa73e60 ??$_Sort_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@0_JUSortByFile_a73e60@@@Z
// 0xa74320 FileSortRecord::FileSortRecord
// CI hash: 0xa74320 ??0FileSortRecord@@QEAA@AEBU0@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), and BSTArray::ConstructItems after ConstructDefaultItems from src/BSCore/BSTArray.h:427 of the same, in the included bscore/BSTArray_ce0a20.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FileSortRecord_a73e60.h"

// The standard sort of an array of records. The other three functions of this unit have no text of their own here: two are
// steps of the library's sort, and 0xa74320 is the copy constructor that FileSortRecord leaves implicit.
template void std::_Sort_unchecked<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord*, std::ptrdiff_t, SortByFile_a73e60);
