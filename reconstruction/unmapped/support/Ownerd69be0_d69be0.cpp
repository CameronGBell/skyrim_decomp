// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd69880 (unmapped/support/Ownerd69880_d69880): source copied, names replaced by placeholders, and the names it refers to set to this function's own (Functiond0b670, Functiond10210).
// 0xd69be0 Ownerd69be0::Functiond69be0
// Adapted bodies: none.
// CI hash: 0xd69be0 ?Functiond69be0@Ownerd69be0@@QEAAXPEAX@Z
#include "Ownerd69be0_d69be0.h"

// Runs the preparation call, then passes the argument to every element that is set.
void Ownerd69be0::Functiond69be0(void* a_argument)
{
    Functiond10210();
    const std::size_t total = count;
    for (std::size_t i = 0; i < total; ++i)
    {
        if (items[i])
        {
            items[i]->Functiond0b670(a_argument);
        }
    }
}
