// Near miss: 88.92% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe90e0 AnimationFileManagerSingleton::Functionbe90e0
// Adapted bodies: none known
#include "include/be90e0/AnimationFileManagerSingleton_be90e0.h"

// guess: gives back one use of a file. The current animation lets go of its file at its last use;
// a queued request moves down the heap and leaves it at its last one; other files go to the loaded list.
void AnimationFileManagerSingleton::Functionbe90e0(const RequestKey_bea990* a_file)
{
    if (currentAnimation.handle.entry && *a_file == currentAnimation.fileInfo) {
        if (--currentAnimation.counter == 0) {
            currentAnimation.handle.Release();
        }
        return;
    }

    if (!queuedAnimations.Release(a_file)) {
        Functionbe9260(a_file);
    }
}
