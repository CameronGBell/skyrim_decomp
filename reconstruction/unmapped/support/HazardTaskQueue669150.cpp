// Source exposure: mixed (the pinned image listing, community headers, sibling declarations and CrashLogger names via the project queue and reference units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the packed task declaration after bscore/TaskQueueInterface_668030.h.
// 0x669150 HazardTaskQueue669150::QueueHazard
// CI hash: 0x669150 ?QueueHazard@HazardTaskQueue669150@@QEAAXPEAVHazard@@@Z
// Adapted bodies: none.
#include "HazardTaskQueue669150.h"

// Queue the hazard handle, using the invalid handle for an unreferenced object.
void HazardTaskQueue669150::QueueHazard(Hazard* a_hazard)
{
    constexpr std::uint32_t kHazardTask = 65;
    BSPackedTask task;
    task.uiType = kHazardTask;
    std::uint32_t handle;
    if (a_hazard && !(a_hazard->refCount & kRefCountMask)) {
        handle = g_invalidHandle219e55c;
    } else {
        const RefHandle<Hazard> created = RefHandleCreator<Hazard>::Create(a_hazard);
        handle = created.handle;
    }
    task.kArgs[0].uiValue = handle;
    QueueIfActive(task);
}
