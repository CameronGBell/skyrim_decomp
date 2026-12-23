// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131df90 (unmapped/support/Owner131df90_131df90): source copied, names replaced by placeholders, and the calls set to this function's own targets.
// 0x131eb50 Owner131eb50::Function131eb50
// Adapted bodies: the body that gets the memory and initialises it, from repository unit 0x131deb0
// CI hash: 0x131eb50 ?Function131eb50@Owner131eb50@@SAPEAUObj_131eb50@@AEBV?$shared_ptr@X@std@@PEAXPEAPEAUItem_131eb50@@_K3@Z
#include "Owner131eb50_131eb50.h"

// guess: allocates an object and initialises it from the arguments, passing the address of the item's member when the item exists.
Obj_131eb50* Owner131eb50::Function131eb50(
    const std::shared_ptr<void>& a_sp,
    void* a_p2,
    Item_131eb50** a_p3,
    std::uint64_t a_p4,
    std::uint64_t a_p5)
{
    Obj_131eb50* obj = static_cast<Obj_131eb50*>(Global3356368::unk(0x1B8));
    Item_131eb50* item = *a_p3;
    return obj->Init_13afaa0(a_sp, a_p2, item ? &item->field08 : nullptr, a_p4, a_p5);
}
