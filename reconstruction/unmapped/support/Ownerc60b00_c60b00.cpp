// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, whose labels there cite CommonLibSSE-NG; names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc60b00 Ownerc60b00::Functionc60b00
// CI hash: 0xc60b00 ?Functionc60b00@Ownerc60b00@@QEAAHXZ
// Adapted bodies: none
#include "Ownerc60b00_c60b00.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Takes the first free slot off the free list; with none free, appends a slot and grows the array first when it is full.
std::int32_t Ownerc60b00::Functionc60b00()
{
    std::int32_t index = freeHead;
    if (index != -1) {
        freeHead = entries._data[index].next;
        return index;
    }
    std::int32_t size = entries._size;
    if (size == (entries._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &entries, sizeof(Slotc60b00));
    }
    ++entries._size;
    return size;
}
