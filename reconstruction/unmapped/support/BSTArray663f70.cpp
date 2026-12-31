// Source exposure: mixed (community headers; the 2013 map's function names; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows the twin 0x202ba0 (unmapped/support/FreeFunction_202ba0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x663f70 BSTArray663f70<HandleReference>::RemoveAt
// CI hash: 0x663f70 ?RemoveAt@?$BSTArray663f70@VHandleReference@@@@QEAA?AV?$BSTArrayIterator663f70@VHandleReference@@@@V2@@Z
// Adapted bodies: BSTArray663f70::RemoveAt and its helpers, from the twin 0x202ba0 (unmapped/support/FreeFunction_202ba0)
#include "BSTArray663f70.h"

// Removes one game reference from an array of them.
template BSTArrayIterator663f70<HandleReference> BSTArray663f70<HandleReference>::RemoveAt(BSTArrayIterator663f70<HandleReference>);
