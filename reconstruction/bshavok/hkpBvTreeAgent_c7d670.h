// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_input, a_bodyA, a_bodyB, a_shapeA, a_shapeB, a_keyA, a_keyB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput_c7d670: STANDIN GUESS(low); a view of hkpCollisionInput with three more members
// filter, convexListFilter, createPredictiveAgents: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpNullAgent: EXE_RTTI STANDIN; declared again because the merged bshavok/hkpNullAgent_d4d10.h brings another hkpCollisionAgent
// GetNullAgent: GUESS(low); the callee at 0xb3cbe0 returns the address of the null agent object
// hkpBvTreeAgent, hkpShapeBuffer, hkpShapeContainer, hkpCollisionFilter_c7c550: from bshavok/hkpBvTreeAgent_c7c550.h, labelled there
// CreateAgentFunc_c7d670, CreateAgent_c7d670, treeShape, a_manager, a_typeA, a_typeB, a_owner: GUESS(low)
// hkpCollisionAgent and the names of its slots: from bshavok/hkpTransformAgent_c8a1e0.h; hkpShape, hkpCdBody, hkpCollisionInput, hkpCollisionDispatcher, hkpCollisionFilter, hkArrayBase, hkBool: from bshavok/hkpWorld_b5a190.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBvTreeAgent_c7c550.h"

// The collision input with its filter. The base alone stands for the whole object in the shared header.
struct hkpCollisionInput_c7d670 : hkpCollisionInput
{
    const hkpCollisionFilter_c7c550* filter;                  // 18
    const void*                      convexListFilter;        // 20
    std::int32_t                     createPredictiveAgents;  // 28
};
static_assert(offsetof(hkpCollisionInput_c7d670, createPredictiveAgents) == 0x28, "hkpCollisionInput_c7d670::createPredictiveAgents offset");

// The agent that does nothing; a child that the filter turns off has it.
class hkpNullAgent
{
public:
    static hkpCollisionAgent* GetNullAgent();  // callee at 0xb3cbe0
};

using CreateAgentFunc_c7d670 = hkpCollisionAgent* (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);

// Makes the agent for the shape types of two bodies; the input says which of the two type tables to use.
inline hkpCollisionAgent* CreateAgent_c7d670(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    const std::int32_t typeA = a_bodyA.shape->type;
    const std::int32_t typeB = a_bodyB.shape->type;
    const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;
    const auto& types = static_cast<const hkpCollisionInput_c7d670&>(a_input).createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
    const CreateAgentFunc_c7d670 createAgent = reinterpret_cast<CreateAgentFunc_c7d670>(dispatcher->agent2Func[types[typeA][typeB]].createFunc);
    return createAgent(a_bodyA, a_bodyB, a_input, a_manager);
}
