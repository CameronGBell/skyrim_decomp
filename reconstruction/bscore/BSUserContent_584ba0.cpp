// Source exposure: mixed (the pinned image listing; the image's run-time type information; the declarations of the merged unit unmapped/support/BSUserContent, which draw on community headers and the image's run-time type information; the included headers bscore/BSString_10d710.h and bscore/BSTArray_ce0a20.h, which draw on sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the classes and their members are those of the merged unit unmapped/support/BSUserContent, written with the string and the array of this folder; TextPairKey, TextPairEntry, UserContentTail, the two classes that are only named and the copy constructor are written from the pinned image listing; the element types of the arrays at 1B0, 1C8 and 228 are guesses from the way that listing copies the arrays; the copies of the arrays and strings that it runs are adapted bodies.
// 0x584ba0 BSPlatform::BSUserContent::BSUserContent
// CI hash: 0x584ba0 ??0BSUserContent@BSPlatform@@QEAA@AEBV01@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission) and BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission), which the copies of the arrays run; the bodies stand in BSTArray_ce0a20.h; the copy members of BSString, whose bodies stand in BSString_10d710.h and are labelled there
#include "BSUserContent_584ba0.h"

// 0x584ba0
// Copies a piece of user content member by member: the texts and the arrays get storage of their own, the shared objects one more owner.
BSPlatform::BSUserContent::BSUserContent(const BSUserContent& a_other) = default;
