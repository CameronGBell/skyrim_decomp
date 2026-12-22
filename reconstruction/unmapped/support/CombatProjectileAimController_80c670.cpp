// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x80c670 CombatProjectileAimController::LoadGame
// Adapted bodies: none.
#include "CombatProjectileAimController_80c670.h"

// Restore the projectile and aim data in save order, including both handles.
void CombatProjectileAimController::LoadGame(CombatProjectileAimControllerBuffer* buffer)
{
    CombatProjectileAimControllerLoadBase(this, buffer);
    {
        unsigned id = 0;
        buffer->ReadId(id);
        projectile = CombatProjectileAimControllerCast(CombatProjectileAimControllerLookup(id), 0,
            g_CombatProjectileAimControllerFormType, g_CombatProjectileAimControllerProjectileType, 0);
    }

    buffer->ReadData(&parameters[0], sizeof(parameters[0]), 4);
    buffer->ReadData(&parameters[1], sizeof(parameters[1]), 4);
    buffer->ReadData(&parameters[2], sizeof(parameters[2]), 4);
    buffer->ReadData(&vectors[0], sizeof(vectors[0]), 4);
    buffer->ReadData(&vectors[1], sizeof(vectors[1]), 4);
    buffer->ReadData(&vectors[2], sizeof(vectors[2]), 4);
    buffer->ReadData(&vectors[3], sizeof(vectors[3]), 4);
    buffer->ReadData(&vectors[4], sizeof(vectors[4]), 4);
    buffer->ReadData(&mode, sizeof(mode), 4);
    buffer->ReadData(&limits[0], sizeof(limits[0]), 4);
    buffer->ReadData(&limits[1], sizeof(limits[1]), 4);

    first.Load(buffer);
    buffer->ReadData(&offset, sizeof(offset), 4);
    second.Load(buffer);
    buffer->ReadReference(reference);
}
