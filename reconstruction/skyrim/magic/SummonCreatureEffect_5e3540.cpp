// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing; through bscore/BSSpinLock.h and skyrim_shared/refs/BSPointerHandleLookup.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e3540 SummonCreatureEffect::Function5e3540
// CI hash: 0x5e3540 ?Function5e3540@SummonCreatureEffect@@QEAAXXZ
// Adapted bodies: none known. The origin check reports TESForm::IsDeleted as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:26628 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:195 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing; the lock release and the reference release come from bscore/BSSpinLock.h and skyrim_shared/refs/BSPointerHandleLookup.h, credited there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:26628 (TESForm::IsDeleted resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c540.cpp:195 (TESForm::IsDeleted resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "SummonCreatureEffect_5e3540.h"

// Sends the summoned actor away: an actor in a process dies and leaves it, any other is deleted and loses its 3D.
void SummonCreatureEffect::Function5e3540()
{
    Actor* targetActor = target ? target->GetTargetAsActor() : nullptr;
    const ActorHandle handle = commandedActor;
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> summoned(handle);
    if (summoned && targetActor) {
        Actor* actor = summoned.get();
        if (!actor->IsDeleted()) {
            if (!actor->currentProcess || actor->Function6af250() != 0) {
                actor->Function6d8ac0(this);
                actor->SetDelete(true);
                if (!IsTaskPoolRequired()) {
                    if (TryLockSpinLock(actor->lock90)) {
                        actor->Set3D(nullptr, false);
                        actor->lock90.Unlock();
                    }
                } else {
                    g_taskQueueInterface3242650->Function668a50(actor);
                }
            } else {
                if (!actor->IsDead(false)) {
                    actor->KillImpl(nullptr, 0.0f, true, false);
                }
                actor->currentProcess->Function6fe170(actor);
                actor->Function6d8ac0(this);
            }
        }
        g_dynamicPersistenceManager219e5b8->DemoteReference(actor, targetActor, false);
    }
    if (summonPlacementEffect) {
        summonPlacementEffect->Slot27();
    }
}
