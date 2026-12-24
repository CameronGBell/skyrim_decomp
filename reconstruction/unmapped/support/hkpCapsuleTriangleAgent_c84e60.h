// Source exposure: mixed (CrashLogger PDB names; 2013 map symbol names; RTTI class names; the pinned image listing).
// Code origin: written with the unit hkpSphereTriangleAgent_c83130; the dispatcher is declared in hkpSphereTriangleAgent_c83130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleTriangleAgent: STANDIN EXE_RTTI; the table its create function stores names it; only the static functions used here, without the bases
// registerAgent, registerAgent2, initAgentFunc, initAgentFuncInverse: SYMBOLS(tesv-2013-map)
// Functionc84de0, Functionc84e20, Tablec84de0, Tablec84e20: labelled in FreeFunction_c84de0.h and FreeFunction_c84e20.h
// hkpShapeType: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included generated header
// Adapted bodies: none
#pragma once

#include "hkpSphereTriangleAgent_c83130.h"
#include "FreeFunction_c84de0.h"
#include "FreeFunction_c84e20.h"

class hkpCapsuleTriangleAgent
{
public:
    // Both fill the function table through the merged functions, which type the same table with placeholders.
    static void initAgentFunc(hkpCollisionDispatcher_c83130::AgentFuncs& a_funcs) { Functionc84de0(reinterpret_cast<Tablec84de0*>(&a_funcs)); }
    static void initAgentFuncInverse(hkpCollisionDispatcher_c83130::AgentFuncs& a_funcs) { Functionc84e20(reinterpret_cast<Tablec84e20*>(&a_funcs)); }

    static void registerAgent(hkpCollisionDispatcher_c83130* a_dispatcher);   // compared: 0xc84e60
    static void registerAgent2(hkpCollisionDispatcher_c83130* a_dispatcher);  // at 0xc84ed0, declared only
};
