// Source exposure: mixed (the pinned image listing; reconstruction/unmapped/wrappers/AllocTailConstruct2Wrappers1.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the matched unit 0x12ee290 (unmapped/support/Obj12ee290), checked against the pinned image listing.
// 0x12ee4e0 Owner12ee4e0::Function12ee4e0
// CI hash: 0x12ee4e0 ?Function12ee4e0@Owner12ee4e0@@QEAAXPEAUDataA12ee4e0@@PEAUDataB12ee4e0@@_K2@Z
// Adapted bodies: Owner12ee4e0::Function12ee4e0, from repository unit 0x12ee290
#include "Owner12ee4e0_12ee4e0.h"

// Gets a block from the allocator and hands it, this object, the first word of each data argument and the other arguments on to the callee that builds the object in it.
void Owner12ee4e0::Function12ee4e0(DataA12ee4e0* a_arg1, DataB12ee4e0* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    void* memory = gAllocFn_3356368(0x21FF0ull);
    Callee1378420(memory, this, a_arg1->unk00, a_arg2->unk00, a_arg3, a_arg4, 0);
}
