// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x5f2760 ListHead5f2760::GetFirst
// CI hash: 0x5f2760 ?GetFirst@ListHead5f2760@@QEBA?AUItemPointer5f2760@@XZ
// Adapted bodies: none
#include "ListHead5f2760_5f2760.h"

// Gives the first item of the list, or null when the list is empty.
ItemPointer5f2760 ListHead5f2760::GetFirst() const
{
    if (count == 0) {
        return nullptr;
    }
    return reinterpret_cast<Item5f2760*>(reinterpret_cast<std::uint8_t*>(head) - offsetof(Item5f2760, link));
}
