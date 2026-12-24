// Source exposure: mixed (Skyrim LE symbol map; community headers; the pinned image listing; sibling game-code names through BSTScatterTableKernel_12b7770.h).
// Code origin: written from the pinned image listing; the removal loop follows this author's own unit for 0x3c9b90 (unmapped/support/ScatterTable3c9b90), not merged yet (open pull request 3683).
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x641700 BSTSetBase_641700<MagicItem*, BSTSetHashPolicy_641700>::RemoveElement
// CI hash: 0x641700 ?RemoveElement@?$BSTSetBase_641700@PEAVMagicItem@@UBSTSetHashPolicy_641700@@@@QEAA_NAEBQEAVMagicItem@@@Z
// Adapted bodies: the removal loop, from 0x3c9b90 (unmapped/support/ScatterTable3c9b90)
#include "BSTSetBase_641700.h"

// Takes one magic item out of the set; tells whether it was there.
template bool BSTSetBase_641700<MagicItem*, BSTSetHashPolicy_641700>::RemoveElement(MagicItem* const&);
