// Source exposure: mixed (pinned image analysis; existing reconstructed declarations; community-generated layouts).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Actor_6936b0::ResetScene: GUESS(low); refreshes graph, collision and biped scene state
// 0x6936b0 Actor_6936b0::ResetScene
// CI hash: 0x6936b0 ?ResetScene@Actor_6936b0@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Target: sse-steam-1-7-104, 648 bytes
// Adapted bodies: none
#include "Actor_6936b0.h"

// Refreshes animation and collision state for an actor with a loaded scene.
void Actor_6936b0::ResetScene()
{
    Scene_6936b0* scene = GetScene2ebce0();
    if (!scene) {
        return;
    }
    GraphVisitor_6936b0 visitor{false};
    {
        GraphOwner_6936b0 manager;
        if (holder.GetManager(manager)) {
            GraphManager_6936b0* object = manager.ptr;
            MemoryScope_6936b0 context(0x3A);
            BSSpinLockGuard guard(object->lock);
            unsigned int result = 1;
            for (unsigned int index = 0; index < object->graphs.size && result == 1; ++index) {
                result = visitor.Visit555f80(object->graphs.Data()[index]);
            }
        }
    }
    bool found = false;
    holder.Visit6b7d50(found);
    if (visitor.found) {
        scene->SetFlag1053280(8);
    }
    Extra_6936b0* extra = GetExtra();
    if (extra) {
        extra->Update424410(nullptr, false);
    }
    if (process) {
        Controller_6936b0* controller = process->GetController722110();
        if (controller && cell) {
            controller->UpdateWorld1064570(cell->GetWorld2be9b0());
        }
    }
    Update6afef0();
    BipedOwner_6936b0 biped = GetBiped();
    if (biped.ptr) {
        biped.ptr->Update21aaa0();
    }
    switch (motionState) {
    case 1:
        GetScene()->Update1052e20();
        break;
    case 2:
        ResetMotion();
        GetScene()->Update1052e20();
        scene->flags &= ~1u;
        break;
    case 4:
        ResetMotion();
        scene->flags &= ~1u;
        break;
    }
}
