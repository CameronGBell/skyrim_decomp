// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xc8e090 Ownerc8e090::Function
// Adapted bodies: none.
// CI hash: 0xc8e090 ?Function@Ownerc8e090@@UEAAXPEAX@Z
#include "Ownerc8e090_c8e090.h"

// guess: calls the eighth slot of every child in the list with the argument, then deletes the owner itself.
void Ownerc8e090::Function(void* a_arg)
{
    for (std::int32_t i = 0; i < count; ++i) {
        entries[i].object->Unk_07(a_arg);
    }
    delete this;
}