// Source exposure: mixed (community headers; the 2013 map's function names; the pinned image listing).
// Code origin: another instance of the array removal in 0x663f70 (unmapped/support/BSTArray663f70), whose header is included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x71f400 BSTArray663f70<Entry71f400>::RemoveAt
// CI hash: 0x71f400 ?RemoveAt@?$BSTArray663f70@UEntry71f400@@@@QEAA?AV?$BSTArrayIterator663f70@UEntry71f400@@@@V2@@Z
// Adapted bodies: none in this file; the array comes from BSTArray663f70.h
#include "Entry71f400.h"

// Removes one element from an array of entries that each hold a counted object.
template BSTArrayIterator663f70<Entry71f400> BSTArray663f70<Entry71f400>::RemoveAt(BSTArrayIterator663f70<Entry71f400>);
