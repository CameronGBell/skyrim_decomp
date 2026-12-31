// Source exposure: mixed (declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, EndOrAbort870dd0: from CombatThreadHolder_870dd0.h and CombatBehaviorThread.h, labelled there
// CombatThreadHolder_8afc00, CombatThreadHolder_8afc00::EndThread, CombatThreadHolder_8afc00::unk00, CombatThreadHolder_8afc00::thread: GUESS(low) STANDIN; the class is not identified
#pragma once

#include "CombatThreadHolder_870dd0.h"

#include <cstddef>
#include <cstdint>

struct CombatThreadHolder_8afc00
{
    void EndThread();  // compared: 0x8afc00

    std::uint64_t         unk00;   // 00
    CombatBehaviorThread* thread;  // 08
};
static_assert(offsetof(CombatThreadHolder_8afc00, thread) == 0x08, "CombatThreadHolder_8afc00::thread offset");
