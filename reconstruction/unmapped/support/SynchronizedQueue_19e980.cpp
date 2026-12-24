// Source exposure: mixed (community headers through AttachDistant3DTask.h; symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x19e980 SynchronizedQueue<NiPointer<AttachDistant3DTask>>::LockFreeQueueInterface::ScanForDeletedNodes
// CI hash: 0x19e980 ?ScanForDeletedNodes@LockFreeQueueInterface@?$SynchronizedQueue@V?$NiPointer@VAttachDistant3DTask@@@@@@QEAAXXZ
// Adapted bodies: none
#include "SynchronizedQueue_19e980.h"

#include "../../bssystem/AttachDistant3DTask.h"

using AttachDistant3DTaskQueue = SynchronizedQueue<NiPointer<AttachDistant3DTask>>;

static_assert(sizeof(AttachDistant3DTaskQueue) == 0x40, "queue size");
static_assert(offsetof(AttachDistant3DTaskQueue, hazardPointers) == 0x20, "hazardPointers offset");
static_assert(offsetof(AttachDistant3DTaskQueue, interfaceManager) == 0x28, "interfaceManager offset");
static_assert(sizeof(AttachDistant3DTaskQueue::LockFreeQueueNode) == 0x10, "queue node size");
static_assert(sizeof(AttachDistant3DTaskQueue::LockFreeQueueInterface) == 0x28, "queue interface size");

// 0x19e980
// Scans the removed nodes of the queue of AttachDistant3DTask objects.
template void SynchronizedQueue<NiPointer<AttachDistant3DTask>>::LockFreeQueueInterface::ScanForDeletedNodes();
