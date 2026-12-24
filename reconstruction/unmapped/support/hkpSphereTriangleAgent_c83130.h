// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; RTTI class names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; AgentFuncs comes from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereTriangleAgent: STANDIN EXE_RTTI; the table its create function stores names it; only the static functions used here, without the bases
// registerAgent, registerAgent2, initAgentFunc, initAgentFuncInverse: SYMBOLS(tesv-2013-map)
// Functionc830b0, Functionc830f0, Tablec830b0, Tablec830f0: labelled in FreeFunction_c830b0.h and FreeFunction_c830f0.h
// registerCollisionAgent_b34770, registerCollisionAgent2_b348d0: SYMBOLS(tesv-2013-map)
// hkpCollisionDispatcher_c83130: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapeType: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included generated header
// Adapted bodies: none
#pragma once

#include "../../bshavok/hkpWorld_b5a190.h"
#include "../../generated/crashlogger_pdb/types/hkpShapeType.h"
#include "FreeFunction_c830b0.h"
#include "FreeFunction_c830f0.h"

// The merged hkpCollisionDispatcher in hkpWorld_b5a190.h has the data members but not the two registration functions.
class hkpCollisionDispatcher_c83130
{
public:
    using AgentFuncs = hkpCollisionDispatcher::AgentFuncs;

    void registerCollisionAgent_b34770(AgentFuncs& a_funcs, hkpShapeType a_typeA, hkpShapeType a_typeB);
    void registerCollisionAgent2_b348d0(AgentFuncs& a_funcs, hkpShapeType a_typeA, hkpShapeType a_typeB);
};

class hkpSphereTriangleAgent
{
public:
    // Both fill the function table through the merged functions, which type the same table with placeholders.
    static void initAgentFunc(hkpCollisionDispatcher_c83130::AgentFuncs& a_funcs) { Functionc830b0(reinterpret_cast<Tablec830b0*>(&a_funcs)); }
    static void initAgentFuncInverse(hkpCollisionDispatcher_c83130::AgentFuncs& a_funcs) { Functionc830f0(reinterpret_cast<Tablec830f0*>(&a_funcs)); }

    static void registerAgent(hkpCollisionDispatcher_c83130* a_dispatcher);   // compared: 0xc83130
    static void registerAgent2(hkpCollisionDispatcher_c83130* a_dispatcher);  // at 0xc831a0, declared only
};
