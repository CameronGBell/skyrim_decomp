// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xba65d0 hkpPhysicsSystemWithContacts::copy
// CI hash: 0xba65d0 ?copy@hkpPhysicsSystemWithContacts@@QEAAXAEBV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ee0000_e_o2.cpp:120 hkpPhysicsSystemWithContacts::copy (CC0-1.0)
// Adapted bodies: hkpPhysicsSystemWithContacts::copy, including the array copy, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// kElementSize: GUESS(low)
#include "hkpPhysicsSystemWithContacts_ba65d0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Copy the physics system and its array of contact entries.
void hkpPhysicsSystemWithContacts::copy(const hkpPhysicsSystemWithContacts& a_other)
{
    hkpPhysicsSystem::copy(a_other);
    using T = hkpSerializedAgentNnEntry*;
    constexpr std::int32_t kElementSize = sizeof(T);

    const std::int32_t capacity = contacts._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < a_other.contacts._size) {
        if (contacts._capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(contacts._data, capacity * kElementSize);
        }
        std::int32_t bytes = a_other.contacts._size * kElementSize;
        contacts._data = static_cast<T*>(hkContainerHeapAllocator::getAllocator().BufAlloc(bytes));
        contacts._capacityAndFlags = bytes / kElementSize;
    }
    T* const           out = contacts._data;
    const std::int32_t size = a_other.contacts._size;
    contacts._size = size;
    const T* const in = a_other.contacts._data;
    for (std::int32_t i = 0; i < size; ++i) {
        out[i] = in[i];
    }
}
