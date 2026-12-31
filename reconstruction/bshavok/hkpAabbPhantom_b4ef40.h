// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB class name and layout, executable RTTI and community declarations through hkpPhantom_b6f7a0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpAabbPhantom_b4ef40, aabb, overlappingCollidables, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// a_collector, g_overlapsName_19ebd90, g_phantomClass_3264d80: GUESS(low)
// CalcContentStatistics, hkpPhantom, hkpCollidable, hkClass, hkStatisticsCollector, AddArray, hkArray, hkAabb: declared and labelled through the included bshavok/hkpPhantom_b6f7a0.h
#pragma once

#include "bshavok/hkpPhantom_b6f7a0.h"

extern const char g_overlapsName_19ebd90[];
extern const hkClass g_phantomClass_3264d80;

// The base in hkpAabbPhantom_b4e380.h lacks the phantom statistics method.
struct hkpAabbPhantom_b4ef40 : hkpPhantom
{
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const;

    hkAabb                   aabb;
    hkArray<hkpCollidable*> overlappingCollidables;
    bool                     orderDirty;
};
static_assert(offsetof(hkpAabbPhantom_b4ef40, overlappingCollidables) == 0x110, "overlap array offset");
