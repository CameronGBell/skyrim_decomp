// Source exposure: mixed (community headers; sibling name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESContainer.cpp:78
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1e0000 TESContainer::~TESContainer
// CI hash: 0x1e0000 ??1TESContainer@@UEAA@XZ
// FreeObjectList: SIBLING(fo4-private@1b765c70, author-permission)
// Adapted bodies: none. The cleanup helper name is from the sibling source.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:105 resembles TESContainer::~TESContainer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:23535 resembles TESContainer::~TESContainer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESContainer_1e0000.h"

TESContainer::~TESContainer()
{
    FreeObjectList();
}
