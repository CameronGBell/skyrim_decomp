// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b9d20 FleePackage::~FleePackage
// CI hash: 0x7b9d20 ??1FleePackage@@UEAA@XZ
// Adapted bodies: none; the form follows the matched 0xfe9d90 (reconstruction/gamebryo/nimain/BSPortalSharedNode_fe9d90.cpp)
#include "FleePackage_7b9d20.h"

// Empties its array and clears the last two members, then destroys the array and hands over to TESPackage.
FleePackage::~FleePackage()
{
    unk0E0.Clear();
    unk108 = 0;
    unk10C = 0;
}
