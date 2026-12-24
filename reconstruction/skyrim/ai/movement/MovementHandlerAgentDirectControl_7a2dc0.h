// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentDirectControl: EXE_RTTI; the class between this one and MovementAgent is left out
// IMovementHandlerAgent: declared in the included header
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// MovementHandlerAgentDirectControl::Function7a2dc0, unk20, unk2C, unk30, unk3C, lock, unk58, unk64, unk68: GUESS(low)
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared in the included header
// BSReadWriteLock, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../gamebryo/nimain/NiPoint3_edbd10.h"
#include "IMovementHandlerAgent_1223fe0.h"
#include "MovementAgent.h"

class MovementHandlerAgentDirectControl : public MovementAgent, public IMovementHandlerAgent
{
public:
    // Returns the vector at 0x20 by reference; the lock is held only while the reference is made.
    const NiPoint3& Function7a2dc0();  // compared: 0x7a2dc0

    NiPoint3 unk20;          // 20
    float unk2C;             // 2C
    NiPoint3 unk30;          // 30
    std::uint32_t unk3C[5];  // 3C
    BSReadWriteLock lock;    // 50
    NiPoint3 unk58;          // 58
    float unk64;             // 64
    NiPoint3 unk68;          // 68
};
static_assert(offsetof(MovementHandlerAgentDirectControl, unk20) == 0x20, "MovementHandlerAgentDirectControl::unk20 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, lock) == 0x50, "MovementHandlerAgentDirectControl::lock offset");
