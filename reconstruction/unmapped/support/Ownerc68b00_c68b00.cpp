// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bshavok/hkArray.h, labelled there; names from the included reconstruction/bshavok/hkArrayUtil.h, labelled there; names from the included reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaaa250 (unmapped/support/Owneraaa250_aaa250): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc68b00 Ownerc68b00::Functionc68b00
// Adapted bodies: none.
// CI hash: 0xc68b00 ?Functionc68b00@Ownerc68b00@@QEAAXXZ
#include "Ownerc68b00_c68b00.h"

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
    a_array._capacityAndFlags = Ownerc68b00::kNotOwned;
}

// Empties both arrays: sets each size to zero and, when the array owns its storage, hands the storage
// back to the container heap; each array is left empty with the not-owned flag set.
void Ownerc68b00::Functionc68b00()
{
    ClearAndDeallocate(second);
    ClearAndDeallocate(first);
}