// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatProjectileAimController, CombatProjectileAimController::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatProjectileAimControllerBuffer, CombatProjectileAimControllerVector, CombatProjectileAimControllerHandle, CombatProjectileAimControllerForm, CombatProjectileAimControllerProjectile, CombatProjectileAimControllerLoadBase, CombatProjectileAimControllerLookup, CombatProjectileAimControllerCast, g_CombatProjectileAimControllerFormType, g_CombatProjectileAimControllerProjectileType, ReadId, ReadData, ReadReference, Load, baseState, projectile, parameters, vectors, limits, mode, unreadBeforeFirst, first, offset, second, unreadAfterSecond, reference, components, value: GUESS(low)
#pragma once

struct CombatProjectileAimControllerForm;
struct CombatProjectileAimControllerProjectile;

struct CombatProjectileAimControllerBuffer
{
    void ReadId(unsigned& id);
    void ReadData(void* destination, unsigned size, unsigned width);
    void ReadReference(unsigned& reference);
};

struct CombatProjectileAimControllerVector
{
    float components[3];
};

struct CombatProjectileAimControllerHandle
{
    unsigned value;
    void Load(CombatProjectileAimControllerBuffer* buffer);
};

class CombatProjectileAimController
{
public:
    void LoadGame(CombatProjectileAimControllerBuffer* buffer);

    unsigned char baseState[0x48];
    CombatProjectileAimControllerProjectile* projectile;
    float parameters[3];
    CombatProjectileAimControllerVector vectors[5];
    float limits[2];
    unsigned mode;
    unsigned char unreadBeforeFirst[12];
    CombatProjectileAimControllerHandle first;
    CombatProjectileAimControllerVector offset;
    CombatProjectileAimControllerHandle second;
    unsigned unreadAfterSecond;
    unsigned reference;
};

void CombatProjectileAimControllerLoadBase(CombatProjectileAimController* controller, CombatProjectileAimControllerBuffer* buffer);
CombatProjectileAimControllerForm* CombatProjectileAimControllerLookup(unsigned id);
extern const char g_CombatProjectileAimControllerFormType[];
extern const char g_CombatProjectileAimControllerProjectileType[];
CombatProjectileAimControllerProjectile* CombatProjectileAimControllerCast(
    CombatProjectileAimControllerForm* form, int displacement, const char* sourceType, const char* targetType, int isReference);
