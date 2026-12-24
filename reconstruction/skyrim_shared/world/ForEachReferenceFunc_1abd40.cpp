// Source exposure: mixed (community headers; 2013 symbol map names; the pinned image listing).
// Code origin: written from the pinned image listing; the table walk and the lock guard follow the merged unit bsscript/SkyrimVM_9e5540, with other key and value types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1abd40 ForEachReferenceFunc<FilterRefsByRadius_1b38a0>::operator()
// CI hash: 0x1abd40 ??R?$ForEachReferenceFunc@VFilterRefsByRadius_1b38a0@@@@QEAA?AW4ForEachResult@BSContainer@@AEAVTESObjectCELL_1abd40@@@Z
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEach, the iterator and the lock guard from reconstruction/bsscript/SkyrimVM_9e5540.h; BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), inlined from skyrim_shared/world/TESObjectCELL_2c1720.h
#include "ForEachReferenceFunc_1abd40.h"

// Passes each reference of the locked cell to the filter until it asks to stop; returns the filter's last answer.
template BSContainer::ForEachResult ForEachReferenceFunc<FilterRefsByRadius_1b38a0>::operator()(TESObjectCELL_1abd40& a_cell);
