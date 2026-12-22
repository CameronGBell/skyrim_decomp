// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Projectile, Projectile::WriteToSaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// ProjectileBuffer, ProjectileImpact, ProjectileWriteImpact, ProjectileImpactNode, impact, next, ProjectileCause, unknown00, id, ProjectileExtra, ProjectileWriteExtra, ProjectileWriteData, ProjectileWriteBlock, ProjectileWriteForm, ProjectileWriteHandle, ProjectileReserveCount, ProjectileWriteCount, ProjectileWriteWord, ProjectileWriteBase, impacts, rotation, velocity, valueE0, unknownE4, position, direction, unknown110, cause, sourceHandle, targetHandle, unknown130, extra, weapon, ammo, value168, unknown16C, value190, value194, value198, value19C, value1A0, value1A4, value1A8, value1AC, value1B0, value1B4, spell, effect, value1C8, value1CC, value1D0, flags: GUESS(low)
#pragma once

struct ProjectileBuffer;

struct ProjectileImpact
{
    void ProjectileWriteImpact(ProjectileBuffer*);
};

struct ProjectileImpactNode
{
    ProjectileImpact* impact;
    ProjectileImpactNode* next;
};

struct ProjectileCause
{
    unsigned char unknown00[0x10];
    unsigned id;
};

struct ProjectileExtra
{
    void ProjectileWriteExtra(ProjectileBuffer*);
};

struct ProjectileBuffer
{
    void ProjectileWriteData(const void*, unsigned, unsigned, unsigned);
    void ProjectileWriteBlock(const void*, unsigned, unsigned);
    void ProjectileWriteForm(const void*, unsigned);
    void ProjectileWriteHandle(unsigned*, unsigned);
    unsigned ProjectileReserveCount();
    void ProjectileWriteCount(unsigned, unsigned);

    void ProjectileWriteWord(const unsigned& value)
    {
        ProjectileWriteData(&value, sizeof(value), sizeof(value), 0);
    }
};

class Projectile
{
public:
    void WriteToSaveGame(ProjectileBuffer* buffer);

private:
    void ProjectileWriteBase(ProjectileBuffer*);

    unsigned char unknown00[0xa0];
    ProjectileImpactNode impacts;
    float rotation[3][3];
    float velocity[3];
    unsigned valueE0;
    unsigned char unknownE4[0x14];
    float position[3];
    float direction[3];
    unsigned char unknown110[0x10];
    ProjectileCause* cause;
    unsigned sourceHandle;
    unsigned targetHandle;
    unsigned char unknown130[0x20];
    ProjectileExtra* extra;
    void* weapon;
    void* ammo;
    unsigned value168;
    unsigned char unknown16C[0x24];
    unsigned value190;
    unsigned value194;
    unsigned value198;
    unsigned value19C;
    unsigned value1A0;
    unsigned value1A4;
    unsigned value1A8;
    unsigned value1AC;
    unsigned value1B0;
    unsigned value1B4;
    void* spell;
    void* effect;
    unsigned value1C8;
    unsigned value1CC;
    unsigned value1D0;
    unsigned flags;
};
static_assert(sizeof(Projectile) == 0x1d8, "Projectile layout");
