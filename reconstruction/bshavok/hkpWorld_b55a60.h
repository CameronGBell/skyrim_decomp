// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAction, hkpConstraintInstance, hkpEntity, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::criticalOperationsLockCount, hkpWorld::blockExecutingPendingOperations, hkpWorld::pendingOperationQueueCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::pendingOperations: CRASHLOGGER_PDB(59818@2026.10.24)
// addAction, UnlockCriticalOperations, RemoveConstraint, RemoveConstraintNow, RemoveAction, RemoveActionNow, Functionb55e60, unk114, numConstraintListeners, ExecutePendingBodyOperations, ExecutePendingOperations, QueueOperation, unk010, pendingBodyOperations, unk0FC, unk101: GUESS(low); offsets and sizes are from the listing
// WorldOperation: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct WorldOperation;
class hkpAction;
class hkpConstraintInstance;
class hkpEntity;

class hkpWorld : public hkReferencedObject
{
public:
    // Leaves the critical part; the last one out carries out what was put off.
    void UnlockCriticalOperations()
    {
        if (--criticalOperationsLockCount == 0) {
            if (!blockExecutingPendingOperations) {
                if (pendingBodyOperations) {
                    ExecutePendingBodyOperations();
                }
                if (pendingOperationQueueCount == 1 && pendingOperations) {
                    ExecutePendingOperations();
                }
            }
        }
    }

    hkpAction* addAction(hkpAction* a_action);  // compared: 0xb55c00
    hkBool     RemoveConstraint(hkpConstraintInstance* a_constraint);
    void       RemoveConstraintNow(hkpConstraintInstance* a_constraint, std::int32_t a_fireCallbacks);
    hkpAction* RemoveAction(hkpAction* a_action, std::int32_t a_fireCallbacks);
    void       RemoveActionNow(hkpAction* a_action);  // callee at 0xb82800
    void       Functionb55e60(hkpEntity* a_entity);   // callee at 0xb55e60

    void ExecutePendingBodyOperations();                   // callee at 0xb5c3e0
    void ExecutePendingOperations();                       // callee at 0xb5c400
    void QueueOperation(const WorldOperation& a_operation);  // callee at 0xb5c280

    std::uint8_t unk010[0xE0];                     // 010
    std::int32_t pendingBodyOperations;            // 0F0
    std::int32_t pendingOperations;                // 0F4
    std::int32_t criticalOperationsLockCount;      // 0F8
    std::uint8_t unk0FC[0x4];                      // 0FC
    hkBool       blockExecutingPendingOperations;  // 100
    std::uint8_t unk101[0xF];                      // 101
    std::int32_t pendingOperationQueueCount;       // 110
    std::uint8_t unk114[0xCC];                     // 114
    std::int32_t numConstraintListeners;           // 1E0
};
