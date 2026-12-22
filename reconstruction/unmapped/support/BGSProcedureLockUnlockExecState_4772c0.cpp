// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4772c0 BGSProcedureLockUnlockExecState::sub_140415560
// Adapted bodies: none
#include "BGSProcedureLockUnlockExecState_4772c0.h"

// Serializes presence, optional target state, and two byte flags to the save buffer.
void BGSProcedureLockUnlockExecState::sub_140415560(BGSSaveGameBuffer* buffer)
{
    bool hasTarget = (target08 != nullptr);
    buffer->SaveDataEndian(&hasTarget, 1u, 1u, 0u);
    if (hasTarget) {
        const std::uint64_t* const idPtr = target08->Slot98();
        buffer->Function639b90(*idPtr, 0u);
        target08->SlotA0(buffer);
    }
    buffer->SaveDataEndian(&flag10, 1u, 1u, 0u);
    buffer->SaveDataEndian(&flag11, 1u, 1u, 0u);
}
