// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf8910 Objbf8910::Functionbf8910
// Adapted bodies: none
// CI hash: 0xbf8910 ?Functionbf8910@Objbf8910@@QEAAXAEBU?$hkArray@PEAUJobbf8910@@@@H@Z
#include "Objbf8910.h"

// Assumes each size includes the job header and fits in a packet. Only the stated prefix is meaningful.
// Add each job to its own type queue and notify a waiter. Priority zero goes to the front.
void Objbf8910::Functionbf8910(const hkArray<Jobbf8910*>& jobs, int priority)
{
    AddTimerCommand(g_jobTimer);
    std::uint64_t scratch[sizeof(Statebf8910) / sizeof(std::uint64_t)];
    auto* state = Lock(scratch);
    for (int i = 0; i < jobs._size; ++i) {
        const auto* job = jobs._data[i];
        Packetbf8910 current;
        CopyBytes(&current, job, job->size);
        const int index = getQueueIndexForJob(current);
        if (!priority) {
            state->queues[index].EnqueueFront(current);
        } else {
            state->queues[index].Enqueue(current);
        }
        Notify(index, state);
    }
    Unlock(state);
    AddTimerCommand(g_timerEnd);
}
