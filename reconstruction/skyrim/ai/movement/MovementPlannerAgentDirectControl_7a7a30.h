// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations).
// Code origin: Stamped as a twin of 0x7a2dc0 (skyrim/ai/movement/MovementHandlerAgentDirectControl_7a2dc0): source copied, the class and its members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPlannerAgentDirectControl: EXE_RTTI; the class between this one and MovementAgent is left out
// IMovementPlannerAgent: declared in the included header
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// MovementPlannerAgentDirectControl::Function7a7a30, unk20, lock, unk30, unk3C, unk40: GUESS(low)
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// BSReadWriteLock, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../gamebryo/nimain/NiPoint3_edbd10.h"
#include "IMovementPlannerAgent_121dd60.h"
#include "MovementAgent.h"

class MovementPlannerAgentDirectControl : public MovementAgent, public IMovementPlannerAgent
{
public:
    // Returns the vector at 0x30 by reference; the lock is held only while the reference is made.
    const NiPoint3& Function7a7a30();  // compared: 0x7a7a30

    void* unk20;           // 20
    BSReadWriteLock lock;  // 28
    NiPoint3 unk30;        // 30
    float unk3C;           // 3C
    NiPoint3 unk40;        // 40
};
static_assert(offsetof(MovementPlannerAgentDirectControl, lock) == 0x28, "MovementPlannerAgentDirectControl::lock offset");
static_assert(offsetof(MovementPlannerAgentDirectControl, unk30) == 0x30, "MovementPlannerAgentDirectControl::unk30 offset");
