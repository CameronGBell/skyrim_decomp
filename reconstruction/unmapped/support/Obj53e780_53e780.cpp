// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original destructor from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53e780 Obj53e780::~Obj53e780
// CI hash: 0x53e780 ??1Obj53e780@@QEAA@XZ
// Adapted bodies: none
#include "Obj53e780_53e780.h"

// Empties the first global slot; the members and the base clean up the rest.
Obj53e780::~Obj53e780()
{
    g_instance3204590 = nullptr;
}
