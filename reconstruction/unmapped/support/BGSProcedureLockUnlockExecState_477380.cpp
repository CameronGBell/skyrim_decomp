// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureLockUnlockExecState, BGSLoadGameBuffer, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadGame: GUESS(low)
// 0x477380 BGSProcedureLockUnlockExecState::LoadGame
#include "BGSProcedureLockUnlockExecState_477380.h"

// Loads optional nested execution state by factory name and reads the two trailing state flags.
void BGSProcedureLockUnlockExecState::LoadGame(BGSLoadGameBuffer* buffer, const void*)
{
    std::uint8_t hasSubState;
    buffer->LoadDataEndian(&hasSubState, 1, 1);
    if (hasSubState)
    {
        LockUnlockSubState* subState = nullptr;
        BSFixedString typeName;
        buffer->LoadFixedString(&typeName);

        LockUnlockFactory* factory = GetLockUnlockFactoryMap()->FindFactory(typeName);
        if (factory)
        {
            subState = factory->Create();
        }
        subState->LoadGame(buffer);
        subState08 = subState;
    }

    buffer->LoadDataEndian(&flag10, 1, 1);
    buffer->LoadDataEndian(&flag11, 1, 1);
}
