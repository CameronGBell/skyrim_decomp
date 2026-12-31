// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6da750 CheckSummonedActorEffect::Visit
// CI hash: 0x6da750 ?Visit@CheckSummonedActorEffect@@UEAAHPEAVActiveEffect@@@Z
// Adapted bodies: none
#include "CheckSummonedActorEffect_6da750.h"

// Remembers the effect if it summoned the actor, ends it on request, and answers whether the search goes on.
std::int32_t CheckSummonedActorEffect::Visit(ActiveEffect* a_effect)
{
    if (static_cast<std::int32_t>(g_archetypeInfo[a_effect->GetBaseObject()->archetype].unk10) == kSummonKind) {
        const ReferencePointer6da750 reference(GetSummonedHandle(static_cast<SummonEffect6da750*>(a_effect)));
        if (reference.get() == actor) {
            if (dispel) {
                a_effect->Dispel(true);
            }
            found = a_effect;
        }
    }
    return found == nullptr;
}
