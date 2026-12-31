// Source exposure: mixed (the pinned image listing and its run-time type information; through the included unmapped/support/FileSortRecord_a6f1c0.h, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the compiler's standard sort for an element and an order written from the pinned image listing; the array and its bodies come from the included bscore/BSTArray_ce0a20.h, labelled there.
// FileSortRecord, GetFile: from unmapped/support/FileSortRecord_a6f1c0.h, labelled there
// SortByFile_a73e60, swap, saved, a_left, a_right: GUESS(low) STANDIN
// Adapted bodies: none here; the included bscore/BSTArray_ce0a20.h has some and names them.
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <utility>

#include "../unmapped/support/FileSortRecord_a6f1c0.h"

// Exchanges two records; the standard library finds it next to the class.
// noexcept: the exception data of 0xa74010, the step of the sort that exchanges two records, has a terminate state that covers it.
inline void swap(FileSortRecord& a_left, FileSortRecord& a_right) noexcept
{
    FileSortRecord saved = std::move(a_left);
    a_left = std::move(a_right);
    a_right = std::move(saved);
}

// Orders records by their file names.
struct SortByFile_a73e60
{
    // NOTE: original takes both records by value.
    bool operator()(FileSortRecord a_left, FileSortRecord a_right) const { return std::strcmp(a_left.GetFile(), a_right.GetFile()) < 0; }
};
