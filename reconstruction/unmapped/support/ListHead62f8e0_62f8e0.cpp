// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x62f8e0 ListHead62f8e0::GetFirst
// CI hash: 0x62f8e0 ?GetFirst@ListHead62f8e0@@QEBA?AUItemPointer62f8e0@@XZ
// Adapted bodies: none
#include "ListHead62f8e0_62f8e0.h"

// Gives the first item of the list, or null when the list is empty.
ItemPointer62f8e0 ListHead62f8e0::GetFirst() const
{
    if (count == 0) {
        return nullptr;
    }
    return reinterpret_cast<Item62f8e0*>(reinterpret_cast<std::uint8_t*>(head) - offsetof(Item62f8e0, link));
}
