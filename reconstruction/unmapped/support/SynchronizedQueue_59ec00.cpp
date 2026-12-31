// Source exposure: mixed (the image's run-time type information; the pinned image listing; through SynchronizedQueue_19e1a0.h, sibling-build symbol names of the 2013 map, CommonLibSSE-NG declarations, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the queue is the template in SynchronizedQueue_19e1a0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x59ec00 SynchronizedQueue<TextureCreator::createTask*>::Reset
// CI hash: 0x59ec00 ?Reset@?$SynchronizedQueue@PEAUcreateTask@TextureCreator@@@@QEAAX_N@Z
// Adapted bodies: none
#include "SynchronizedQueue_59ec00.h"

static_assert(sizeof(CreateTaskQueue) == 0x40, "queue size");
static_assert(sizeof(CreateTaskQueue::LockFreeQueueNode) == 0x10, "queue node size");

// Empties the queue of textures to make.
template void SynchronizedQueue<TextureCreator::createTask*>::Reset(bool);
