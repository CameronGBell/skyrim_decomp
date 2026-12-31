// Source exposure: mixed (the image's run-time type information; the pinned image listing; through SynchronizedQueue_19e1a0.h, sibling-build symbol names of the 2013 map, CommonLibSSE-NG declarations, sibling decompilation code and sibling symbol-file names).
// Code origin: reconstruction from the pinned image listing; the queue is the template in SynchronizedQueue_19e1a0.h.
// SPDX-License-Identifier: CC0-1.0
// TextureCreator, TextureCreator::createTask: EXE_RTTI
// CreateTaskQueue: GUESS(low)
// SynchronizedQueue, Reset, LockFreeQueueNode, next, value: from unmapped/support/SynchronizedQueue_19e1a0.h, labelled there
// Adapted bodies: none; the constructor below completes the one of the template for a plain pointer
#pragma once

#include "SynchronizedQueue_19e1a0.h"

namespace TextureCreator
{
    struct createTask;
}

// The queue of the textures that are still to be made.
using CreateTaskQueue = SynchronizedQueue<TextureCreator::createTask*>;

// The end node of a queue of plain pointers: the value is null as well.
template <>
inline CreateTaskQueue::LockFreeQueueNode::LockFreeQueueNode() : next(nullptr), value(nullptr)
{
}
