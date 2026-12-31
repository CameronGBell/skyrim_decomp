// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through TimerCommand_b03500.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpCharacterRigidBody, hkpCharacterRigidBodyListener: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::criticalOperationsLockCount, hkpWorld::blockExecutingPendingOperations, hkpWorld::pendingOperationQueueCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::pendingOperations: CRASHLOGGER_PDB(59818@2026.10.24)
// UnlockCriticalOperations, ExecutePendingBodyOperations, ExecutePendingOperations, unk010, pendingBodyOperations, unk0FC, unk101, CharacterCallback, DiscardVerticalPoints, ReportContactPoints, g_callbackTimerName, g_timerEnd: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCharacterRigidBodyListener (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TimerCommand_b03500.h"

// Texts of the game, referred to and not repeated here.
extern const char g_callbackTimerName[];  // data at 0x1a96be8
extern const char g_timerEnd[];           // data at 0x19c09c0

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

    void ExecutePendingBodyOperations();                   // callee at 0xb5c3e0
    void ExecutePendingOperations();                       // callee at 0xb5c400

    std::uint8_t unk010[0xE0];                     // 010
    std::int32_t pendingBodyOperations;            // 0F0
    std::int32_t pendingOperations;                // 0F4
    std::int32_t criticalOperationsLockCount;      // 0F8
    std::uint8_t unk0FC[0x4];                      // 0FC
    hkBool       blockExecutingPendingOperations;  // 100
    std::uint8_t unk101[0xF];                      // 101
    std::int32_t pendingOperationQueueCount;       // 110
};

class hkpCharacterRigidBody;

class hkpCharacterRigidBodyListener
{
public:
    void CharacterCallback(hkpWorld* a_world, hkpCharacterRigidBody* a_body);

    void DiscardVerticalPoints(hkpCharacterRigidBody* a_body);                 // callee at 0x10df7d0
    void ReportContactPoints(hkpWorld* a_world, hkpCharacterRigidBody* a_body);  // compared: 0x10dfb20
};
