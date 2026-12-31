// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the headers, community declarations, CrashLogger PDB names and layouts and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the inline helper of the header is adapted as stated there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x122d010 MovementHandlerAgentLargeDeltaIdle::UpdateSmallDelta
// Adapted bodies: none in this file; GetVector is in the header
#include "MovementHandlerAgentLargeDeltaIdle_122d010.h"

// Starts an idle that fits the movement of this step, unless the actor cannot play one now.
void MovementHandlerAgentLargeDeltaIdle::UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData)
{
    if (holder) {
        IMovementSelectIdle* const selectIdle = holder->QueryInterface(g_selectIdleName3350a30);
        if (selectIdle && !selectIdle->QIdleBlocked()) {
            NiPoint3 velocity(0.0f, 0.0f, 0.0f);
            GetVector(arUpdateData.rUpdateData.Translation, velocity);
            if (MovementSelectIdleUtils::Function1235090(*movementState, *selectIdle, arUpdateData.rUpdateData.Angle, velocity)) {
                state = kIdlePlaying;
            }
        }
    }
}
