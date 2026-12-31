// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpRigidBody_ba7ca0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MoveDown, RemoveAtAndCopy: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpRigidBody_ba7ca0.h"

// Copies eight bytes at a time from the front.
inline void MoveDown(void* a_to, const void* a_from, std::int32_t a_numBytes)
{
    std::uint64_t*       to = static_cast<std::uint64_t*>(a_to);
    const std::uint64_t* from = static_cast<const std::uint64_t*>(a_from);
    for (std::int32_t i = 0, k = 0; i < a_numBytes; i += 8, k++) {
        to[k] = from[k];
    }
}
// Removes an element and moves the later ones down.
template <class T>
inline void RemoveAtAndCopy(hkArray<T>& a_array, std::int32_t a_index)
{
    a_array._size--;
    MoveDown(a_array._data + a_index, a_array._data + a_index + 1, (a_array._size - a_index) * static_cast<std::int32_t>(sizeof(T)));
}
