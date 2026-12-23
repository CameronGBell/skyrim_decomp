// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13d8190 (unmapped/support/Owner13d8190_13d8190): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x13d8220 Owner13d8220::Function13d8220
// Adapted bodies: none.
// CI hash: 0x13d8220 ?Function13d8220@Owner13d8220@@QEAAPEAXPEAXPEBE0@Z
#include "Owner13d8220_13d8220.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x23048;
}

// guess: allocates memory for a new object, copies the owner's shared reference, and passes both on with the other values to the callee, returning its result.
void* Owner13d8220::Function13d8220(void* first, const std::uint8_t* second, void* third)
{
    void* memory = Global3356368::unk(kObjectSize);
    return Callee1442f70(memory, ref, first, *second, third);
}
