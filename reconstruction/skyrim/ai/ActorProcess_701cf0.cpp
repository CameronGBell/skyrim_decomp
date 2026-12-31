// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x701cf0 ActorProcess::Function701cf0
// Adapted bodies: HasEquipmentChanged from the merged ActorProcess::Function6f2b20 (skyrim/ai/ActorProcess_6f1190.cpp)
#include "ActorProcess_701cf0.h"

// The body of ActorProcess::Function6f2b20: whether the hands hold other kinds of item than the ones noted, or always
// when a_always is set, as long as there are animation requests.
inline bool HasEquipmentChanged(const ActorProcess& a_process, bool a_always)
{
    bool changed = false;
    if (a_process.middleHigh) {
        BSSpinLockGuard guard(a_process.middleHigh->unk1E8);
        if (a_process.middleHigh->unk1B8->unk38 != 0) {
            const std::uint16_t leftType = TESForm::GetEquippedItemTypeId(a_process.GetEquippedLeftHand());
            const std::uint16_t rightType = TESForm::GetEquippedItemTypeId(a_process.GetEquippedRightHand());
            changed = a_always || leftType != a_process.middleHigh->unk304 || rightType != a_process.middleHigh->unk306;
        }
    }
    return changed;
}

// Brings the animation requests in line with what the actor holds, whether that has changed or not.
void ActorProcess::Function701cf0(Actor* a_actor)
{
    if (HasEquipmentChanged(*this, true)) {
        Function6f2c20(a_actor, a_actor->IsWeaponDrawn());
    }
}
