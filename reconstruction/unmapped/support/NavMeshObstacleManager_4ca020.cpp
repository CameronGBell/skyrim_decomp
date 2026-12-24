// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4ca020 NavMeshObstacleManager::sub_1404664D0
// Adapted bodies: none.
#include "NavMeshObstacleManager_4ca020.h"

// Drain outstanding obstacle updates between processing phases and restore the default interval.
void NavMeshObstacleManager::sub_1404664D0()
{
    NavMeshObstacleContext context;
    NavMeshObstacleWriteScope scope(g_navMeshObstacleGate);

    NavMeshObstacleBackoff delay{};
    if (NavMeshObstacleCompleted(this) != NavMeshObstacleSubmitted(this)) {
        do {
            delay.pause();
        } while (readCounter(completed) != readCounter(submitted));
    }
    NavMeshObstacleWorker::current()->suspend();
    stage_4cbce0();
    stage_4cd090();
    stage_4cbc60();
    stage_4cd150();
    stage_4cb8f0();

    const unsigned done = NavMeshObstacleCompleted(this);
    delay.retries = 0;
    if (done != NavMeshObstacleSubmitted(this)) {
        do {
            delay.pause();
        } while (readCounter(completed) != readCounter(submitted));
    }
    stage_4cbce0();
    stage_4cd090();
    stage_4cbc60();
    stage_4cd150();
    stage_4cb000();
    stage_4cade0();
    stage_4cb4e0();
    stage_4cb660();
    stage_4cd200();
    stage_4cd4f0();
    stage_4cda60();
    stage_4cb8f0();

    const unsigned finished = NavMeshObstacleCompleted(this);
    const unsigned total = NavMeshObstacleSubmitted(this);
    delay.retries = 0;
    if (finished != total) {
        do {
            delay.pause();
        } while (readCounter(completed) != readCounter(submitted));
    }
    stage_4cbce0();
    stage_4cd090();
    stage_4cbc60();
    stage_4cd150();

    if (mode == 1)
        NavMeshObstacleWorker::current()->resume();
    mode = 0;
    interval = 0.5f;
    NavMeshObstacleWorker::current()->resume();
}
