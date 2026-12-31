// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; the statements follow the agents of bshavok/hkpCollisionDispatcher_c7b460.cpp (0xc7b460), whose header declares the dispatcher.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the order of the statements, from ListBvAgent::Register 0xc7b460 (reconstruction/bshavok/hkpCollisionDispatcher_c7b460.cpp).
// ListAgent, Register, FillFuncs_c8afa0, FillFuncsFlipped_c8afe0, ListAgentFuncs, kAnyShapec8b020, a_dispatcher, a_funcs: GUESS(low) STANDIN; named by the shape type the agent is registered for
#pragma once

#include "bshavok/hkpCollisionDispatcher_c7b460.h"

// A value of the shape type that the merged enumeration leaves out.
const hkpShapeType kAnyShapec8b020 = static_cast<hkpShapeType>(-1);

// Entry points that start with both flags off.
struct ListAgentFuncs : hkpCollisionDispatcher::AgentFuncs
{
    ListAgentFuncs()
    {
        isFlipped = false;
        isPredictive = false;
    }
};

// The agent for a list shape against a shape of any type.
struct ListAgent
{
    static void FillFuncs_c8afa0(hkpCollisionDispatcher::AgentFuncs& a_funcs);
    static void FillFuncsFlipped_c8afe0(hkpCollisionDispatcher::AgentFuncs& a_funcs);
    static void Register(hkpCollisionDispatcher& a_dispatcher);  // compared: 0xc8b020
};
