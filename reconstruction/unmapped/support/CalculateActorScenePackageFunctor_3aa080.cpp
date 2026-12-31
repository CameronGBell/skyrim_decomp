// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3aa080 CalculateActorScenePackageFunctor::operator()
// CI hash: 0x3aa080 ??RCalculateActorScenePackageFunctor@@QEAAIPEAVBGSSceneAction@@@Z
// Adapted bodies: none
#include "CalculateActorScenePackageFunctor_3aa080.h"

// Checks if an active scene action of type 1 targets this actor and applies it; returns 0 when matched, 1 to continue.
std::uint32_t CalculateActorScenePackageFunctor::operator()(BGSSceneAction* a_action)
{
    if (a_action && (a_action->flags & 1) != 0) {
        ObjectRefHandle aliasHandle = scene->parentQuest->GetAliasHandle(a_action->actorId);
        if (aliasHandle.nativeHandle == actor->CreateRefHandle().handle && a_action->GetType() == 1) {
            a_action->ApplyToActor(scene, actor);
            return 0;
        }
    }
    return 1;
}
