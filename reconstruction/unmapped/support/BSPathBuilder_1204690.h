// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathBuilder::Build: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathBuilder, BSPathBuilderContext_tls_0x768, BSPathBuilderScope, BSPathBuilderScope::BSPathBuilderScope, BSPathBuilderScope::~BSPathBuilderScope, saved, BSPathBuilderRegion, id, BSPathBuilderQuery, BSPathBuilderQuery::BSPathBuilderQuery, BSPathBuilderQuery::~BSPathBuilderQuery, queryData, BSPathBuilderPoint, Prepare, Resolve, Region, pointData, BSPathBuilderRequest, requestData, start, end, BSPathBuilderPath, Append, pathData, count, unknown84, allowPartial, BSPathBuilderService, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Radius, BSPathBuilderTracker, Log, Describe, Failure, Missing, BSPathBuilderWorld, BSPathBuilderDebug, BSPathBuilderTrace, BSPathBuilderBegin, BSPathBuilderStart, BSPathBuilderEnd, BSPathBuilderSearch, BSPathBuilderSame, BSPathBuilderConnect, BSPathBuilderFound, BSPathBuilderDisconnected, BSPathBuilderNeither, BSPathBuilderNoStart, BSPathBuilderNoEnd, BSPathBuilderFailed, BSPathBuilderFinish, Tracker, Connect, Finish, unknown00, request, path: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) unsigned BSPathBuilderContext_tls_0x768;

struct BSPathBuilderScope
{
    unsigned saved = BSPathBuilderContext_tls_0x768;

// Select the path builder's allocation context.
    BSPathBuilderScope()
    {
        BSPathBuilderContext_tls_0x768 = 78;
    }

// Restore the caller's allocation context on every exit.
    ~BSPathBuilderScope()
    {
        BSPathBuilderContext_tls_0x768 = saved;
    }
};

struct BSPathBuilderRegion
{
    unsigned id;
};

struct BSPathBuilderQuery
{
    explicit BSPathBuilderQuery(float radius);
    virtual ~BSPathBuilderQuery();
    std::uint8_t queryData[16];
};

inline BSPathBuilderQuery::~BSPathBuilderQuery() = default;

struct BSPathBuilderPoint
{
    void Prepare();
    bool Resolve(BSPathBuilderQuery& query);
    BSPathBuilderRegion* Region();
    std::uint8_t pointData[0x48];
};

struct BSPathBuilderRequest
{
    std::uint8_t requestData[0x10];
    BSPathBuilderPoint start;
    BSPathBuilderPoint end;
};

struct BSPathBuilderPath
{
    void Append(BSPathBuilderPoint& point);
    std::uint8_t pathData[0x80];
    unsigned count;
    std::uint8_t unknown84[0x24];
    bool allowPartial;
};

struct BSPathBuilderService
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual float Radius(BSPathBuilderPoint& point);
};

struct BSPathBuilderTracker
{
    void Log(const char* format, ...);
    void Describe(BSPathBuilderPoint& point, const char* label);
    void Failure(const char* reason);
    void Missing(const char* reason);
};

extern BSPathBuilderService* BSPathBuilderWorld;
extern bool BSPathBuilderDebug, BSPathBuilderTrace;
extern const char BSPathBuilderBegin[], BSPathBuilderStart[], BSPathBuilderEnd[], BSPathBuilderSearch[];
extern const char BSPathBuilderSame[], BSPathBuilderConnect[], BSPathBuilderFound[], BSPathBuilderDisconnected[];
extern const char BSPathBuilderNeither[], BSPathBuilderNoStart[], BSPathBuilderNoEnd[];
extern const char BSPathBuilderFailed[], BSPathBuilderFinish[];

class BSPathBuilder
{
public:
    bool Build();
    BSPathBuilderTracker* Tracker();
    bool Connect(BSPathBuilderRegion* from, BSPathBuilderRegion* to);
    bool Finish(bool retry);

    std::uint8_t unknown00[8];
    BSPathBuilderRequest* request;
    BSPathBuilderPath* path;
};
