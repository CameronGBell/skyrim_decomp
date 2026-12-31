// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x764760 Function764760
#include "FreeFunction_764760.h"

static inline bool IsBadCandidate_764760(Actor_764760* a_actor, const SmartPtr_764760<Actor_764760>& a_mount)
{
    return a_actor == nullptr ||
           a_actor == a_mount.get() ||
           a_actor == g_player_764760 ||
           a_actor->VFunc99_764760(false) ||
           a_actor->VFunc5E_764760() ||
           a_actor->Check679460(false) ||
           a_actor->parentCell60 == nullptr ||
           a_actor->parentCell60->flag46 ||
           a_actor->aiProcessF8 == nullptr ||
           a_actor->aiProcessF8->flag137;
}

static inline void StepActorIndex_764760(bool a_next)
{
    std::uint32_t count = g_highActorCount_764760;
    if (count != 0) {
        if (a_next) {
            ++g_currentIndex_764760;
            if (g_currentIndex_764760 == count) {
                g_currentIndex_764760 = 0;
            }
        } else if (g_currentIndex_764760 == 0) {
            g_currentIndex_764760 = count - 1;
        } else {
            --g_currentIndex_764760;
        }
    }
}

Handle_764760 Function764760(bool a_next)
{
    Handle_764760 result;
    if (g_highActorCount_764760 > g_currentIndex_764760) {
        SmartPtr_764760<Actor_764760> playerMount;
        g_player_764760->GetMount_764760(playerMount);

        ActorRefHolder_764760 actor(g_highActorData_764760[g_currentIndex_764760]);

        std::uint32_t tried = 0;
        while (IsBadCandidate_764760(actor.ptr.get(), playerMount) && tried < g_highActorCount_764760) {
            StepActorIndex_764760(a_next);
            PointerHandleManager_764760<Actor_764760>::GetSmartPointer_764760(
                g_highActorData_764760[g_currentIndex_764760],
                actor.ptr);
            ++tried;
        }

        result = (tried < g_highActorCount_764760)
            ? g_highActorData_764760[g_currentIndex_764760]
            : g_invalidHandle_764760;
    }
    return result;
}
