// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatTargetLocationSearch, CombatTargetLocationSearch::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatSearchRef, CombatSearchRef::CombatSearchRef, CombatSearchRef::~CombatSearchRef, CombatSearchStorage, CombatSearchStorage::CombatSearchStorage, CombatSearchStorage::~CombatSearchStorage, CombatSearchCount, CombatSearchCount::CombatSearchCount, CombatSearchLocations, CombatSearchLocations::~CombatSearchLocations, CombatSearchCandidates, CombatSearchCandidates::~CombatSearchCandidates, CombatSearchActor, CombatSearchRadius, CombatSearchHeight, CombatSearchHandle, g_combatSearchObjects, CombatSearchPoint, g_combatSearchOrigin, g_combatSearchRadiusScale, g_combatSearchHeightScale, g_combatSearchDiameter, refs, data, size, capacity, storage, count, unknown00, formId, context, locations, candidates, ownerHandle, targetHandle, targetId, x, y, z, range, extent, flags, index, current, owner, target, distance, radius, height, CombatSearchId, CombatSearchId::CombatSearchId, CombatSearchId::operator=, other, value, radiusScale, heightScale, CombatTargetLocationSearch::~CombatTargetLocationSearch: GUESS(low)
#pragma once

#include <intrin.h>

// volatile: Interlocked updates keep the shared object count atomic.
extern volatile long g_combatSearchObjects;

struct CombatSearchPoint
{
    float x;
    float y;
    float z;
};

extern CombatSearchPoint g_combatSearchOrigin;
extern float g_combatSearchRadiusScale;
extern float g_combatSearchHeightScale;
extern const float g_combatSearchDiameter;

struct CombatSearchRef
{
    CombatSearchRef() : refs(0)
    {
        // Count live objects across threads.
        _InterlockedIncrement(&g_combatSearchObjects);
    }
    virtual ~CombatSearchRef();
    unsigned refs;
};

struct CombatSearchStorage
{
    CombatSearchStorage();
    ~CombatSearchStorage();
    void* data;
    unsigned capacity;
};

struct CombatSearchCount
{
    CombatSearchCount();
    unsigned size;
};

struct CombatSearchLocations
{
    ~CombatSearchLocations();
    CombatSearchStorage storage;
    CombatSearchCount count;
};

struct CombatSearchCandidates
{
    ~CombatSearchCandidates();
    CombatSearchStorage storage;
    CombatSearchCount count;
};

class CombatSearchId
{
public:
    CombatSearchId() : value(0) {}
    CombatSearchId& operator=(const CombatSearchId& other)
    {
        value = other.value;
        return *this;
    }

private:
    unsigned value;
};

struct CombatSearchActor
{
    float CombatSearchRadius() const;
    float CombatSearchHeight() const;
    CombatSearchId CombatSearchHandle();

    unsigned char unknown00[0x14];
    unsigned formId;
};

class CombatTargetLocationSearch : public CombatSearchRef
{
public:
    CombatTargetLocationSearch(CombatSearchActor* owner, CombatSearchActor* target, float distance);
    ~CombatTargetLocationSearch() override;

private:
    void* context;
    CombatSearchLocations locations;
    CombatSearchCandidates candidates;
    CombatSearchId ownerHandle;
    CombatSearchId targetHandle;
    unsigned targetId;
    float x;
    float y;
    float z;
    float range;
    float extent;
    unsigned flags;
    int index;
    void* current;
};
