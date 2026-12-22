// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x80c4c0 CombatProjectileAimController::SaveGame
// CI hash: 0x80c4c0 ?SaveGame@CombatProjectileAimController@@QEAAXPEAVCombatProjectileBuffer@@@Z
// Adapted bodies: none.
#include "CombatProjectileAimController_80c4c0.h"

// Save the base controller followed by the projectile references, aim data and handles.
void CombatProjectileAimController::SaveGame(CombatProjectileBuffer* buffer)
{
    CombatProjectileSaveBase(this, buffer);
    CombatProjectileSaveReference(buffer, reference, 0);

    CombatProjectileWrite(buffer, scalar50);
    CombatProjectileWrite(buffer, scalar54);
    CombatProjectileWrite(buffer, scalar58);
    CombatProjectileWrite(buffer, vector5C);
    CombatProjectileWrite(buffer, vector68);
    CombatProjectileWrite(buffer, vector74);
    CombatProjectileWrite(buffer, vector80);
    CombatProjectileWrite(buffer, vector8C);
    CombatProjectileWrite(buffer, scalarA0);
    CombatProjectileWrite(buffer, scalar98);
    CombatProjectileWrite(buffer, scalar9C);

    CombatProjectileSaveHandle(&handleB0, buffer);
    CombatProjectileWrite(buffer, vectorB4);
    CombatProjectileSaveHandle(&handleC0, buffer);
    CombatProjectileSaveTarget(buffer, target, 0);
}
