// Source exposure: mixed (community headers; the pinned image listing; the 2013 symbol map).
// Code origin: stamped as a twin of 0x383890 (unmapped/support/StringPair_383890), whose element loop is used here; the array and its destructor are the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93b8a0 BSTArray<HelpMessageManager::Data>::~BSTArray
// CI hash: 0x93b8a0 ??1?$BSTArray@VData@HelpMessageManager@@@@QEAA@XZ
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// HelpMessageManager, HelpMessageManager::Data: SYMBOLS(tesv-2013-map)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "HelpMessageManager_93b8a0.h"

// Releases both strings of every entry, then the array's heap block.
template BSTArray<HelpMessageManager::Data>::~BSTArray();  // 0x93b8a0
