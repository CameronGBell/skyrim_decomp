// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapePhantom, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::criticalOperationsLockCount, hkpWorld::blockExecutingPendingOperations, hkpWorld::pendingOperationQueueCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::pendingOperations: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionDispatcher: declared and labelled in hkpCollisionDispatcher_b361f0.h
// dispatcher, unkE0, UnlockCriticalOperations, Functionb5e5d0, Functionb6a840, Functionb5e430, ExecutePendingBodyOperations, ExecutePendingOperations, QueueOperation, unk010, pendingBodyOperations, unk0FC, unk101: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "WorldOperation_b65f20.h"

class hkpCollisionDispatcher;
class hkpShapePhantom;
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

    void Functionb5e5d0(hkpShapePhantom* a_phantom);  // callee at 0xb5e5d0
    void Functionb6a840(hkpShapePhantom* a_phantom);  // callee at 0xb6a840
    void Functionb5e430(hkpShapePhantom* a_phantom);  // callee at 0xb5e430

    void ExecutePendingBodyOperations();                   // callee at 0xb5c3e0
    void ExecutePendingOperations();                       // callee at 0xb5c400
    void QueueOperation(const WorldOperation& a_operation);  // callee at 0xb5c280

    std::uint8_t unk010[0xC8];                   // 010
    hkpCollisionDispatcher* dispatcher;          // 0D8
    std::uint8_t unkE0[0x10];                    // 0E0
    std::int32_t pendingBodyOperations;            // 0F0
    std::int32_t pendingOperations;                // 0F4
    std::int32_t criticalOperationsLockCount;      // 0F8
    std::uint8_t unk0FC[0x4];                      // 0FC
    hkBool       blockExecutingPendingOperations;  // 100
    std::uint8_t unk101[0xF];                      // 101
    std::int32_t pendingOperationQueueCount;       // 110
};
