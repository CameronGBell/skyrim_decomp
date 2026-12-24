// Source exposure: mixed (community headers; 2013 symbol map names; the pinned image listing).
// Code origin: twin of 0x1abd40 (reconstruction/skyrim_shared/world/ForEachReferenceFunc_1abd40.cpp): the same template with another filter
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from reconstruction/bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// ForEachReferenceFunc, FilterRefsByRadius: SYMBOLS(tesv-2013-map); ForEachReferenceFunc is declared in ForEachReferenceFunc_1abd40.h
// TESObjectCELL_1abd40: GUESS(low) STANDIN; from ForEachReferenceFunc_1abd40.h, labelled there
// BSContainer, BSContainer::ForEachResult: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from ForEachReferenceFunc_1abd40.h, labelled there
// FilterRefsByRadius_1b3b30: GUESS(low); the map's class template FilterRefsByRadius with a placeholder for its argument
#pragma once

#include "ForEachReferenceFunc_1abd40.h"

// Passes on the references within a radius that have the wanted base object, of which the closest is kept.
class FilterRefsByRadius_1b3b30
{
public:
    BSContainer::ForEachResult operator()(TESObjectREFR* a_ref);  // callee at 0x1b3b30
};
