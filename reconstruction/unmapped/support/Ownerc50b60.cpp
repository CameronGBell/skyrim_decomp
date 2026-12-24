// Source exposure: mixed (the pinned image listing; through hkArray.h, hkArrayUtil.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc50b60 Ownerc50b60::Functionc50b60
// CI hash: 0xc50b60 ?Functionc50b60@Ownerc50b60@@QEAAXH@Z
// Adapted bodies: none.
#include "Ownerc50b60.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Appends a_value to the array, which is grown first when full.
void Ownerc50b60::Functionc50b60(std::int32_t a_value)
{
    hkArray<std::int32_t>& array = values;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::int32_t));
    }
    array._data[array._size] = a_value;
    ++array._size;
}
