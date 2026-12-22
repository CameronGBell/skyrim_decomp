// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80f1f0 CombatAreaStandard::ctor
// CI hash: 0x80f1f0 ??0CombatAreaStandard@@QEAA@PEAXAEBUAreaLocation@@@Z
// Adapted bodies: none known. The origin check reports NiPoint3::operator= (in the header) as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting and nothing was
// adapted from them.
#include "CombatAreaStandard_80f1f0.h"

// Makes a radius area at the location with the standard radius.
CombatAreaStandard::CombatAreaStandard(void* a_owner, const AreaLocation& a_location) :
    CombatAreaRadius(a_owner, a_location, gCombatAreaStandardRadius)
{
}
