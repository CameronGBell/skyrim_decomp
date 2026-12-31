// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkStatisticsCollector_b12620.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpPhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorldObject::CalcContentStatistics, hkpPhantom::CalcContentStatistics, hkpPhantom::overlapListeners, hkpPhantom::phantomListeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_hkpWorldObjectClass, g_overlapListenersName, g_phantomListenersName, unk20: GUESS(low); offsets and sizes are from the listing
// hkpWorldObject::world, hkpWorldObject::userData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStatisticsCollector_b12620.h"

// Texts of the game, referred to and not repeated here.
extern const char g_overlapListenersName[];  // data at 0x19f59f0
extern const char g_phantomListenersName[];  // data at 0x19f5a00

class hkpWorldObject : public hkReferencedObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // callee at 0xb5d9a0

    void*         world;        // 10
    std::uint64_t userData;     // 18
    std::uint8_t  unk20[0xB0];  // 20
};

extern const hkClass g_hkpWorldObjectClass;

class hkpPhantom : public hkpWorldObject
{
public:
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    hkArray<void*> overlapListeners;  // D0
    hkArray<void*> phantomListeners;  // E0
};
