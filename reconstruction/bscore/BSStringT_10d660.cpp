// Source exposure: mixed (sibling game-code body; the pinned image listing; the public Fallout 4 sibling, named by the origin check only; the New Vegas sibling, named by the origin check only; the Fallout 3 sibling, named by the origin check only).
// Code origin: adapted from the sibling body listed in the header; names and prototypes as labelled there
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x10d660 ??0?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@QEAA@AEBV0@@Z
// 0x10d660 BSStringT<char, -1, DynamicMemoryManagementPol>::BSStringT
// Adapted bodies: BSStringT::BSStringT(const BSStringT&) from fo4-private@1b765c70 src/BSCore/BSString.h:234
#include "BSStringT_10d660.h"

template BSStringT<char, -1, DynamicMemoryManagementPol>::BSStringT(const BSStringT&);
