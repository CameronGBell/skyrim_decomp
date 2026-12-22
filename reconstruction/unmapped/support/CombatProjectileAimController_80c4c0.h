// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatProjectileAimController, CombatProjectileAimController::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// Field, CombatProjectileWrite, CombatProjectileBuffer, CombatProjectileSaveBase, CombatProjectileSaveReference, CombatProjectileSaveField, CombatProjectileSaveHandle, CombatProjectileSaveTarget, baseState, reference, scalar50, scalar54, scalar58, vector5C, vector68, vector74, vector80, vector8C, scalar98, scalar9C, scalarA0, unknownA4, handleB0, vectorB4, handleC0, target: GUESS(low)
#pragma once

class CombatProjectileBuffer;
class CombatProjectileAimController
{
public:
   void SaveGame(CombatProjectileBuffer* buffer);

   unsigned char baseState[0x48];
   void* reference;
   unsigned scalar50;
   unsigned scalar54;
   unsigned scalar58;
   float vector5C[3];
   float vector68[3];
   float vector74[3];
   float vector80[3];
   float vector8C[3];
   unsigned scalar98;
   unsigned scalar9C;
   unsigned scalarA0;
   unsigned char unknownA4[12];
   unsigned handleB0;
   float vectorB4[3];
   unsigned handleC0;
   void* target;
};

extern "C" {
void CombatProjectileSaveBase(CombatProjectileAimController*, CombatProjectileBuffer*);
void CombatProjectileSaveReference(CombatProjectileBuffer*, void*, unsigned);
void CombatProjectileSaveField(CombatProjectileBuffer*, const void*, unsigned, unsigned, unsigned);
void CombatProjectileSaveHandle(const unsigned*, CombatProjectileBuffer*);
void CombatProjectileSaveTarget(CombatProjectileBuffer*, void*, unsigned);
}

template <class Field>
inline void CombatProjectileWrite(CombatProjectileBuffer* buffer, const Field& field)
{
    CombatProjectileSaveField(buffer, &field, sizeof(field), 4, 0);
}
