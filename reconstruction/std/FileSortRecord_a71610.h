// Source exposure: mixed (the pinned image listing and its run-time type information; the merged units of 0xa6de20 and 0xa6e040, whose functions moved here; through the included std/FileSortRecord_a73e60.h and unmapped/support/FileSortRecord_a6f1c0.h, sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: mixed: FileSortRecord::operator= and FileSortRecord::GetFile follow the merged units of their addresses, which this unit replaces (CC0-1.0); the rest is explicit instantiation of the compiler's standard sort for an element and an order written from the pinned image listing; the array and its bodies come from the included bscore/BSTArray_ce0a20.h, labelled there.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// FileSortRecord, GetFile, id, number, name, files, size, time, isAchievementSafe, CopyTo, a_other: from unmapped/support/FileSortRecord_a6f1c0.h, labelled there
// SortByFile_a73e60: from std/FileSortRecord_a73e60.h, labelled there
// QSize, QItems, entry: from bscore/BSTArray_ce0a20.h and bscore/BSFixedString_eb1040.h, labelled there
// Accepts_60ba90, a_file, file, i: GUESS(low); the merged unit of 0x60ba90 declares that function as Obj60ba90::Function60ba90, a static member that takes a pointer to its own class; the merged unit of 0xa6e040 called it with a text, as here
// Adapted bodies: FileSortRecord::operator= follows Functiona6de20 and FileSortRecord::GetFile follows Functiona6e040 of the two merged units that this unit replaces (CC0-1.0); the included bscore/BSTArray_ce0a20.h has BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems after ConstructDefaultItems from src/BSCore/BSTArray.h:427 of the same.
#pragma once

#include "../unmapped/support/FileSortRecord_a6f1c0.h"
#include "FileSortRecord_a73e60.h"

// Whether a file name ends like the name of a plugin, a guess.
extern bool Accepts_60ba90(const char* a_file);  // callee at 0x60ba90
