// Source exposure: mixed (the pinned image listing; the sibling decompilation; community and CrashLogger names).
// Code origin: written from the pinned image listing; the two-table form follows the sibling function cited in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// registerCollisionAgent: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the dispatcher member that the free function below stands for
// RegisterCollisionAgent_b34770: GUESS(low); declared free because the shared class header does not have the member
// kAll, kBV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerators of hkpShapeType
// hkpCollisionDispatcher, AgentFuncs: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// RegisterBvAgent: GUESS(low); after the shape type it registers
// CreateBvAgentSwapped_c7b660, BvGetPenetrationsSwapped_c7bda0, BvGetClosestPointsSwapped_c7bd60, BvLinearCastSwapped_c7bde0, CreateBvAgent_c7b5d0, BvGetPenetrations_c7b0a0, BvGetClosestPoints_c7ad00, BvLinearCast_c7a920: GUESS(low); roles from the table members they are stored in
#pragma once

#include <cstdint>

#include "bshavok/hkpWorld_b5a190.h"

// Adds a function table to the dispatcher for one ordered pair of shape types.
void RegisterCollisionAgent_b34770(hkpCollisionDispatcher* a_dispatcher, hkpCollisionDispatcher::AgentFuncs& a_funcs, std::int32_t a_typeA, std::int32_t a_typeB);

// Used when the bounding volume shape is the second body.
void* CreateBvAgentSwapped_c7b660(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void BvGetPenetrationsSwapped_c7bda0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void BvGetClosestPointsSwapped_c7bd60(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void BvLinearCastSwapped_c7bde0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Used when the bounding volume shape is the first body.
void* CreateBvAgent_c7b5d0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_contactMgr);
void BvGetPenetrations_c7b0a0(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void BvGetClosestPoints_c7ad00(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector);
void BvLinearCast_c7a920(const hkpCdBody& a_a, const hkpCdBody& a_b, const hkpCollisionInput& a_input, void* a_collector, void* a_startCollector);

// Registers the bounding volume shape agent against every shape type, once for each order of the two bodies.
void RegisterBvAgent(hkpCollisionDispatcher* a_dispatcher);  // compared: 0xc7a440
