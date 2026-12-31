// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through hkbSequence_b1a510.h and hkbSequencedData.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// copyVariablesToMembersRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// behaviorGraph, eventQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbEventQueue: from bshavok/hkbEventQueue_bd0690.h, labelled there
// unk00, unk60, a_context, a_flag: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbSequence_b1a510.h"
#include "hkbSequencedData.h"
#include "hkbEventQueue_bd0690.h"

class hkbBehaviorGraph
{
public:
    void copyVariablesToMembersRoot(const hkbContext& a_context, bool a_flag);  // callee at 0xad0d70
};

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
    std::uint8_t      unk60[0x20];    // 60
    hkbEventQueue*    eventQueue;     // 80
};
