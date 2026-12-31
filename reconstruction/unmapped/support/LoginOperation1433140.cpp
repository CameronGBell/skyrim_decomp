// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing on the types of the merged headers it includes.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1433140 LoginOperation1433140::Slot03
// CI hash: 0x1433140 ?Slot03@LoginOperation1433140@@UEAAXXZ
// Adapted bodies: none here; the update of the jobs and the hand-over of the callback are the included helpers of merged headers
// guard, waiting, added, target, shared: GUESS(low)
#include "LoginOperation1433140.h"

// Stops the jobs when that was asked for and updates them. When none is left, notes how the work ended and hands the callback to the queues.
void LoginOperation1433140::Slot03()
{
    {
        ExclusiveGuard1421720 guard(&lock);
        if (stopWanted) {
            Stop();
        }
    }
    LoginSequence1433140::Slot03();

    ChildBuffer130a390* const waiting = GetBuffer();
    const std::size_t         added = children.count;
    if (waiting->Slot05() + added == 0) {
        void* target;
        {
            const std::shared_ptr<void> shared = link.Function1305a60();
            target = shared.get();
        }
        if (!target) {
            callback->params.result = kSessionLost1433140;
        } else if (stopWanted) {
            callback->params.result = kCancelled13a56d0;
        }
        unk20 = reinterpret_cast<void*>(callback->GetResult());
        queues.Add(FinishedCallback13a56d0(callback));
    }
}
