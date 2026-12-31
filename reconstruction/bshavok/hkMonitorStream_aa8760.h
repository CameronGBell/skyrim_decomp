// Source exposure: mixed (the pinned image listing; through hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocateBuffer: GUESS(low); offsets and sizes are from the listing
// hkMonitorStream, Resize: GUESS(low); declared in hkMonitorStream_b413f0.h
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMonitorStream_b413f0.h"

// Gets a buffer of at least this size and says how large it is.
template <class T>
inline T* AllocateBuffer(hkMemoryAllocator* a_allocator, std::int32_t& a_numElements)
{
    std::int32_t numBytes = a_numElements * static_cast<std::int32_t>(sizeof(T));
    T*           buffer = static_cast<T*>(a_allocator->BufAlloc(numBytes));
    a_numElements = numBytes / static_cast<std::int32_t>(sizeof(T));
    return buffer;
}
