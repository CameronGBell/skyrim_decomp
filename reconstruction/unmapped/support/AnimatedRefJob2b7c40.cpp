// Source exposure: mixed (the pinned image listing; a CrashLogger PDB name; community declarations and sibling source through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x2b7c40 UpdateAnimatedRefsJob
// index, job: GUESS(low)
#include "AnimatedRefJob2b7c40.h"

// Updates one entry of the list. guess: the job system calls this once for each index.
void UpdateAnimatedRefsJob(std::uint64_t a_index)
{
    const std::uint32_t index = static_cast<std::uint32_t>(a_index);
    if (index < g_array31df168.size) {
        AnimatedRefJob2b7c40 job = g_array31df168.items[index];
        job.owner->UpdateRef(g_updateTime219e5f0, job.ref);
    }
}
