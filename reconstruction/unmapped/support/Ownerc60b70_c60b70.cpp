// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, whose labels there cite CommonLibSSE-NG; names from the 2013 linker map).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc60b00 (unmapped/support/Ownerc60b00_c60b00): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc60b70 Ownerc60b70::Functionc60b70
// CI hash: 0xc60b70 ?Functionc60b70@Ownerc60b70@@QEAAHXZ
// Adapted bodies: none
#include "Ownerc60b70_c60b70.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Takes the first free slot off the free list; with none free, appends a slot and grows the array first when it is full.
std::int32_t Ownerc60b70::Functionc60b70()
{
    std::int32_t index = freeHead;
    if (index != -1) {
        freeHead = entries._data[index].next;
        return index;
    }
    std::int32_t size = entries._size;
    if (size == (entries._capacityAndFlags & 0x3FFFFFFF)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &entries, sizeof(Slotc60b70));
    }
    ++entries._size;
    return size;
}
