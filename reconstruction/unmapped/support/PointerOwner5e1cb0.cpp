// Source exposure: mixed (the pinned image listing; community headers; sibling sources through the included shared header).
// Code origin: adapted (NiRefObject::DecRefCount); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5e1cb0 PointerOwner5e1cb0::~PointerOwner5e1cb0
// CI hash: 0x5e1cb0 ??1PointerOwner5e1cb0@@QEAA@XZ
// 0x1069120 PointerOwner1069120::~PointerOwner1069120
// CI hash: 0x1069120 ??1PointerOwner1069120@@QEAA@XZ
// Adapted bodies: NiRefObject::DecRefCount, in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (MIT); the atomic step is written with the compiler intrinsic.
#include "PointerOwner5e1cb0.h"

// Only the pointer needs releasing, then the base goes.
PointerOwner5e1cb0::~PointerOwner5e1cb0()
{
}

// Only the pointer needs releasing, then the base goes.
PointerOwner1069120::~PointerOwner1069120()
{
}
