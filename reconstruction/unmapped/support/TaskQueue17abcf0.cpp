// Source exposure: mixed (pinned image listing, community and sibling declarations through FreeFunction_992b80.h).
// Code origin: the global queue uses the same cleanup as the merged queue at 0x992b80.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x17abcf0 TaskQueue17abcf0::g_queue3258bc8 (teardown)
// CI hash: 0x17abcf0 ??__F?g_queue3258bc8@TaskQueue17abcf0@@2VQueue_992b80@@A@@YAXXZ
// Adapted bodies: Queue_992b80::~Queue_992b80 from unmapped/support/FreeFunction_992b80.cpp (this project, MIT).
#include "TaskQueue17abcf0.h"

// Drain the queue under its lock before destroying the list.
inline Queue_992b80::~Queue_992b80()
{
    BSSpinLockGuard guard(lock);
    while (!IsEmpty()) {
        QueueEntry_992b80* const entry = PopFront();
        if (entry) {
            delete entry;
        }
    }
}

Queue_992b80 TaskQueue17abcf0::g_queue3258bc8;
