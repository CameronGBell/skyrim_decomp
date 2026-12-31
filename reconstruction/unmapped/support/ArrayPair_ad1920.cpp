// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: reconstruction from the pinned image, adapting local array cleanup in bshavok/LocalArrayOwner_adb640 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xad1920 ArrayPair_ad1920::~ArrayPair_ad1920
// CI hash: 0xad1920 ??1ArrayPair_ad1920@@QEAA@XZ
// Adapted bodies: local array cleanup from bshavok/LocalArrayOwner_adb640 (CC0-1.0)
#include "ArrayPair_ad1920.h"

// Release the two local arrays in reverse member order.
ArrayPair_ad1920::~ArrayPair_ad1920()
{
    if (second.localMemory == second.data) {
        second.size = 0;
    }
    DeallocateStack_adb640(second.localMemory, second.initialCapacity);
    second.ClearAndDeallocate(gHeapAllocator_adb640);

    if (first.localMemory == first.data) {
        first.size = 0;
    }
    DeallocateStack_adb640(first.localMemory, first.initialCapacity);
    first.ClearAndDeallocate(gHeapAllocator_adb640);
}
