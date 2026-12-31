// Source exposure: mixed (the pinned image listing and CommonLibSSE-NG declarations via project movement units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from skyrim/ai/movement/MovementControllerNPC_797d30.cpp with the blend call from the pinned image.
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial controller as in skyrim/ai/movement/MovementControllerNPC_797d30.h
// MovementControllerNPC_798020: GUESS(low) STANDIN; local name of that partial view
// DirectControl798020, DirectAgent798020, SetBlendTarget, Unk05, Unk06, planner: GUESS(low) STANDIN; the direct control interface provides the call and the lookup selects the agent
// NiPoint3, a_value, a_blendTime: from skyrim/ai/movement/MovementHandlerAgentDirectControl_7a3300.h, labelled there
// MovementControllerAI_797d30, IMovementDirectControl_797d30, MovementPlanner_797d30, MovementPlannerPtr_797d30, PlannerKey_797d30: from the included header, labelled there
#pragma once

#include "../../skyrim/ai/movement/MovementControllerNPC_797d30.h"

class NiPoint3;

class DirectAgent798020 : public MovementPlanner_797d30
{
public:
    void SetBlendTarget(const NiPoint3& a_value, float a_blendTime);  // callee at 0x7a3300
};

class DirectControl798020 : public IMovementDirectControl_797d30
{
public:
    virtual void Unk05();
    virtual void Unk06();
    virtual void SetBlendTarget(const NiPoint3& a_value, float a_blendTime);
};

class MovementControllerNPC_798020 : public MovementControllerAI_797d30, public DirectControl798020
{
public:
    void SetBlendTarget(const NiPoint3& a_value, float a_blendTime) override;
};
