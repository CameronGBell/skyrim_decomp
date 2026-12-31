// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5f2370 Obj5f2370::operator++
// CI hash: 0x5f2370 ??EObj5f2370@@QEAAAEAV0@XZ
// Adapted bodies: none.
// An increment advances the cursor to the preceding eight-byte record.
#include "Obj5f2370.h"
Obj5f2370& Obj5f2370::operator++()
{
    cursor -= 8;
    return *this;
}
