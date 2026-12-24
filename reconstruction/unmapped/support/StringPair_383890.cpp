// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the array and its destructor are the merged bscore/BSTArray.h (treated as adapted, see below); the element loop follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x383890 BSTArray<StringPair_383890>::~BSTArray
// CI hash: 0x383890 ??1?$BSTArray@UStringPair_383890@@@@QEAA@XZ
// Adapted bodies: BSTArray::~BSTArray (merged bscore/BSTArray.h), treated as adapted there: shaped like BSTArray::~BSTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427, MIT).
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StringPair_383890: GUESS(low)
#include "StringPair_383890.h"

// Releases both strings of every entry, then the array's heap block.
template BSTArray<StringPair_383890>::~BSTArray();  // 0x383890
