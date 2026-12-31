// Source exposure: mixed (the pinned image listing; community names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpinWait11f3a00, retries, Wait, kShortWaits: GUESS(low)
// BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Gives up the time slice between two tries; after many tries it sleeps for a moment.
class SpinWait11f3a00
{
public:
    static constexpr std::uint32_t kShortWaits = 10000;

    SpinWait11f3a00() : retries(0) {}

    void Wait()
    {
        if (retries < kShortWaits) {
            ++retries;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

private:
    std::uint32_t retries;  // 00
};
