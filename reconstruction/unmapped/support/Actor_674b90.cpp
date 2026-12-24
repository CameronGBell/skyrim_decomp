// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x674b90 Actor::SetCurrentScene
// CI hash: 0x674b90 ?SetCurrentScene@Actor@@QEAAXPEAUActorSceneRecord@@@Z
// Adapted bodies: none.
#include "Actor_674b90.h"

// Test a flag by its zero-based bit index.
static inline bool ActorSceneTestBit(std::uint32_t flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Update scene membership and reset the actor's process when leaving a scene.
void Actor::SetCurrentScene(ActorSceneRecord* scene)
{
    ActorSceneScope scope(0x73);
    if (!ActorSceneTestBit(ActorSceneSave->flags, 1) && !ActorSceneBusy) {
        restrictions &= ~1u;
    }

    if (!scene) {
        sceneState[0] = 0;
        sceneState[1] = 0;
        if (process) {
            process->clearTarget(nullptr);
            process->reset();
            if (process->needsUpdate(this, true)) {
                process->update(this);
            }
            process->setTimer(0.0f);
        }
// NOTE: The scene flag implies a current scene here.
        if (ActorSceneTestBit(state, 3) && dispatch->currentScene(this)->resume) {
            dispatch->resumeActor(this);
        }
        state &= ~0x8u;
    } else {
        if (dispatch->hasCondition(this) && !sceneBlocked()) {
            scene->notify(this, 1, 0);
        } else if (process && process->hasPriority()) {
            scene->notify(this, 2, 0);
        } else if (process) {
            auto* package = process->runningPackage();
            if (package && package->kind == 0x18) {
                scene->notify(this, 3, 0);
            }
        }
        if (!scene->active) {
            return;
        }
        if (!ActorSceneTestBit(scene->flags, 4)) {
            restrictions &= ~0x10u;
        }
        state |= 0x8u;
    }

    extras.assign(scene);
    dispatch->markChanged(this, 0x80000000u);
}
