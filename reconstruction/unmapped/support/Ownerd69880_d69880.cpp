// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd69880 Ownerd69880::Functiond69880
// Adapted bodies: none.
// CI hash: 0xd69880 ?Functiond69880@Ownerd69880@@QEAAXPEAX@Z
#include "Ownerd69880_d69880.h"

// Runs the preparation call, then passes the argument to every element that is set.
void Ownerd69880::Functiond69880(void* a_argument)
{
    Functiond0fbb0();
    const std::size_t total = count;
    for (std::size_t i = 0; i < total; ++i)
    {
        if (items[i])
        {
            items[i]->Functiond0b530(a_argument);
        }
    }
}
