// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: constructor written from the pinned image listing; the event source comes from reconstruction/bssystem/FreeFunction_1ef160.h; the singleton store takes the form of reconstruction/bsscript/SkyrimVM_9d5760.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1211670 BSPathEventManager::BSPathEventManager
// CI hash: 0x1211670 ??0BSPathEventManager@@QEAA@XZ
// Adapted bodies: the event source, array and lock constructors are those of reconstruction/bssystem/FreeFunction_1ef160.h, included unchanged; BSTSingletonSDM::BSTSingletonSDM follows reconstruction/bsscript/SkyrimVM_9d5760.h
#include "BSPathEventManager_1211670.h"

// Records the manager as the live instance, builds the empty event source, then leaves the hash table with no
// slots and its chain end at the shared sentinel, and zeroes unk98.
BSPathEventManager::BSPathEventManager()
{
    table.capacity = 0;
    table.freeCount = 0;
    table.freeIndex = 0;
    table.sentinel = gPathEventTableSentinel;
    table.entries = nullptr;
    unk98 = 0;
}
