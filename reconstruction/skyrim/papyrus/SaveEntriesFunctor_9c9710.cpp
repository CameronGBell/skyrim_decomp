// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; FO4 sibling names labelled in the header; community headers, sibling sources and sibling names through the included headers).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies in the included header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c9710 SavedTable<unsigned int,Owner9c86d0 *>::ForEach<SaveEntriesFunctor<Owner9c86d0> >
// 0x9c9dc0 SavedTable<unsigned int,Owner9c92e0 *>::ForEach<SaveEntriesFunctor<Owner9c92e0> >
// 0x9c9b90 SavedTable<unsigned int,Owner9c9b90 *>::ForEach<SaveEntriesFunctor<Owner9c9b90> >
// CI hash: 0x9c9710 ??$ForEach@U?$SaveEntriesFunctor@VOwner9c86d0@@@@@?$SavedTable@IPEAVOwner9c86d0@@@@QEBA?AW4ForEachResult@BSContainer@@AEAU?$SaveEntriesFunctor@VOwner9c86d0@@@@@Z
// CI hash: 0x9c9dc0 ??$ForEach@U?$SaveEntriesFunctor@VOwner9c92e0@@@@@?$SavedTable@IPEAVOwner9c92e0@@@@QEBA?AW4ForEachResult@BSContainer@@AEAU?$SaveEntriesFunctor@VOwner9c92e0@@@@@Z
// CI hash: 0x9c9b90 ??$ForEach@U?$SaveEntriesFunctor@VOwner9c9b90@@@@@?$SavedTable@IPEAVOwner9c9b90@@@@QEBA?AW4ForEachResult@BSContainer@@AEAU?$SaveEntriesFunctor@VOwner9c9b90@@@@@Z
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// Labels: in the header of this unit.
#include "SaveEntriesFunctor_9c9710.h"

// guess: the pairing of Owner9c86d0 and Owner9c92e0 with 0x9c9710 and 0x9c9dc0 that the address lines above give; the two functions are alike.
template BSContainer::ForEachResult SavedTable<std::uint32_t, Owner9c86d0*>::ForEach(SaveEntriesFunctor<Owner9c86d0>&) const;
template BSContainer::ForEachResult SavedTable<std::uint32_t, Owner9c92e0*>::ForEach(SaveEntriesFunctor<Owner9c92e0>&) const;
template BSContainer::ForEachResult SavedTable<std::uint32_t, Owner9c9b90*>::ForEach(SaveEntriesFunctor<Owner9c9b90>&) const;
