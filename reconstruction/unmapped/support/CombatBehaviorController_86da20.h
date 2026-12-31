// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the shared headers, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorController, CombatBehaviorController::Abort: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController_86da20: STANDIN GUESS(low); a view of CombatBehaviorController, whose merged declaration (CombatBehaviorController_86dac0.h) ends before the members destroyed here
// rootThread, threads, unk20, unk28, table30, array58, unk70: GUESS(low)
// BSTArray: from bscore/BSTArray.h, labelled there; ScatterTable_86f190: from ScatterTable_86f190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "ScatterTable_86f190.h"

class CombatBehaviorController_86da20
{
public:
    ~CombatBehaviorController_86da20();  // compared: 0x86da20

    void Abort();  // callee at 0x86de50, declared only

    void*               rootThread;  // 00
    BSTArray<void*>     threads;     // 08
    std::uint64_t       unk20;       // 20
    std::uint64_t       unk28;       // 28
    ScatterTable_86f190 table30;     // 30
    BSTArray<void*>     array58;     // 58
    std::uint64_t       unk70;       // 70
};
static_assert(offsetof(CombatBehaviorController_86da20, threads) == 0x08, "threads offset");
static_assert(offsetof(CombatBehaviorController_86da20, table30) == 0x30, "table30 offset");
static_assert(offsetof(CombatBehaviorController_86da20, array58) == 0x58, "array58 offset");
static_assert(sizeof(CombatBehaviorController_86da20) == 0x78, "the size the caller at 0x560370 frees");
