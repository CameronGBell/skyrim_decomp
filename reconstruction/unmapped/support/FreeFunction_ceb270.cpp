// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xceb270 Functionceb270
// Adapted bodies: none.
#include "FreeFunction_ceb270.h"

// Run worker steps until stopped, acknowledging pauses before waiting for resume.
unsigned Functionceb270(Workerceb270* worker)
{
    while (!worker->stop) {
        if (worker->paused) {
            worker->active = false;
            ReleaseSemaphore(worker->ready, 1, nullptr);
            WaitForSingleObject(worker->resume, 0xffffffff);
            worker->paused = false;
            worker->active = true;
        }
        worker->table->step(worker);
    }
    return 0;
}
