// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x131e620 (unmapped/support/Owner131e620_131e620): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x131ee10 Owner131ee10::Function131ee10
// Adapted bodies: none.
// CI hash: 0x131ee10 ?Function131ee10@Owner131ee10@@QEAAPEAXPEBQEAX0PEBQEAUDerived131ee10@@PEAX2@Z
#include "Owner131ee10_131ee10.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x1b8;
}

// guess: allocates memory for a new object, copies the owner's shared reference, and passes it on with the values read through the first two pointers, the second base of the object read through the third and the last two values to the callee, returning its result.
void* Owner131ee10::Function131ee10(void* const* second, void* const* third, Derived131ee10* const* object, void* fifth, void* sixth)
{
    void* memory = Global3356368::unk(kObjectSize);
    return Callee13b7260(memory, ref, *second, *third, *object, fifth, sixth);
}
