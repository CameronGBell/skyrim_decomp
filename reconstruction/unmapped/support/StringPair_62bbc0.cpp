// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: stamped as a twin of 0x383890 (unmapped/support/StringPair_383890), whose element loop is used here; the array and its destructor are the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62bbc0 BSTArray<StringPair_62bbc0>::~BSTArray
// CI hash: 0x62bbc0 ??1?$BSTArray@UStringPair_62bbc0@@@@QEAA@XZ
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// StringPair_62bbc0: GUESS(low)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "StringPair_62bbc0.h"

// Releases both strings of every entry, then the array's heap block.
template BSTArray<StringPair_62bbc0>::~BSTArray();  // 0x62bbc0
