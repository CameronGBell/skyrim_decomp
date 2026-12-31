// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10bd540 bhkDashpotAction::Function10bd540
// CI hash: 0x10bd540 ?Function10bd540@bhkDashpotAction@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkDashpotAction_10bd540.h"

// Gives back the data that the action was made of.
void bhkDashpotAction::Function10bd540(bool a_isDeleted)
{
    if (a_isDeleted) {
        if (data) {
            DestroyAndFree(data);
            data = nullptr;
        }
    }
}
