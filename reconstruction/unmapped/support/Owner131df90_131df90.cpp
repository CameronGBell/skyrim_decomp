// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the repository unit 0x131deb0; names are placeholders for this address.
// 0x131df90 Owner131df90::Function131df90
// Adapted bodies: the body that gets the memory and initialises it, from repository unit 0x131deb0
// CI hash: 0x131df90 ?Function131df90@Owner131df90@@SAPEAUObj_131df90@@AEBV?$shared_ptr@X@std@@PEAXPEAPEAUItem_131df90@@_K3@Z
#include "Owner131df90_131df90.h"

// guess: allocates an object and initialises it from the arguments, passing the address of the item's member when the item exists.
Obj_131df90* Owner131df90::Function131df90(
    const std::shared_ptr<void>& a_sp,
    void* a_p2,
    Item_131df90** a_p3,
    std::uint64_t a_p4,
    std::uint64_t a_p5)
{
    Obj_131df90* obj = static_cast<Obj_131df90*>(Global3356368::unk(0x1B8));
    Item_131df90* item = *a_p3;
    return obj->Init_13b1b40(a_sp, a_p2, item ? &item->field08 : nullptr, a_p4, a_p5);
}
