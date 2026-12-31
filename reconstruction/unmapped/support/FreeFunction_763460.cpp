// Source exposure: mixed (the pinned image listing, community headers, sibling sources and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x763460 ProcessMountAction763460
// CI hash: 0x763460 ?ProcessMountAction763460@@YAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
#include "FreeFunction_763460.h"

// Process a pending action on the player's mount and clear the request.
void ProcessMountAction763460()
{
    constexpr unsigned kExcludedFlight = 5;
    switch (g_mountAction763460) {
    case 1:
        Function762a20();
        break;
    case 2: {
        g_mountAction763460 = 0;
        NiPointer<Actor> mount;
        g_player763460->GetMount(mount);
        if (mount && mount->IsFlying() && mount->actorState1.flyState != kExcludedFlight) {
            if (mount->HasMountState(Actor::kMountPointClear)) {
                g_player763460->Dismount();
            } else {
                mount->InitiateClearMountPosition();
            }
        }
    }
        break;
    case 3: {
        g_mountAction763460 = 0;
        NiPointer<Actor> mount;
        if (g_player763460->GetMount(mount)) {
            Function673cc0(mount.get(), true);
        }
    }
        break;
    case 4: {
        g_mountAction763460 = 0;
        NiPointer<Actor> mount;
        if (g_player763460->GetMount(mount)) {
            EvaluatePackage(mount.get(), true, false);
        }
    }
        break;
    }
    g_mountAction763460 = 0;
}
