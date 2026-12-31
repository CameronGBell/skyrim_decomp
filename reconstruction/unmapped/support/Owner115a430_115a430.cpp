// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; bshavok/hkThreadedStream_c1ef50.h and bshavok/hkpCdBody_b3fce0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419d0000_0_f4.cpp:101
// Adapted bodies: Owner115a430::Owner115a430, from src/f4staging/f4blk_1419d0000_0_f4.cpp (0x1419d0d90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x115a430 Owner115a430::Owner115a430
// CI hash: 0x115a430 ??0Owner115a430@@QEAA@XZ
#include "Owner115a430_115a430.h"

// Sets up an empty object and then creates its critical section.
Owner115a430::Owner115a430() : unk10(0)
{
    unk28 = new hkCriticalSection(kSpinCount);
}
