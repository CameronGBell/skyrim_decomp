// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6668f0 IntSeenData::Func1_1405C12D0
// Adapted bodies: none
#include "IntSeenData_6668f0.h"

// Serializes the linked list of IntSeenData nodes into a_buf and finalizes the entry count.
void IntSeenData::Func1_1405C12D0(SaveBuf6668f0* a_buf)
{
    std::uint32_t count = 0u;
    const std::uint32_t start = a_buf->Function639c70();
    IntSeenData* cur = this;
    while (cur != nullptr) {
        a_buf->SaveDataEndian(&cur->field28, 1u, 1u, 0u);
        a_buf->SaveDataEndian(&cur->field29, 1u, 1u, 0u);
        a_buf->SaveDataEndian(cur->data08, 0x20u, 4u, 0u);
        cur = cur->next30;
        ++count;
    }
    a_buf->Function639de0(count, start);
}
