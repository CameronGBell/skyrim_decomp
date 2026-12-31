// Source exposure: mixed (the pinned image listing and its run-time type information; the merged units of 0xa6de20 and 0xa6e040, whose functions moved here; through the included std/FileSortRecord_a73e60.h and unmapped/support/FileSortRecord_a6f1c0.h, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: mixed: FileSortRecord::operator= and FileSortRecord::GetFile follow the merged units of their addresses, which this unit replaces (CC0-1.0); the rest is explicit instantiation of the compiler's standard sort for an element and an order written from the pinned image listing; the array and its bodies come from the included bscore/BSTArray_ce0a20.h, labelled there.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// 0xa71610 std::_Partition_by_median_guess_unchecked<>
// CI hash: 0xa71610 ??$_Partition_by_median_guess_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YA?AU?$pair@PEAUFileSortRecord@@PEAU1@@0@PEAUFileSortRecord@@0USortByFile_a73e60@@@Z
// 0xa70840 std::_Insertion_sort_unchecked<>
// CI hash: 0xa70840 ??$_Insertion_sort_unchecked@PEAUFileSortRecord@@USortByFile_a73e60@@@std@@YAPEAUFileSortRecord@@PEAU1@QEAU1@USortByFile_a73e60@@@Z
// 0xa73490 std::_Pop_heap_hole_by_index<>
// CI hash: 0xa73490 ??$_Pop_heap_hole_by_index@PEAUFileSortRecord@@U1@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@_J1$$QEAU1@USortByFile_a73e60@@@Z
// 0xa739a0 std::_Push_heap_by_index<>
// CI hash: 0xa739a0 ??$_Push_heap_by_index@PEAUFileSortRecord@@U1@USortByFile_a73e60@@@std@@YAXPEAUFileSortRecord@@_J1$$QEAU1@USortByFile_a73e60@@@Z
// 0xa6de20 FileSortRecord::operator=
// CI hash: 0xa6de20 ??4FileSortRecord@@QEAAAEAU0@AEBU0@@Z
// 0xa6e040 FileSortRecord::GetFile
// CI hash: 0xa6e040 ?GetFile@FileSortRecord@@QEBAPEBDXZ
// Labels: in the headers.
// Adapted bodies: FileSortRecord::operator= follows Functiona6de20 and FileSortRecord::GetFile follows Functiona6e040 of the two merged units that this unit replaces (CC0-1.0); the included bscore/BSTArray_ce0a20.h has BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems after ConstructDefaultItems from src/BSCore/BSTArray.h:427 of the same.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FileSortRecord_a71610.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <utility>

// Copies a record except for its last flag.
// NOTE: original leaves isAchievementSafe as it was, and goes on when there is no memory for the copy of the files.
FileSortRecord& FileSortRecord::operator=(const FileSortRecord& a_other)
{
    id = a_other.id;
    number = a_other.number;
    name = a_other.name;
    a_other.files.CopyTo(files);
    size = a_other.size;
    time = a_other.time;
    return *this;
}

// The first file name that is the name of a plugin (a guess), or an empty text.
const char* FileSortRecord::GetFile() const
{
    for (std::uint32_t i = 0; i < files.QSize(); ++i) {
        const char* const file = files.QItems()[i].entry;
        if (Accepts_60ba90(file)) {
            return file;
        }
    }
    // literal: OBSERVED; empty string
    return "";
}

// The step of the standard sort that splits a range of records around a middle one.
template std::pair<FileSortRecord*, FileSortRecord*> std::_Partition_by_median_guess_unchecked<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord*, SortByFile_a73e60);

// The step of the same sort that puts a short range of records in order.
template FileSortRecord* std::_Insertion_sort_unchecked<FileSortRecord*, SortByFile_a73e60>(FileSortRecord*, FileSortRecord* const, SortByFile_a73e60);

// A step of the same sort for a heap of records: moves a hole down to the last level and puts a record into it.
template void std::_Pop_heap_hole_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);

// A step of the same sort for a heap of records: moves a hole up to the place of a record and puts the record into it.
template void std::_Push_heap_by_index<FileSortRecord*, FileSortRecord, SortByFile_a73e60>(FileSortRecord*, std::ptrdiff_t, std::ptrdiff_t, FileSortRecord&&, SortByFile_a73e60);
