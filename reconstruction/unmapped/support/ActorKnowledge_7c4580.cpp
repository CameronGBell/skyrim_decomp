// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c4580 ActorKnowledge::QueueDetection
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "ActorKnowledge_7c4580.h"

void ActorKnowledge::QueueDetection(AITimeStamp queuedAt)
{
    const float queuedBefore = detectionQueuedTimeStamp.stamp;
    if (queuedBefore != g_unqueuedTime17f4248) {
        return;
    }
    detectionQueuedTimeStamp = queuedAt;
    g_detectionQueue3250828->Enqueue(this);
    const BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> actor(target);
    if (actor && actor->currentProcess) {
        actor->currentProcess->NoteDetectionQueued();
    }
}
