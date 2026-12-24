// Source exposure: mixed (symbol names of the 2013 map; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SynchronizedQueue: EXE_RTTI
// a_index, context, kInterfaceMemoryContext: GUESS(low)
#pragma once

#include "SynchronizedQueue_19e980.h"

constexpr std::uint32_t kInterfaceMemoryContext = 4;  // the memory context set during the allocation

// Allocates an interface to the queue on the engine heap, with the two places in the hazard list that belong to the
// given index.
template <class T>
void* SynchronizedQueue<T>::AllocateInterface(std::uint32_t a_index)
{
    AutoMemContext context(kInterfaceMemoryContext);

    return new LockFreeQueueInterface(
        this, &hazardPointers[a_index * kHazardsPerThread], &hazardPointers[a_index * kHazardsPerThread + 1]);
}
