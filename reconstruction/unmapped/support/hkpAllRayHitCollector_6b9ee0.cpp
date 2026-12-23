// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through hkArray.h, CommonLibSSE-NG declarations; the momusdigital/f3_decomp sibling, named by the origin check only).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b9ee0 hkpAllRayHitCollector::hkpAllRayHitCollector
// CI hash: 0x6b9ee0 ??0hkpAllRayHitCollector@@QEAA@XZ
// Adapted bodies: none known. The origin check reports hkpAllRayHitCollector::hkpAllRayHitCollector as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55235 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55235 resembles hkpAllRayHitCollector::hkpAllRayHitCollector (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpAllRayHitCollector_6b9ee0.h"

// Builds an empty collector with its eight in-place hits set to their defaults.
hkpAllRayHitCollector::hkpAllRayHitCollector()
{
    reset();
}
