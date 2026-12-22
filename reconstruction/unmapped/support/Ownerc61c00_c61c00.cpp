// Source exposure: mixed (the pinned image listing; through hkArray.h, whose labels there cite CommonLibSSE-NG).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc61a40 (unmapped/support/Ownerc61a40_c61a40): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc61c00 Ownerc61c00::Functionc61c00
// CI hash: 0xc61c00 ?Functionc61c00@Ownerc61c00@@QEAAHPEBXH@Z
// Adapted bodies: none
#include "Ownerc61c00_c61c00.h"

// Frees the slot of an entry that leaves its chain; see the declaration for the four ways it is unlinked.
std::int32_t Ownerc61c00::Functionc61c00(const void* a_key, std::int32_t a_index)
{
    std::int32_t index = entries._data[a_index].link;
    std::int32_t freed = index;
    if (index != -1) {
        entries._data[a_index] = entries._data[index];
        index = a_index;
    } else {
        Bucketc61c00& bucket = table.buckets[table.Findaa6700(a_key)];
        // The bucket keeps the index in a 64-bit field; the entries keep 32-bit indexes.
        freed = static_cast<std::int32_t>(bucket.link);
        if (freed == a_index) {
            bucket.link = -1;
            freed = a_index;
        } else {
            std::int32_t next = entries._data[freed].link;
            if (next == a_index) {
                entries._data[freed].link = -1;
                freed = a_index;
            } else {
                bucket.link = next;
                entries._data[a_index].payload = entries._data[freed].payload;
            }
        }
    }
    entries._data[freed].link = freeHead;
    freeHead = freed;
    return index;
}
