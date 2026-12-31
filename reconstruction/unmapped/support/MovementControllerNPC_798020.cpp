// Source exposure: mixed (the pinned image listing and CommonLibSSE-NG declarations via project movement units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from skyrim/ai/movement/MovementControllerNPC_797d30.cpp with the blend call from the pinned image.
// 0x798020 MovementControllerNPC_798020::SetBlendTarget
// CI hash: 0x798020 ?SetBlendTarget@MovementControllerNPC_798020@@UEAAXAEBVNiPoint3@@M@Z
// Adapted bodies: SetBlendTarget follows MovementControllerNPC_797d30::Function797ee0 (CC0-1.0).
#include "MovementControllerNPC_798020.h"

// Switch to direct control before setting the agent's target and blend time.
void MovementControllerNPC_798020::SetBlendTarget(const NiPoint3& a_value, float a_blendTime)
{
    Function797d00();
    MovementPlannerPtr_797d30 planner;
    if (FindPlanner(PlannerKey_797d30::Get(), planner)) {
        static_cast<DirectAgent798020*>(planner.ptr)->SetBlendTarget(a_value, a_blendTime);
    }
}
