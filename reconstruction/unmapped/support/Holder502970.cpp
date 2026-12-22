// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x245460 (reconstruction/unmapped/support/Obj245460.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x502970 Holder502970::~Holder502970
// CI hash: 0x502970 ??1Holder502970@@QEAA@XZ
// 0x11cc130 Holder11cc130::~Holder11cc130
// CI hash: 0x11cc130 ??1Holder11cc130@@QEAA@XZ
// Adapted bodies: none.
#include "Holder502970.h"

// Releases what it holds.
Holder502970::~Holder502970()
{
    Release(object);
}

// The member releases what it holds.
Holder11cc130::~Holder11cc130()
{
}
