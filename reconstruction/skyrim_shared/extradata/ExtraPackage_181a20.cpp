// Source exposure: mixed (community headers, CrashLogger PDB names and the run-time type information of the image, through the included header; a location in the Fallout 4 sibling, named by the origin check and not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x181a20 ExtraPackage::ExtraPackage
// CI hash: 0x181a20 ??0ExtraPackage@@QEAA@PEAVTESPackage@@HVObjectRefHandle@@_N22@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_8_o2.cpp:1402 resembles ExtraPackage::ExtraPackage (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none in this file; the included headers name theirs
#include "ExtraPackage_181a20.h"

// Notes the package a reference runs, the step it is at, its target and what has been done of it.
ExtraPackage::ExtraPackage(TESPackage* a_package, std::int32_t a_index, ObjectRefHandle a_target, bool a_actionComplete, bool a_activated, bool a_doneOnce)
{
    package = a_package;
    index = static_cast<std::uint16_t>(a_index);
    target = a_target;
    actionComplete = a_actionComplete;
    activated = a_activated;
    doneOnce = a_doneOnce;
}
