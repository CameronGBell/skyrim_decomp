// Source exposure: mixed (the pinned image listing; names from the included reconstruction/bshavok/hkArray.h, labelled there; names from the included reconstruction/bshavok/hkArrayUtil.h, labelled there; names from the included reconstruction/bshavok/hkContainerHeapAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaaa250 (unmapped/support/Owneraaa250_aaa250): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1131140 Owner1131140::Function1131140
// Adapted bodies: none.
// CI hash: 0x1131140 ?Function1131140@Owner1131140@@QEAAXXZ
#include "Owner1131140_1131140.h"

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
    a_array._capacityAndFlags = Owner1131140::kNotOwned;
}

// Empties both arrays: sets each size to zero and, when the array owns its storage, hands the storage
// back to the container heap; each array is left empty with the not-owned flag set.
void Owner1131140::Function1131140()
{
    ClearAndDeallocate(second);
    ClearAndDeallocate(first);
}