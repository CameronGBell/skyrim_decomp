// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; a sibling append body through reconstruction/bscore/BSTArray_3aa130.h; array method names from the 2013 symbol map).
// Code origin: Add adapts BSTArray::Add of reconstruction/bscore/BSTArray_4e9760.h to two arguments; the node construction is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// 0x1242160 BSScrapArray<BSPathingNode>::Add
// CI hash: 0x1242160 ?Add@?$BSScrapArray@UBSPathingNode@@@@QEAAIVBSPathingLocation@@UNiPoint3@@@Z
// Adapted bodies: BSScrapArray::Add from BSTArray::Add in reconstruction/bscore/BSTArray_4e9760.h (author-permission)
#include "BSScrapArray_1242160.h"

template std::uint32_t BSScrapArray<BSPathingNode>::Add(BSPathingLocation a_location, NiPoint3 a_tangent);
