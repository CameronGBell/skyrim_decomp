// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bshavok/hkArray.h, labelled there; names from the included reconstruction/bshavok/hkArrayUtil.h, labelled there; names from the included reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaa250 Owneraaa250::Functionaaa250
// Adapted bodies: none.
// CI hash: 0xaaa250 ?Functionaaa250@Owneraaa250@@QEAAXXZ
#include "Owneraaa250_aaa250.h"

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// Empties one array: sets its size to zero and, when it owns its storage, hands the storage back to the
// container heap; the array is left empty with the not-owned flag set.
template <class T>
static inline void ClearAndDeallocate(hkArray<T>& a_array)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(T));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = Owneraaa250::kNotOwned;
}

// Empties both arrays: sets each size to zero and, when the array owns its storage, hands the storage
// back to the container heap; each array is left empty with the not-owned flag set.
void Owneraaa250::Functionaaa250()
{
    ClearAndDeallocate(second);
    ClearAndDeallocate(first);
}