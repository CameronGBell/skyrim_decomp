// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2cff30 TESObjectCELL_2cff30::ForEachReference<PositionCheck2cff30>
// CI hash: 0x2cff30 ??$ForEachReference@VPositionCheck2cff30@@@TESObjectCELL_2cff30@@QEAA?AW4ForEachResult@BSContainer@@AEAVPositionCheck2cff30@@@Z
// Adapted bodies: table walk adapted from ForEachReferenceFunc_1abd40.h with a search on each advance, lock guard from bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
#include "PositionCheck2cff30.h"

// Checks the places of the references of the locked cell.
template BSContainer::ForEachResult TESObjectCELL_2cff30::ForEachReference<PositionCheck2cff30>(PositionCheck2cff30& a_func);
