// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13d8190 Owner13d8190::Function13d8190
// Adapted bodies: none.
// CI hash: 0x13d8190 ?Function13d8190@Owner13d8190@@QEAAPEAXPEAXPEBE0@Z
#include "Owner13d8190_13d8190.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x23058;
}

// guess: allocates memory for a new object, copies the owner's shared reference, and passes both on with the other values to the callee, returning its result.
void* Owner13d8190::Function13d8190(void* first, const std::uint8_t* second, void* third)
{
    void* memory = Global3356368::unk(kObjectSize);
    return Callee1441770(memory, ref, first, *second, third);
}
