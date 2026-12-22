// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce4440 Countersce4440::Reset
// CI hash: 0xce4440 ?Reset@Countersce4440@@QEAAXXZ
// Adapted bodies: none.
#include "Countersce4440.h"

// Sets the first and the last word, then goes on with the rest of the reset.
void Countersce4440::Reset()
{
    unk000 = 0;
    unk9C4 = 625;
    Functionce4460();
}
