// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x151fc0 BSAutoQueuedResourceCollection<ModelAndAnimationHandles>::~BSAutoQueuedResourceCollection
// CI hash: 0x151fc0 ??1?$BSAutoQueuedResourceCollection@UModelAndAnimationHandles@@@@UEAA@XZ
// 0x19a840 BSAutoQueuedResourceCollection<BehaviorHandles>::~BSAutoQueuedResourceCollection
// CI hash: 0x19a840 ??1?$BSAutoQueuedResourceCollection@UBehaviorHandles@@@@UEAA@XZ
// 0x1ae530 BSAutoQueuedResourceCollection<ModelHandles>::~BSAutoQueuedResourceCollection
// CI hash: 0x1ae530 ??1?$BSAutoQueuedResourceCollection@UModelHandles@@@@UEAA@XZ
// 0x1ec190 BSAutoQueuedResourceCollection<TextureHandles>::~BSAutoQueuedResourceCollection
// CI hash: 0x1ec190 ??1?$BSAutoQueuedResourceCollection@UTextureHandles@@@@UEAA@XZ
// 0x4346e0 BSAutoQueuedResourceCollection<FaceTriHandles>::~BSAutoQueuedResourceCollection
// CI hash: 0x4346e0 ??1?$BSAutoQueuedResourceCollection@UFaceTriHandles@@@@UEAA@XZ
// Adapted bodies: none.
#include "BSAutoQueuedResourceCollection_151fc0.h"

#include <intrin.h>

// Starts the load, then lets go of the task.
template <class Handles>
BSAutoQueuedResourceCollection<Handles>::~BSAutoQueuedResourceCollection()
{
    if (file) {
        file->BeginProcessing();
        ResourceFile* task = file;
        // the count is shared between threads; the last owner deletes the task
        if (task && _InterlockedExchangeAdd(&task->refCount, -1) == 1) {
            delete task;
        }
    }
}

template class BSAutoQueuedResourceCollection<ModelAndAnimationHandles>;
template class BSAutoQueuedResourceCollection<BehaviorHandles>;
template class BSAutoQueuedResourceCollection<ModelHandles>;
template class BSAutoQueuedResourceCollection<TextureHandles>;
template class BSAutoQueuedResourceCollection<FaceTriHandles>;
