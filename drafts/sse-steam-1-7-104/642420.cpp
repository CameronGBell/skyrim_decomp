// Near miss: 86.33% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing; through bscore/BSTEventSink.h, bscore/BSTSingletonSDM.h and bscore/MemoryManagerExterns.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x642420 BGSImpactManager::ProcessEvent (BGSCollisionSoundEvent)
// CI hash: 0x642420 ?ProcessEvent@BGSImpactManager@@UEAA?AW4BSEventNotifyControl@@PEBUBGSCollisionSoundEvent@@PEAV?$BSTEventSource@UBGSCollisionSoundEvent@@@@@Z
// Adapted bodies: none
#include "include/642420/BGSImpactManager_642420.h"

// Sounds a collision between two known materials, unless the same pair sounded within the delay.
BSEventNotifyControl BGSImpactManager::ProcessEvent(const BGSCollisionSoundEvent* event, BSTEventSource<BGSCollisionSoundEvent>*)
{
    BGSMaterialType* first = BGSMaterialType::GetMaterialType(event->firstMaterial);
    BGSMaterialType* second = BGSMaterialType::GetMaterialType(event->secondMaterial);
    if (first && second) {
        const std::uint32_t now = g_counterValue3275610;
        const CollisionSoundRecord sound = {{event->firstMaterial, event->secondMaterial}, now};
        const CollisionSoundList642420::Node* last = recentCollisionSounds.FindIf([=](const CollisionSoundRecord& record) { return record.materials.Matches(sound.materials); });
        if (last == recentCollisionSounds.end() || now - last->value.time > g_collisionSoundDelay20b56f8) {
            const bool forward = PlayCollisionSound6441d0(first, second, event);
            const bool backward = PlayCollisionSound6441d0(second, first, event);
            if (backward || forward) {
                recentCollisionSounds.PushBack(sound);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
