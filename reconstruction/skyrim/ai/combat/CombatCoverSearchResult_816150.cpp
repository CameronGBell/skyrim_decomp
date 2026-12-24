// Source exposure: mixed (community declarations; the executable's RTTI; through BSSpinLock.h, community headers; the FNV and Fallout 3 siblings, named by the origin check only; the contributor-owned pack; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original; the listing, the executable's RTTI and community declarations only (BSSpinLock comes from the shared bscore/BSSpinLock.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x816150 CombatCoverSearchResult::~CombatCoverSearchResult
// CI hash: 0x816150 ??_GCombatCoverSearchResult@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133; NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424; NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiPointer::~NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "CombatCoverSearchResult_816150.h"

// The result is detached from the search under the search's lock.
CombatCoverSearchResult::~CombatCoverSearchResult()
{
    CombatCoverSearch* const owner = search.get();
    BSSpinLockGuard guard(owner->lock);
    owner->result = nullptr;
}
