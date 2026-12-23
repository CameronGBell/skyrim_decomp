// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc8e090 (unmapped/support/Ownerc8e090_c8e090): source copied, names replaced by placeholders.
// 0xc8f680 Ownerc8f680::Function
// Adapted bodies: none.
// CI hash: 0xc8f680 ?Function@Ownerc8f680@@UEAAXPEAX@Z
#include "Ownerc8f680_c8f680.h"

// guess: calls the eighth slot of every child in the list with the argument, then deletes the owner itself.
void Ownerc8f680::Function(void* a_arg)
{
    for (std::int32_t i = 0; i < count; ++i) {
        entries[i].object->Unk_07(a_arg);
    }
    delete this;
}