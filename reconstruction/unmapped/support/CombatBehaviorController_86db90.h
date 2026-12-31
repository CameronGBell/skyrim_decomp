// Source exposure: mixed (pinned image listing and community, CrashLogger, symbol and sibling sources through project headers, including GPL-3.0 declarations in CombatBehaviorThread.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// queued, activeThreads, defaultThread, UpdateThread, Abort: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, BSTArray: from the included headers, labelled there
// ThreadArray, AddThread, PopThread, Update: GUESS(low) STANDIN
// Adapted bodies: AppendUninitialized follows CombatThreadArray in CombatBehaviorController_86dac0.h (CC0-1.0).
#pragma once

#include <cstdint>
#include "../../skyrim/ai/combat/CombatBehaviorThread.h"
#include "../../bscore/BSTArray_301750.h"

class CombatBehaviorController
{
    struct ThreadArray : BSTArray<CombatBehaviorThread*>
    {
        // Queue a copy of the thread pointer.
        void AddThread(CombatBehaviorThread* const& thread)
        {
            CombatBehaviorThread** slot;
            if (AppendUninitialized(slot)) {
                *slot = thread;
            }
        }

        // Take the last queued thread.
        CombatBehaviorThread* PopThread()
        {
            CombatBehaviorThread** threads = static_cast<CombatBehaviorThread**>(data());
            CombatBehaviorThread* thread = threads[size() - 1];
            --_size;
            return thread;
        }

        // Pass back the new slot only if the array could grow.
        bool AppendUninitialized(CombatBehaviorThread**& slot)
        {
            const auto index = AddUninitialized(Functor(this), _capacity, sizeof(CombatBehaviorThread*));
            if (index != kNoIndex) {
                slot = &(*this)[index];
                return true;
            }
            return false;
        }
    };

public:
    void UpdateThread(CombatBehaviorThread* thread);
    void Abort();
    void Update();

    CombatBehaviorThread* defaultThread;
    ThreadArray activeThreads;
    std::uint8_t unk20[0x38];
    ThreadArray queued;
};
