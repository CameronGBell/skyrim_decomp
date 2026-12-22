// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included shared header).
// Code origin: adapted (BSHandleRefObject::DecRefCount); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5dd9e0 PointerPair5dd9e0::~PointerPair5dd9e0
// CI hash: 0x5dd9e0 ??1PointerPair5dd9e0@@QEAA@XZ
// 0x6bace0 PointerPair6bace0::~PointerPair6bace0
// CI hash: 0x6bace0 ??1PointerPair6bace0@@QEAA@XZ
// Adapted bodies: BSHandleRefObject::DecRefCount, in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); the atomic step is written with the compiler intrinsic.
#include "PointerPair5dd9e0.h"

// Only the two pointers need releasing.
PointerPair5dd9e0::~PointerPair5dd9e0()
{
}

// Only the two pointers need releasing.
PointerPair6bace0::~PointerPair6bace0()
{
}
