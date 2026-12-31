// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x94d980 LockpickingMenu::ProcessSixaxis
// Adapted bodies: none
#include "LockpickingMenu_94d980.h"

#include <cmath>

// Turns the pick with the controller's motion, and works the lock with a twist of it.
bool LockpickingMenu::ProcessSixaxis(SixaxisEvent* a_motion)
{
    if (a_motion->unk28 == SixaxisEvent::kTurn) {
        if (!flag11E) {
            if (unkF6) {
                unkF6 = false;
            } else if (unkF4 || !g_sixaxisDisabled20bb0c8.data.b) {
                float start = unkE8;
                if (start == 0.0f) {
                    start = a_motion->GetPoint50().y;
                    unkE8 = start;
                }
                RotatePick94fad0((a_motion->GetPoint50().y - start) * g_pickTurnScale20bafa8.data.f * kTwistScale94d980 - (pickAngle - unk0F8));
                return true;
            }
        }
    } else if (a_motion->unk28 == SixaxisEvent::kTwist) {
        const float twistThreshold = g_twistThreshold20bb0e0.data.f;
        const float twistMargin = g_twistMargin20bb0f8.data.f;
        if (unkF5) {
            if (unkEC == 0.0f) {
                unkEC = a_motion->GetPoint50().y;
                unkF0 = 0.0f;
            }
            const float twist = a_motion->GetPoint50().y - unkEC;
            if (unkF0 * twist >= 0.0f) {
                const float largestSize = std::fabs(unkF0);
                const float size = std::fabs(a_motion->GetPoint50().y - unkEC);
                if (size > twistThreshold && size > largestSize - twistMargin) {
                    Function9502f0((size - twistThreshold) / (kTwistRange94d980 - twistThreshold));
                    if (size > largestSize) {
                        unkF0 = twist;
                    }
                }
            }
            return true;
        }
    }
    return false;
}
