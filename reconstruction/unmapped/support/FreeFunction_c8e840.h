// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the two-table form follows the sibling function cited in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// registerCollisionAgent: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the dispatcher member that the free function below stands for
// RegisterCollisionAgent_b34770: GUESS(low); declared free because the shared class header does not have the member
// kAll, kMultiSphere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerators of hkpShapeType
// hkpCollisionDispatcher, AgentFuncs: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// RegisterMultiSphereAgent: GUESS(low); after the shape type it registers
// CreateMultiSphereAgentSwapped_c8fa30, MultiSphereGetPenetrationsSwapped_c90010, MultiSphereGetClosestPointsSwapped_c8ffd0, MultiSphereLinearCastSwapped_c90050, CreateMultiSphereAgent_c8f9a0, MultiSphereGetPenetrations_c8f480, MultiSphereGetClosestPoints_c8f0b0, MultiSphereLinearCast_c8ecd0: GUESS(low); roles from the table members they are stored in
#pragma once

#include <cstdint>

#include "bshavok/hkpWorld_b5a190.h"

// Adds a function table to the dispatcher for one ordered pair of shape types.
void RegisterCollisionAgent_b34770(hkpCollisionDispatcher* a_dispatcher, hkpCollisionDispatcher::AgentFuncs& a_funcs, std::int32_t a_typeA, std::int32_t a_typeB);

// Used when the multi-sphere shape is the second body.
void* CreateMultiSphereAgentSwapped_c8fa30(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void MultiSphereGetPenetrationsSwapped_c90010(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void MultiSphereGetClosestPointsSwapped_c8ffd0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void MultiSphereLinearCastSwapped_c90050(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Used when the multi-sphere shape is the first body.
void* CreateMultiSphereAgent_c8f9a0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void MultiSphereGetPenetrations_c8f480(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void MultiSphereGetClosestPoints_c8f0b0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void MultiSphereLinearCast_c8ecd0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Registers the multi-sphere shape agent against every shape type, once for each order of the two bodies.
void RegisterMultiSphereAgent(hkpCollisionDispatcher* a_dispatcher);  // compared: 0xc8e840
