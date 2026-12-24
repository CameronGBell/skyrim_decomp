// Source exposure: mixed (the private Fallout 4 sibling, for one name; the executable's run-time type information; 2013 linker map names; community declarations; the pinned image listing).
// Code origin: names as labelled in the header; the body follows the merged twin skyrim/magic/EnhanceWeaponEffect_64d060 in this repository, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-os.json
// 0x5c3ca0 BoundItemEffect_5c3ca0::ClearTargetImpl
// CI hash: 0x5c3ca0 ?ClearTargetImpl@BoundItemEffect_5c3ca0@@UEAAXXZ
// Sibling source: fo4-private@1b765c70 src/Game/Magic/EnhanceWeaponEffect.cpp:12 (name of the unregister call only)
// Adapted bodies: BoundItemEffect_5c3ca0::ClearTargetImpl follows EnhanceWeaponEffect::ClearTargetImpl of the merged twin skyrim/magic/EnhanceWeaponEffect_64d060
#include "BoundItemEffect_5c3ca0.h"

// Stops listening to the target's inventory before the target is dropped.
void BoundItemEffect_5c3ca0::ClearTargetImpl()
{
    Actor_5c3ca0* actor = nullptr;
    if (target) {
        actor = static_cast<Actor_5c3ca0*>(target->GetOwnerActor());
    }
    AIProcess_5c3ca0* process = actor ? actor->currentProcess : nullptr;
    if (process) {
        process->UnregisterActorInventoryEventSink(this);
    }
    ActiveEffect::ClearTargetImpl();
}
