// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original table clear from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x534d30 Obj534d30::Function534d30
// CI hash: 0x534d30 ?Function534d30@Obj534d30@@QEAAXXZ
// Adapted bodies: none
#include "Obj534d30_534d30.h"

// Destroys every used slot, marks the table empty and drops the list count.
void Obj534d30::Function534d30()
{
    table.Clear();
    list.Clear();
}
