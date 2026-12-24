// Source exposure: mixed (the pinned image listing and its RTTI; community allocator declarations, through BSTArrayReserve.h).
// Code origin: twin of the matched 0x1eb9a0 (reconstruction/unmapped/represented/BSTArrayReserve.cpp): the same template with another element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// ReserveAdditional, SetCapacity, BSTArrayReserve: GUESS(low) STANDIN
// 0xbe20a0 BSTArrayReserve<Element_be20a0, BSScrapArrayAllocator>::ReserveAdditional
// CI hash: 0xbe20a0 ?ReserveAdditional@?$BSTArrayReserve@UElement_be20a0@array_reserve@@UBSScrapArrayAllocator@2@@array_reserve@@QEAAXI@Z
// Adapted bodies: BSTArrayReserve::ReserveAdditional from reconstruction/unmapped/represented/BSTArrayReserve.cpp, unchanged.
#include "BSTArrayReserve_be20a0.h"

namespace array_reserve
{
    // Makes room for count more elements.
    template <class Element, class Storage>
    void BSTArrayReserve<Element, Storage>::ReserveAdditional(unsigned count)
    {
        const unsigned used = size;
        const unsigned capacity = this->capacity;
        const unsigned needed = used + count;
        if (needed > capacity) {
            BSTArrayAllocatorFunctor<Storage> allocator(*this);
            SetCapacity(allocator, capacity, needed, sizeof(Element));
        }
    }

    template struct BSTArrayReserve<Element_be20a0, BSScrapArrayAllocator>;
}
