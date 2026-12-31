// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; pattern follows FreeFunction_1418040.cpp (CC0-1.0); 0x1417b90 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// 0x14181a0 Function14181a0
// 0x1417b90 Item_1417890::Item_1417890
// CI hash: 0x1417b90 ??0Item_1417890@@QEAA@V?$shared_ptr@UDep_1417890@@@std@@AEBQEAUCounter_1417890@@GG@Z
// Adapted bodies: 0x1417b90 is the inline constructor of Item_1417890, the item that this unit handles, the body in the merged unmapped/support/FreeFunction_1417890.h, unchanged.
// Item_1417890: from unmapped/support/FreeFunction_1417890.h, labelled there
#include "FreeFunction_14181a0.h"

// Allocates a shared item, stores a weak reference to it, boxes ownership via the global hook, and returns the handle bundle.
Result_14181a0 Function14181a0(
    std::shared_ptr<Dep_1417890> a_owner,
    Counter_1417890* const&      a_counter,
    std::uint16_t                a_first,
    std::uint16_t                a_second,
    std::weak_ptr<Item_1417890>& a_outWeak)
{
    Result_14181a0 result;
    Alloc_1417890<Item_1417890> alloc;
    std::shared_ptr<Item_1417890> item = std::allocate_shared<Item_1417890>(alloc, a_owner, a_counter, a_first, a_second);
    a_outWeak = item;
    result.handle = OwnedHandle_14181a0(std::move(item));
    return result;
}
