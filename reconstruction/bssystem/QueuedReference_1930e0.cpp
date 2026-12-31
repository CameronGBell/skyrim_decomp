// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the declarations are described in the header.
// kPriority: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1930e0 QueuedReference::~QueuedReference
// CI hash: 0x1930e0 ??1QueuedReference@@UEAA@XZ
// Adapted bodies: none
#include "QueuedReference_1930e0.h"

static constexpr IO_TASK_PRIORITY kPriority = static_cast<IO_TASK_PRIORITY>(3);

// Makes one more loading task for the animation projects when the reference has its graphs but no 3D.
QueuedReference::~QueuedReference()
{
    const ObjectRefHandlePtr ref(GetRefHandle());
    if (ref && !ref->loadedData && ref->HasAnimationGraphManager()) {
        // guess: making and dropping the task gives back what was loaded for the projects
        const AnimationSystemUtils::QueuedReferenceAnimationTask task(ref, ProjectToLoadA, kProjectCount, kPriority);
    }
}
