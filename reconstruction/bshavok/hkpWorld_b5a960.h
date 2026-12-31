// Source exposure: mixed (the pinned image listing; through the included merged header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdBodyPairCollector: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function reads
// getEarlyOut: GUESS(low)
// earlyOut: CRASHLOGGER_PDB(59818@2026.10.24)
// GetPenetrationsFunc_b5a960, a_bodyA, a_bodyB, a_input, a_collector, g_timerListGetPenetrations, g_timerGetPenetrationsBroadPhase, g_timerGetPenetrationsNarrowPhase: GUESS(low)
// hkpWorld and the types it uses: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include "bshavok/hkpWorld_b5a190.h"

// Receives pairs of bodies that touch and says when no more are needed.
class hkpCdBodyPairCollector
{
public:
    virtual ~hkpCdBodyPairCollector();  // 00

    bool getEarlyOut() const { return earlyOut; }

    bool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

// The shared dispatcher keeps this entry point as an untyped pointer.
using GetPenetrationsFunc_b5a960 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);

extern const char g_timerListGetPenetrations[];        // data at 0x19f5538
extern const char g_timerGetPenetrationsBroadPhase[];  // data at 0x19f5090
extern const char g_timerGetPenetrationsNarrowPhase[];  // data at 0x19f5558
