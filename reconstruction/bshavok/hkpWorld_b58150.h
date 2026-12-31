// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; bshavok/bhkUnaryAction_1090df0.h, bshavok/hkStatisticsCollector.h, bshavok/hkbStateMachine_af4e40.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, the types of its members and their names: from bhkUnaryAction_1090df0.h, labelled there
// AddClassObject, a_name, a_object, a_size, a_flags: from hkbStateMachine_af4e40.h, labelled there
// hkpProcessCollisionInput, hkpWorldOperationQueue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged hkpWorld_b59d80.h has the first without members and hkpWorldOperationQueue_b7f410.h has the second with other members
// hkpDebugInfoOnPendingOperationQueues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpPendingOperation_b58150, hkpBodyOperation_b58150, storage, m_pending, m_next, m_bodyOperations, m_islandMerges, m_config, a_collector, a_class: GUESS(low) STANDIN
// hkStatisticsCollector, PopDir, PushDir, addChildObject, m_clientData: from hkStatisticsCollector.h, labelled there
// g_activeIslandsName, g_activeName, g_inactiveIslandsName, g_inactiveName, g_fixedName, g_phantomPtrsName, g_phantomsName, g_modifyConstraintCriticalSectionName, g_islandDirtyListCriticalSectionName, g_propertyMasterLockName, g_multithreadedSimulationJobDataName, g_pendingOperationQueuesName, g_pendingOperationQueuesArrayName, g_internalName, g_simulationName, g_dirtyIslPtrName, g_maintnceMgrName, g_opQueueName, g_islandMergesName, g_bodyOperationsName, g_broadPhaseBorderName, g_collideName, g_broadphaseName, g_bpDispatchName, g_collInputName, g_collisionAgentConfigName, g_filterName, g_convexListFilterName, g_dispatcherName, g_listenersName, g_entLisPtrName, g_phantLisPtrName, g_constrLisPtrName, g_wldDelLisPtrName, g_islActLisPtrName, g_pstSimLisPtrName, g_pstIntLisPtrName, g_pstColLisPtrName, g_collLisPtrName: GUESS(low); texts of the game, referred to by address
// kCriticalSectionSize, kSimulationJobDataSize, kPendingQueuesInfoSize, kOperationQueueSize, kBroadPhaseDispatcherSize, kEntityListenerSize, kPhantomListenerSize, kBorderListenerSize, kCollisionInputSize, kAgentConfigSize: GUESS(low)
// unk00, unk08, queue, pending, i: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkUnaryAction_1090df0.h"
#include "hkStatisticsCollector.h"
#include "hkbStateMachine_af4e40.h"

extern const char g_activeIslandsName[];  // data at 0x19f51a8
extern const char g_activeName[];  // data at 0x19f51b8
extern const char g_inactiveIslandsName[];  // data at 0x19f51c0
extern const char g_inactiveName[];  // data at 0x19f51d0
extern const char g_fixedName[];  // data at 0x19f51dc
extern const char g_phantomPtrsName[];  // data at 0x19f51e8
extern const char g_phantomsName[];  // data at 0x19f51f8
extern const char g_modifyConstraintCriticalSectionName[];  // data at 0x19f0ec0
extern const char g_islandDirtyListCriticalSectionName[];  // data at 0x19f0f10
extern const char g_propertyMasterLockName[];  // data at 0x19f0f58
extern const char g_multithreadedSimulationJobDataName[];  // data at 0x19f0ca0
extern const char g_pendingOperationQueuesName[];  // data at 0x19f0df8
extern const char g_pendingOperationQueuesArrayName[];  // data at 0x19f5208
extern const char g_internalName[];  // data at 0x19f5228
extern const char g_simulationName[];  // data at 0x19f5238
extern const char g_dirtyIslPtrName[];  // data at 0x19f5248
extern const char g_maintnceMgrName[];  // data at 0x19f5258
extern const char g_opQueueName[];  // data at 0x19f5268
extern const char g_islandMergesName[];  // data at 0x19f5270
extern const char g_bodyOperationsName[];  // data at 0x19f5280
extern const char g_broadPhaseBorderName[];  // data at 0x19f1628
extern const char g_collideName[];  // data at 0x19f5290
extern const char g_broadphaseName[];  // data at 0x19f5298
extern const char g_bpDispatchName[];  // data at 0x19f52a8
extern const char g_collInputName[];  // data at 0x19f52b8
extern const char g_collisionAgentConfigName[];  // data at 0x19f52c8
extern const char g_filterName[];  // data at 0x19f52e0
extern const char g_convexListFilterName[];  // data at 0x19f0d08
extern const char g_dispatcherName[];  // data at 0x19f52e8
extern const char g_listenersName[];  // data at 0x19f52f8
extern const char g_entLisPtrName[];  // data at 0x19f5308
extern const char g_phantLisPtrName[];  // data at 0x19f5318
extern const char g_constrLisPtrName[];  // data at 0x19f5328
extern const char g_wldDelLisPtrName[];  // data at 0x19f5338
extern const char g_islActLisPtrName[];  // data at 0x19f5348
extern const char g_pstSimLisPtrName[];  // data at 0x19f5358
extern const char g_pstIntLisPtrName[];  // data at 0x19f5368
extern const char g_pstColLisPtrName[];  // data at 0x19f5378
extern const char g_collLisPtrName[];  // data at 0x19f5388

// Bytes that the statistics report for each object counted on its own.
constexpr int kCriticalSectionSize = 0x28;
constexpr int kSimulationJobDataSize = 0x170;
constexpr int kPendingQueuesInfoSize = 0x20;
constexpr int kOperationQueueSize = 0x38;
constexpr int kBroadPhaseDispatcherSize = 0x218;
constexpr int kEntityListenerSize = 0x20;
constexpr int kPhantomListenerSize = 0x18;
constexpr int kBorderListenerSize = 0x18;
constexpr int kCollisionInputSize = 0xA0;
constexpr int kAgentConfigSize = 0x10;

// The size is what the statistics add up per queued operation.
struct hkpPendingOperation_b58150
{
    std::uint64_t storage[5];  // 00
};

struct hkpBodyOperation_b58150
{
    std::uint64_t storage[3];  // 00
};

struct hkpProcessCollisionInput
{
    std::uint8_t unk00[0x90];
    void*        m_config;  // 90
};

struct hkpWorldOperationQueue
{
    std::uint8_t                         unk00[0x18];
    hkArray<hkpPendingOperation_b58150>  m_islandMerges;    // 18
    hkArray<hkpBodyOperation_b58150>     m_bodyOperations;  // 28
};

struct hkpDebugInfoOnPendingOperationQueues
{
    hkArray<hkpPendingOperation_b58150>*  m_pending;  // 00
    std::uint8_t                          unk08[8];
    hkpDebugInfoOnPendingOperationQueues* m_next;  // 10
};

static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, pendingOperationQueues) == 0x108, "pendingOperationQueues offset");
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "phantoms offset");
static_assert(offsetof(hkpWorld, broadPhaseBorder) == 0x290, "broadPhaseBorder offset");
