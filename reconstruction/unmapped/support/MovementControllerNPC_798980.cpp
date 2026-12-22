// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x798980 MovementControllerNPC::sub_1406F0660
// CI hash: 0x798980 ?sub_1406F0660@MovementControllerNPC@@QEAAXH@Z
// Adapted bodies: none.
#include "MovementControllerNPC_798980.h"

// Clear pending state, update the control interface and dispatch the requested action.
void MovementControllerNPC::sub_1406F0660(int action)
{
    pending = false;
    active = false;
    switch (action) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 12:
    case 13:
    case 14:
        control.methods->begin(&control);
        break;
    case 10:
    case 11:
        control.methods->end(&control);
        break;
    }

    switch (action) {
    case 0: MovementControllerNPCAction0(this); break;
    case 1: MovementControllerNPCAction1(this); break;
    case 2: MovementControllerNPCAction2(this); break;
    case 3: MovementControllerNPCAction3(this); break;
    case 4: MovementControllerNPCAction4(this); break;
    case 5: MovementControllerNPCAction5(this); break;
    case 6: MovementControllerNPCAction6(this); break;
    case 10: MovementControllerNPCAction10(this); break;
    case 11: MovementControllerNPCAction11(this); break;
    case 12: MovementControllerNPCAction12(this); break;
    case 13: MovementControllerNPCAction13(this); break;
    case 14: MovementControllerNPCAction14(this); break;
    }
}
