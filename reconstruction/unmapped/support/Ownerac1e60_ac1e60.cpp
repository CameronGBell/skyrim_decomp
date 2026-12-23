// Source exposure: mixed (the pinned image listing; reconstruction/leaves/HavokRouterArrayDeallocators.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xac1e60 Ownerac1e60::Functionac1e60
// CI hash: 0xac1e60 ?Functionac1e60@Ownerac1e60@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerac1e60_ac1e60.h"

#include "leaves/HavokRouterArrayDeallocators.h"

// Gives the block back to the thread's block heap when the count is not zero.
void Ownerac1e60::Functionac1e60()
{
    std::int32_t count = unk08;
    if (count != 0) {
        void* data = unk00;
        HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
        router->heap->BlockFree(data, count * 8);
    }
}
