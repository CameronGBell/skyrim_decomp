// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13c6bd0 Owner13c6bd0::Function13c6bd0
// Adapted bodies: none.
// CI hash: 0x13c6bd0 ?Function13c6bd0@Owner13c6bd0@@SAPEAUObj_13c6bd0@@AEBV?$shared_ptr@X@std@@00_K@Z
#include "Owner13c6bd0_13c6bd0.h"

// guess: allocates an object and initialises it from the three shared pointers and the extra argument.
Obj_13c6bd0* Owner13c6bd0::Function13c6bd0(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    std::uint64_t a_p4)
{
    Obj_13c6bd0* obj = static_cast<Obj_13c6bd0*>(Global3356368::unk(0x23048));
    return obj->Init_1437410(a_first, a_second, a_third, a_p4);
}
