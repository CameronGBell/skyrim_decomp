// Source exposure: mixed (the pinned image listing; reconstruction/unmapped/wrappers/AllocTailConstruct2Wrappers1.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ee4e0 (unmapped/support/Owner12ee4e0_12ee4e0): source copied (the representative's body is adapted from repository unit 0x12ee290, as the Adapted bodies line says), names replaced by placeholders, and the values that differ set to this function's.
// 0x12ee550 Owner12ee550::Function12ee550
// CI hash: 0x12ee550 ?Function12ee550@Owner12ee550@@QEAAXPEAUDataA12ee550@@PEAUDataB12ee550@@_K2@Z
// Adapted bodies: Owner12ee550::Function12ee550, from repository unit 0x12ee290
#include "Owner12ee550_12ee550.h"

// Gets a block from the allocator and hands it, this object, the first word of each data argument and the other arguments on to the callee that builds the object in it.
void Owner12ee550::Function12ee550(DataA12ee550* a_arg1, DataB12ee550* a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    void* memory = gAllocFn_3356368(0x21FF0ull);
    Callee1378520(memory, this, a_arg1->unk00, a_arg2->unk00, a_arg3, a_arg4, 0);
}
