// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10981a0 bhkCharProxyController::characterInteractionCallback
// CI hash: 0x10981a0 ?characterInteractionCallback@bhkCharProxyController@@UEAAXPEAVhkpCharacterProxy@@0AEBUhkpCharacterObjectInteractionEvent@@@Z
// Adapted bodies: none
#include "bhkCharProxyController_10981a0.h"

// Tells the controller and the listener of the game what the character ran into.
void bhkCharProxyController::characterInteractionCallback(hkpCharacterProxy*, hkpCharacterProxy* a_other, const hkpCharacterObjectInteractionEvent& a_event)
{
    void* target = FindTarget(0x3EA, a_other->GetPhantom());
    controller.Function1066f50(target, a_event);
    if (g_interactionListener) {
        g_interactionListener->OnInteraction(&controller, target);
    }
}
