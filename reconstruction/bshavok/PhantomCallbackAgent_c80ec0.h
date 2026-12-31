// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; the statements follow the agents of bshavok/hkpCollisionDispatcher_c7b460.cpp (0xc7b460), whose header declares the dispatcher.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from ListBvAgent::Register 0xc7b460 (reconstruction/bshavok/hkpCollisionDispatcher_c7b460.cpp).
// PhantomCallbackAgent, Register, Create_c810a0, GetPenetrations_c80f60, GetClosestPoints_c80fa0, LinearCast_c80fc0, kAnyShape, kPhantomCallback, a_dispatcher, a_bodyA, a_bodyB, a_input, a_manager, a_collector, a_startCollector: GUESS(low) STANDIN; named by the shape type the agent is registered for and by the entry each function fills
#pragma once

#include "bshavok/hkpCollisionDispatcher_c7b460.h"

// Two values of the shape type that the merged enumeration leaves out.
const hkpShapeType kAnyShape = static_cast<hkpShapeType>(-1);
const hkpShapeType kPhantomCallback = static_cast<hkpShapeType>(30);

// The agent for a phantom callback shape against a shape of any type.
struct PhantomCallbackAgent
{
    static hkpCollisionAgent* Create_c810a0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
    static void GetPenetrations_c80f60(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
    static void GetClosestPoints_c80fa0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);
    static void LinearCast_c80fc0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);
    static void Register(hkpCollisionDispatcher& a_dispatcher);  // compared: 0xc80ec0
};
