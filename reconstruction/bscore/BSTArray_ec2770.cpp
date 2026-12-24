// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: explicit instance of the array template of the merged unit bscore/BSTArray_3aa130 (0x3aa130), in the form of this author's own unit for 0x10dad0 (bscore/BSTArray_10dad0), not published yet, for the string class of the merged unit bscore/BSFixedString_eb0f90 and the scratch allocator.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xec2770 BSTArray<BSFixedString, BSScrapArrayAllocator_ec2770>::Add<const char*>
// CI hash: 0xec2770 ??$Add@PEBD@?$BSTArray@VBSFixedString@@VBSScrapArrayAllocator_ec2770@@@@QEAAIPEBD@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_3aa130.h
#include "BSTArray_ec2770.h"

// Appends the pooled string for a C string to a scratch array; returns its index, or 0xFFFFFFFF when there is no room.
template std::uint32_t BSTArray<BSFixedString, BSScrapArrayAllocator_ec2770>::Add<const char*>(const char*);
