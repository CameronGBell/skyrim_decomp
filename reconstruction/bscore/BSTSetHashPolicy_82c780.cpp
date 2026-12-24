// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the template of this author's own unit for 0x641700 (bscore/BSTSetBase_641700, same change).
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82c780 BSTSetBase_641700<TESForm*, BSTSetHashPolicy_82c780>::RemoveElement
// CI hash: 0x82c780 ?RemoveElement@?$BSTSetBase_641700@PEAVTESForm@@UBSTSetHashPolicy_82c780@@@@QEAA_NAEBQEAVTESForm@@@Z
// Adapted bodies: the compared body, from its twin 0x641700 (bscore/BSTSetBase_641700)
#include "BSTSetHashPolicy_82c780.h"

// Takes one form out of the set; tells whether it was there.
template bool BSTSetBase_641700<TESForm*, BSTSetHashPolicy_82c780>::RemoveElement(TESForm* const&);
