// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_6fd590.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6fd590 Function6fd590
// Adapted bodies: none
#include "FreeFunction_6fd590.h"

// Sends a package event for the actor, starts any package idle when high-process data is present, and speaks a package topic.
void Function6fd590(AIProcess_6fd590* a_process, Actor_6fd590* a_actor, Package_6fd590* a_package)
{
    if (!a_package) {
        return;
    }

    {
        BSPointerHandle<Actor_6fd590> handle;
        ActorSmartPtr_6fd590          ref(a_actor->CreateRefHandle(handle));

        const std::uint32_t       packageID = a_package->formID14;
        EventSourceHolder_6fd590* holder = GetEventSourceHolder_6fd590();
        const PackageEvent_6fd590 event{ ref, packageID, 2u };
        holder->packageEventSource948.SendEvent(&event);
    }

    bool hasHigh = false;
    if (a_process->high10) {
        hasHigh = true;
        IdleForm_6fd590* const idle = a_package->idleB8;
        if (idle) {
            a_process->SetupSpecialIdle(a_actor, 0x40u, idle, true, false, nullptr);
        }
    }

    Topic_6fd590* const topic = a_package->GetTopic(a_actor);
    if (topic) {
        a_process->SayTopic(a_actor, topic->field20, topic, false, true, hasHigh, false);
    }
}
