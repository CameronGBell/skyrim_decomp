// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x131e620 Owner131e620::Function131e620
// Adapted bodies: none.
// CI hash: 0x131e620 ?Function131e620@Owner131e620@@QEAAPEAXPEBQEAX0PEBQEAUDerived131e620@@PEAX2@Z
#include "Owner131e620_131e620.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x1b8;
}

// guess: allocates memory for a new object, copies the owner's shared reference, and passes it on with the values read through the first two pointers, the second base of the object read through the third and the last two values to the callee, returning its result.
void* Owner131e620::Function131e620(void* const* second, void* const* third, Derived131e620* const* object, void* fifth, void* sixth)
{
    void* memory = Global3356368::unk(kObjectSize);
    return Callee13c8410(memory, ref, *second, *third, *object, fifth, sixth);
}
