// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xadb300 Objadb300::Functionadb300
// Adapted bodies: none
// CI hash: 0xadb300 ?Functionadb300@Objadb300@@QEAAXPEAVhkbCharacter@@AEBVhkbEventQueue@@_N@Z
#include "Objadb300.h"

// Give each listener a fresh copy of the pending events in order.
void Objadb300::Functionadb300(hkbCharacter* a_character, const hkbEventQueue& a_events, bool a_flag)
{
    if (sync && sync->lock) {
        EnterCriticalSection(sync->lock);
    }

    for (std::int32_t i = 0; i < listeners._size; ++i) {
        hkbEventQueue queue;
        queue.Functionafdba0(a_events);
        while (!queue.IsEmpty()) {
            hkbEvent event(-1, nullptr, nullptr);
            queue.Dequeue(event);
            listeners._data[i]->Notify(a_character, event, a_flag);
        }
    }

    if (sync && sync->lock) {
        LeaveCriticalSection(sync->lock);
    }
}
