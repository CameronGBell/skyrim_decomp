// Source exposure: mixed (community headers; the pinned image listing; sibling source, through the shared list header; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1652a0 ExtraDataList::Function1652a0
// Adapted bodies: none.
// kExtraDataMemContext, kLimit1652a0, guard, extra, context, node, runOnce, expired, schedule: GUESS(low)
#include "ExtraDataList_1652a0.h"

#include "../../leaves/ScopedCtx_147420.h"

namespace
{
    // guess: the allocation context used for the extra data
    constexpr std::uint32_t kExtraDataMemContext = 0x68;
    // guess: an entry whose start hour and duration add up to this or more is dropped
    constexpr float kLimit1652a0 = 21.0f;
}

// Removes the run-once entries of another day and those whose schedule goes over a limit.
void ExtraDataList::Function1652a0(std::uint8_t a_day)
{
    BSWriteLockGuard guard(_lock);
    ExtraRunOncePacks* extra = static_cast<ExtraRunOncePacks*>(GetByType(kRunOncePacks));
    if (extra) {
        ScopedCtx_147420 context(kExtraDataMemContext);
        BSSimpleList<RunOncePackage*>* node = extra->packages;
        while (node) {
            RunOncePackage* runOnce = node->m_item;
            if (!runOnce) {
                break;
            }
            bool expired = false;
            if (runOnce->package) {
                const PackageSchedule& schedule = runOnce->package->packSched;
                // BUG: original adds the duration, which is in minutes, to the hour without a conversion.
                if (schedule.GetStartHour() + schedule.GetDuration() >= kLimit1652a0) {
                    expired = true;
                }
            }
            if (static_cast<std::uint8_t>(runOnce->day) == a_day && !expired) {
                node = node->m_pkNext;
            } else {
                extra->packages->Remove(runOnce, nullptr, nullptr);
                delete runOnce;
                node = extra->packages;
            }
        }
    }
}
