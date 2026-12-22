// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd69880 (unmapped/support/Ownerd69880_d69880): source copied, names replaced by placeholders, and the names it refers to set to this function's own (Functiond0b5b0, Functiond0fee0).
// 0xd69a30 Ownerd69a30::Functiond69a30
// Adapted bodies: none.
// CI hash: 0xd69a30 ?Functiond69a30@Ownerd69a30@@QEAAXPEAX@Z
#include "Ownerd69a30_d69a30.h"

// Runs the preparation call, then passes the argument to every element that is set.
void Ownerd69a30::Functiond69a30(void* a_argument)
{
    Functiond0fee0();
    const std::size_t total = count;
    for (std::size_t i = 0; i < total; ++i)
    {
        if (items[i])
        {
            items[i]->Functiond0b5b0(a_argument);
        }
    }
}
