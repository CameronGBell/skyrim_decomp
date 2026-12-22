// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1049ef0 bhkWorld::sub_140DA5890
// Adapted bodies: none.
#include "bhkWorld_1049ef0.h"

struct bhkWorldWriteGuard
{
    bhkWorldAccess* access;
    unsigned mode;

    // Acquire the owner's write lock when locking is enabled.
    explicit bhkWorldWriteGuard(bhkWorld* world)
    {
        mode = 1;
        access = world->table->bhkWorldGetAccess(world);
        if (access && access->owner && bhkWorldLockingEnabled) {
            bhkWorldAcquire(&access->owner->lock);
        }
    }

    // Release the write lock if the owner still participates in locking.
    ~bhkWorldWriteGuard()
    {
        if (access && access->owner && bhkWorldLockingEnabled) {
            bhkWorldRelease(&access->owner->lock);
        }
    }
};

// Queue a constraint during a deferred update or attach it when both bodies are ready.
void bhkWorld::sub_140DA5890(bhkWorldConstraint* constraint)
{
    auto* scene = table->bhkWorldGetScene(this);
    if (!scene) {
        return;
    }

    bhkWorldWriteGuard guard(this);
    if (depth > 0) {
        if (count >= 200) {
            bhkWorldFlushQueue1();
            bhkWorldFlushQueue2();
            bhkWorldFlushQueue3();
            bhkWorldFlushQueue4();
        }
        bhkWorldRetain(constraint);
        pending[count] = constraint;
        ++count;
    } else if (constraint && !constraint->owner &&
               (!constraint->first || constraint->first->world) &&
               (!constraint->second || constraint->second->world)) {
        bhkWorldAttach(scene, constraint);
    }
}
