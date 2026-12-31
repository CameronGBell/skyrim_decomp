// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information and listing; community declarations; 2013 map names through reconstruction/bsscript/SkyrimVM_9d9fa0.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the array iterators are adapted from reconstruction/bsscript/SkyrimVM_9d9fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x54e0d0 BGSSynchronizedAnimationInstance::Function54e0d0
// CI hash: 0x54e0d0 ?Function54e0d0@BGSSynchronizedAnimationInstance@@QEAAXXZ
// Adapted bodies: none in this file; the included headers name theirs
// guard, it: GUESS(low)
#include "BGSSynchronizedAnimationInstance_54e0d0.h"

// Sets the flag of every record's object.
void BGSSynchronizedAnimationInstance::Function54e0d0()
{
    BSReadLockGuard guard(lock);
    for (auto it = records.Begin(); it != records.End(); ++it) {
        (*it).object->unk12A = 1;
    }
}
