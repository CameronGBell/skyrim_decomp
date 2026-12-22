// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x5c2b90 (reconstruction/skyrim/magic/ActorMagicCaster_5c2b90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10f330 HeapBlockOwner10f330::Release
// CI hash: 0x10f330 ?Release@HeapBlockOwner10f330@@QEAAXAEAPEAUHeapBlock@@@Z
// 0xebfb40 HeapBlockOwnerebfb40::Release
// CI hash: 0xebfb40 ?Release@HeapBlockOwnerebfb40@@QEAAXAEAPEAUHeapBlock@@@Z
// Adapted bodies: none.
#include "HeapBlockOwner10f330.h"

// Frees the block and clears the caller's pointer.
void HeapBlockOwner10f330::Release(HeapBlock*& a_holder)
{
    delete a_holder;
    a_holder = nullptr;
}

// Frees the block and clears the caller's pointer.
void HeapBlockOwnerebfb40::Release(HeapBlock*& a_holder)
{
    delete a_holder;
    a_holder = nullptr;
}
