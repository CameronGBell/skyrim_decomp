// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatProjectileAimController, CombatProjectileAimController::IsClearToFire: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatProjectilePoint, x, y, z, CombatProjectileActor, unknown00, type, IsTarget, Trace, g_combatProjectileOrigin, g_combatProjectileInset, CombatProjectileCanReach, flags, unknown40, projectile, range, radius, AsActor, AllowOther: GUESS(low)
#pragma once

struct CombatProjectilePoint
{
    float x, y, z;
};

struct CombatProjectileActor
{
    unsigned char unknown00[0x1A];
    unsigned char type;

    CombatProjectileActor* AsActor()
    {
        return type == 62 ? this : nullptr;
    }

    bool IsTarget(CombatProjectileActor* other);
    bool Trace(void* projectile, float range, const CombatProjectilePoint& start,
               const CombatProjectilePoint& end, CombatProjectilePoint& impact,
               CombatProjectileActor*& hit, void* filter);
};

extern const CombatProjectilePoint g_combatProjectileOrigin;
extern const float g_combatProjectileInset;
bool CombatProjectileCanReach(const CombatProjectilePoint& point, CombatProjectileActor* target);

class CombatProjectileAimController
{
public:
    bool IsClearToFire(CombatProjectileActor* shooter, CombatProjectileActor* target,
                       const CombatProjectilePoint& start, const CombatProjectilePoint& end,
                       const CombatProjectilePoint& aim);

    bool AllowOther() const
    {
        return (flags & 4) != 0;
    }

    unsigned char unknown00[0x3C];
    unsigned flags;
    unsigned char unknown40[8];
    void* projectile;
    float range;
    float radius;
};
