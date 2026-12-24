// Source exposure: mixed (the pinned image listing; reconstruction/leaves/HavokRouterArrayDeallocators.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xac1e60 (unmapped/support/Ownerac1e60_ac1e60): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xba7570 Ownerba7570::Functionba7570
// CI hash: 0xba7570 ?Functionba7570@Ownerba7570@@QEAAXXZ
// Adapted bodies: none.
#include "Ownerba7570_ba7570.h"

#include "leaves/HavokRouterArrayDeallocators.h"

// Gives the block back to the thread's block heap when the count is not zero.
void Ownerba7570::Functionba7570()
{
    std::int32_t count = unk08;
    if (count != 0) {
        void* data = unk00;
        HavokRouterArrayDeallocatorsMemoryRouter* router = static_cast<HavokRouterArrayDeallocatorsMemoryRouter*>(TlsGetValueSlot17c8418(RouterTlsSlot325a844));
        router->heap->BlockFree(data, count * 8);
    }
}
