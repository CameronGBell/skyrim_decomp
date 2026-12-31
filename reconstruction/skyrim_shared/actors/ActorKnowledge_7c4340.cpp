// Source exposure: mixed (a sibling decompilation; CrashLogger PDB names; community headers; run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body named under Adapted bodies, and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActorKnowledge::UpdateDetectionListeners from momusdigital/f4_decomp@ac7151ed (CC0-1.0), with the walk over the listeners written out instead of passed to the array as a function
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_d_f4_mbstarrayheap.cpp:319
// ActorKnowledge::UpdateDetectionListeners: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x7c4340 ActorKnowledge::UpdateDetectionListeners
// CI hash: 0x7c4340 ?UpdateDetectionListeners@ActorKnowledge@@QEAAXXZ
#include "ActorKnowledge_7c4340.h"

// Tells every listener about the new result, drops those that are done with this record and queues the next detection
// pass for the most urgent of the others. A record that is no longer valid drops all of them.
void ActorKnowledge::UpdateDetectionListeners()
{
    if (listeners._size == 0) {
        return;
    }

    const AutoMemContext memContext(kDetectionMemoryContext);
    DETECTION_PRIORITY highestPriority = DETECTION_PRIORITY_NONE;
    // A listener may release the last other reference to this record.
    const NiPointer<ActorKnowledge> self(this);

    BSTArrayIterator<NiPointer<DetectionListener>> current = listeners.begin();
    const bool invalid = QFlag(INVALID);
    while (current != listeners.end()) {
        const NiPointer<DetectionListener> listener(*current);
        const DETECTION_PRIORITY priority = listener->DetectionUpdated(this);
        if (priority == DETECTION_PRIORITY_NONE || invalid) {
            listener->DetectionListenerRemoved(this);
            current = listeners.RemoveAt(current);
        } else {
            if (priority > highestPriority) {
                highestPriority = priority;
            }
            ++current;
        }
    }

    if (highestPriority != DETECTION_PRIORITY_NONE) {
        QueueDetection(AITimeStamp(g_thresholds20B8AB8[highestPriority].fMinThreshold));
    }
}
