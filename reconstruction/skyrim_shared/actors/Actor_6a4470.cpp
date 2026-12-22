// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a4470 Actor::Function6a4470
// CI hash: 0x6a4470 ?Function6a4470@Actor@@QEAA_NXZ
// Adapted bodies: none
#include "Actor_6a4470.h"

// Checks whether the actor's active pathing request is a fly take-off request accepted with status 0 by its movement interface.
bool Actor::Function6a4470()
{
    PathingRequestPtr6a4470 req;
    Function6a5540()->Function792040(&req);

    MovementInterface6a4470* iface = movementController ? movementController->GetInterface(g_interfaceName3350988) : nullptr;
    if (req.ptr)
    {
        if (req.ptr->GetType() == PathingRequestFlyTakeOff::Function4f7960() && iface && iface->Slot04(&req) == 0)
        {
            return true;
        }
    }
    return false;
}
