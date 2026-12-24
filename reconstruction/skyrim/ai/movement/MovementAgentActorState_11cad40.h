// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations).
// Code origin: Stamped as a twin of 0x7a2dc0 (skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2dc0): source copied, the class and its members replaced; the member layout is that of the merged unmapped/support/MovementAgentActorState_11ca500.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentActorState, IMovementQueryState: EXE_RTTI; the class between MovementAgentActorState and MovementAgent is left out
// IMovementPlannerAgent, IMovementSetState, IMovementInterface: declared in the included headers
// MovementAgentActorState::Function11cad40, MovementStateData, field00, field04, field08, field0C, field10, field14, state, field48, unk4C, field50, field58, unk5C, stateData60, lock, field70, unk74: GUESS(low)
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// BSReadWriteLock, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "IMovementPlannerAgent_121dd60.h"
#include "IMovementSetState_11caf90.h"
#include "MovementAgent.h"

// The movement state that the agent hands out.
struct MovementStateData
{
    std::uint32_t field00;  // 00
    float field04;          // 04
    float field08;          // 08
    float field0C;          // 0C
    std::uint32_t field10;  // 10
    float field14;          // 14
};
static_assert(sizeof(MovementStateData) == 0x18, "MovementStateData size");

// Base at 0x28; only its first two slots are declared. The merged IMovementQueryState_11cad90.h calls slot 1 GetTarget,
// but holds the agent's members itself, so it cannot be a base here.
class IMovementQueryState : public IMovementInterface
{
public:
    ~IMovementQueryState() override;                          // 00
    virtual const MovementStateData& Function11cad40() = 0;  // 01
};
static_assert(sizeof(IMovementQueryState) == 0x8, "IMovementQueryState size");

class MovementAgentActorState : public MovementAgent, public IMovementPlannerAgent, public IMovementSetState, public IMovementQueryState
{
public:
    // Returns the state at 0x30 by reference; the lock is held only while the reference is made.
    const MovementStateData& Function11cad40() override;  // compared: 0x11cad40, for the base at 0x28

    MovementStateData state;  // 30
    std::uint32_t field48;    // 48
    std::uint32_t unk4C;      // 4C
    std::uint64_t field50;    // 50
    std::uint32_t field58;    // 58
    std::uint32_t unk5C;      // 5C
    void* stateData60;        // 60
    BSReadWriteLock lock;     // 68
    std::uint32_t field70;    // 70
    std::uint32_t unk74;      // 74
};
static_assert(offsetof(MovementAgentActorState, state) == 0x30, "MovementAgentActorState::state offset");
static_assert(offsetof(MovementAgentActorState, lock) == 0x68, "MovementAgentActorState::lock offset");
static_assert(sizeof(MovementAgentActorState) == 0x78, "MovementAgentActorState size");
