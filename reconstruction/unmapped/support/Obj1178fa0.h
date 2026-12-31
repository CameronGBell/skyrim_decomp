// Source exposure: mixed (pinned image and community, sibling, RTTI, map and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1178fa0, Function1178fa0: GUESS(low) STANDIN; updates or allocates a line keyed by the third argument.
// DrawnText11780d0, DebugText, drawnTexts, lock, DebugTextData and text: declared and labelled via DebugText_11780d0.h.
// BSSpinLockGuard, kDebugTextContext, AutoMemContext and MemoryManager: labelled in the shared headers below.
// line, age, key, value, n, unk10: GUESS(low); the field at 08 is cleared on each text update.
#pragma once
#include "DebugText_11780d0.h"
#include "DebugTextData_1179e80.h"
#include "bscore/MemoryManager.h"
#include "bscore/BSSpinLockGuard_199fa0.h"

struct DrawnText11780d0
{
    // Allocate a display entry on the engine heap.
    static void* operator new(std::size_t n) { return MemoryManager::Instance().Allocate(n, 0, false); }

    DebugTextData* line;     // 00
    std::uint32_t age;       // 08
    std::uint32_t key;       // 0C
    std::uint8_t unk10[16];  // 10
};
static_assert(sizeof(DrawnText11780d0) == 0x20, "display entry size");

struct Obj1178fa0 : DebugText
{
    std::uint32_t Function1178fa0(const char* value, std::uint32_t key);
};
