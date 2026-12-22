// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSMasterParticleSystem, BSMasterParticleSystem::sub_140D5E430: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMasterParticlePoint, x, y, z, g_BSMasterParticleOrigin, BSMasterParticleEntry, unknown00, scale, unknown7C, flags, BSMasterParticleList, entries, unknown08, size, Partition, Sort, SortByDistance, SortRange, BSMasterParticleVisitor, BSMasterParticleMethods, Update, unknown158, Select, methods, particles: GUESS(low)
#pragma once

struct BSMasterParticlePoint
{
    float x, y, z;

    inline BSMasterParticlePoint(const BSMasterParticlePoint& other)
        : x(other.x), y(other.y), z(other.z)
    {}
};

extern const BSMasterParticlePoint g_BSMasterParticleOrigin;

struct BSMasterParticleEntry
{
    unsigned char unknown00[0x78];
    float scale;
    unsigned char unknown7C[0x78];
    unsigned char flags;
};

struct BSMasterParticleList
{
    BSMasterParticleEntry** entries;
    unsigned char unknown08[8];
    unsigned size;

    unsigned Partition(const BSMasterParticlePoint&, unsigned, unsigned);
    void Sort(const BSMasterParticlePoint&, unsigned, unsigned);

    inline void SortByDistance(BSMasterParticlePoint origin)
    {
        if (size > 1)
            SortRange(origin, 0, size - 1);
    }

    inline void SortRange(const BSMasterParticlePoint& origin, unsigned first, unsigned last)
    {
        if (first >= last)
            return;
        const unsigned pivot = Partition(origin, first, last);
        if (pivot > 0)
            Sort(origin, first, pivot - 1);
        if (pivot < size - 1)
            Sort(origin, pivot + 1, last);
    }
};

struct BSMasterParticleVisitor;

struct BSMasterParticleMethods
{
    void (*unknown00[42])();
    void (*Update)(BSMasterParticleVisitor*, float, unsigned, void*);
    void (*unknown158)();
    void (*Select)(BSMasterParticleVisitor*, BSMasterParticleEntry*);
};

struct BSMasterParticleVisitor
{
    BSMasterParticleMethods* methods;
    unsigned char unknown08[0x64];
    float scale;
};

class BSMasterParticleSystem
{
public:
    void sub_140D5E430(BSMasterParticleVisitor*, float, unsigned, void*, unsigned);

private:
    unsigned char unknown00[0x128];
    BSMasterParticleList particles;
};
