// Source exposure: mixed (community headers; the pinned image listing; sibling source, through the shared list header; sibling symbol-file names through the included headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x16eaf0 ExtraDataList::Function16eaf0
// Adapted bodies: none.
// kExtraDataMemContext, ForgetActor, a_crimes, actorId, guard, extra, node, crime, context: GUESS(low)
#include "ExtraDataList_16eaf0.h"

#include "../../leaves/ScopedCtx_147420.h"

namespace
{
    // guess: the allocation context used for the extra data
    constexpr std::uint32_t kExtraDataMemContext = 0x68;
}

// Takes a_actor out of every crime in the list, up to the first empty entry.
static inline void ForgetActor(BSSimpleList<Crime*>* a_crimes, Actor* a_actor)
{
    for (BSSimpleList<Crime*>* node = a_crimes; node && node->m_item; node = node->m_pkNext) {
        Crime* crime = node->m_item;
        if (a_actor) {
            if (a_actor->currentProcess && a_actor->currentProcess->GetCrimeToReactTo() == crime) {
                a_actor->currentProcess->SetCrimeToReactTo(nullptr);
            }
            ActorNumber actorId(a_actor);
            crime->RemoveId(actorId.number);
        }
    }
}

// Takes an actor out of every crime in the player's list, then drops the list and its record.
void ExtraDataList::Function16eaf0(Actor* a_actor)
{
    BSWriteLockGuard guard(_lock);
    ExtraPlayerCrimeList* extra = static_cast<ExtraPlayerCrimeList*>(GetByType(kPlayerCrimeList));
    if (extra) {
        if (extra->crimes) {
            ScopedCtx_147420 context(kExtraDataMemContext);
            ForgetActor(extra->crimes, a_actor);
            extra->crimes->RemoveAll(nullptr, nullptr);
            delete extra->crimes;
            extra->crimes = nullptr;
        }
        RemoveExtra17fa30(extra, true);
    }
}
