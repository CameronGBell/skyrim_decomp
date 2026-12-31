// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x563690 CombatController_563690::Function563690
// CI hash: 0x563690 ?Function563690@CombatController_563690@@QEBA_NAEAUBSPathingRequest@@@Z
// Adapted bodies: none.
#include "CombatController_563690.h"

// Checks a request's goal against the current combat area and, when it is accepted, hands the request to the area.
bool CombatController_563690::Function563690(BSPathingRequest& a_request) const
{
    bool accepted = true;
    if (currentArea) {
        accepted = a_request.location.Function563690Flag2() || (a_request.unkBA & 1) != 0 ||
                   currentArea->CheckLocation(a_request.location.position, a_request.goalRadius);
        if (accepted) {
            currentArea->Slot0A(a_request);
        }
    }
    return accepted;
}
