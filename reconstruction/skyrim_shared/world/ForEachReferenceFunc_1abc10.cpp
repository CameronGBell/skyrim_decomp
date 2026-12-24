// Source exposure: mixed (community headers; 2013 symbol map names; the pinned image listing).
// Code origin: twin of 0x1abd40 (reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.cpp): the same template with another filter
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1abc10 ForEachReferenceFunc<FilterRefsByRadius_1b3750>::operator()
// CI hash: 0x1abc10 ??R?$ForEachReferenceFunc@VFilterRefsByRadius_1b3750@@@@QEAA?AW4ForEachResult@BSContainer@@AEAVTESObjectCELL_1abd40@@@Z
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from reconstruction/bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
#include "ForEachReferenceFunc_1abc10.h"

// Passes each reference of the locked cell to the filter until it asks to stop; returns the filter's last answer.
template BSContainer::ForEachResult ForEachReferenceFunc<FilterRefsByRadius_1b3750>::operator()(TESObjectCELL_1abd40& a_cell);
