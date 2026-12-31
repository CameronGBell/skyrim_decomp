// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1435cf0 CallbackOperation1435cf0::Update
// CI hash: 0x1435cf0 ?Update@CallbackOperation1435cf0@@QEAAXXZ
// Adapted bodies: none
#include "CallbackOperation1435cf0.h"

#include <utility>

// Hands the callback to its queue once the connection is done, or when the operation reports a nonzero result.
void CallbackOperation1435cf0::Update()
{
    if (!callback.object) {
        return;
    }
    if (Function13966d0(connection->GetStatus())) {
        queue.Add(bnet::UniquePtr<bnet::BaseCallback>(std::move(callback)));
    } else if (result.load(std::memory_order_relaxed) != 0) {
        callback->params.result = result.load(std::memory_order_relaxed);
        queue.Add(bnet::UniquePtr<bnet::BaseCallback>(std::move(callback)));
    }
}
