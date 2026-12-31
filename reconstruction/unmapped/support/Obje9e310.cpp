// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe9e310 Obje9e310::SetFixedTarget
// CI hash: 0xe9e310 ?SetFixedTarget@Obje9e310@@QEAAXXZ
// Adapted bodies: none
// The refreshed inventory covers the complete setter. Neither the primary nor the
// secondary table index identifies the target as a vtable. Its type remains unknown.
#include "Obje9e310.h"

// Points the member at a fixed object.
void Obje9e310::SetFixedTarget()
{
    target = &g_fixedTarget1a3fbf0;
}
