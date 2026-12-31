// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through hkArray.h, CommonLibSSE-NG declarations; the momusdigital/f3_decomp sibling, named by the origin check only; unmapped/support/hkpAllRayHitCollector_1061760.h, labelled there).
// Code origin: adapted from the unit of the same name in pull request 4233 by CameronGBell (commit 3b4da3cb67, withdrawn there before the merge), and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6b9ee0 hkpAllRayHitCollector::hkpAllRayHitCollector
// CI hash: 0x6b9ee0 ??0hkpAllRayHitCollector@@QEAA@XZ
// Adapted bodies: hkpAllRayHitCollector::hkpAllRayHitCollector, from the unit of the same name in pull request 4233 by CameronGBell
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55235 resembles hkpAllRayHitCollector::hkpAllRayHitCollector (found by the origin check after drafting; not opened; CC0-1.0)
#include "hkpAllRayHitCollector_6b9ee0.h"

// Builds an empty collector with its eight in-place hits set to their defaults.
hkpAllRayHitCollector::hkpAllRayHitCollector()
{
    reset();
}
