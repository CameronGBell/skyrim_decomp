// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathBuilder, CombatPathBuilder::ctor, IPathBuilder, IPathBuilder::~IPathBuilder, FindTriangleForLocationWaterFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathPoint, CombatPathRequest, CombatPathController, PathRequestPtr, PathControllerPtr, CombatPathLocation, PathWaterQuery, PathingManagerBase, PathingManager, g_pathingManager, request, controller, currentLocation, startPoint, ptr, refCount, waterHeight, unk00, unk08, unk0C, unk48, unk4C, FindTriangle, SetFromPoint, GetWaterHeight, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low)
// Origin note: PathRequestPtr::operator= resembles the intrusive smart pointer in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class FindTriangleForLocationWaterFilter
{
public:
    explicit FindTriangleForLocationWaterFilter(float a_waterHeight);
    virtual ~FindTriangleForLocationWaterFilter() {}

    float waterHeight;    // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(FindTriangleForLocationWaterFilter) == 0x10, "FindTriangleForLocationWaterFilter size");

struct CombatPathPoint
{
    void FindTriangle(FindTriangleForLocationWaterFilter* a_filter);
};

class CombatPathRequest
{
public:
    virtual ~CombatPathRequest();  // 00

    long refCount;               // 08
    std::uint32_t unk0C;         // 0C
    CombatPathPoint startPoint;  // 10
};
static_assert(offsetof(CombatPathRequest, refCount) == 0x08, "CombatPathRequest::refCount offset");
static_assert(offsetof(CombatPathRequest, startPoint) == 0x10, "CombatPathRequest::startPoint offset");

class CombatPathController
{
public:
    long refCount;  // 00
};
static_assert(offsetof(CombatPathController, refCount) == 0x00, "CombatPathController::refCount offset");

struct PathRequestPtr
{
    inline PathRequestPtr(const PathRequestPtr& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr != nullptr) {
            // Atomically increment the path request reference count.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }
    ~PathRequestPtr();

    // Shares the other holder's request; the reference that was held is given up and the last one deletes.
    inline PathRequestPtr& operator=(const PathRequestPtr& a_rhs)
    {
        CombatPathRequest* const source = a_rhs.ptr;
        CombatPathRequest* const old = ptr;
        if (source != old) {
            if (source != nullptr) {
                // The count is shared between threads, so it is bumped atomically.
                _InterlockedIncrement(&source->refCount);
            }
            ptr = source;
            // The count is shared between threads; the last release deletes the request.
            if (old != nullptr && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    CombatPathRequest* ptr;  // 00
};

struct PathControllerPtr
{
    inline PathControllerPtr(const PathControllerPtr& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr != nullptr) {
            // Atomically increment the path controller reference count.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }
    ~PathControllerPtr();

    CombatPathController* ptr;  // 00
};

class CombatPathLocation
{
public:
    CombatPathLocation();
    ~CombatPathLocation();

    void SetFromPoint(CombatPathPoint* a_point);

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(CombatPathLocation) == 0x30, "CombatPathLocation size");

class PathWaterQuery
{
public:
    virtual ~PathWaterQuery();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual float GetWaterHeight(const CombatPathPoint& a_point);  // 09 (0x48)
};

class PathingManagerBase
{
public:
    virtual ~PathingManagerBase();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(PathingManagerBase) == 0x18, "PathingManagerBase size");

class PathingManager : public PathingManagerBase, public PathWaterQuery
{
};

extern PathingManager* g_pathingManager;

class IPathBuilder
{
public:
    virtual ~IPathBuilder();
};

class CombatPathBuilder : public IPathBuilder
{
public:
    CombatPathBuilder(const PathRequestPtr& a_request, const PathControllerPtr& a_controller);  // compared: 0x8dec00
    ~CombatPathBuilder() override;

    PathRequestPtr request;              // 08
    PathControllerPtr controller;        // 10
    CombatPathLocation currentLocation;  // 18
    std::uint32_t unk48;                 // 48
    std::uint32_t unk4C;                 // 4C
};
static_assert(offsetof(CombatPathBuilder, request) == 0x08, "CombatPathBuilder::request offset");
static_assert(offsetof(CombatPathBuilder, controller) == 0x10, "CombatPathBuilder::controller offset");
static_assert(offsetof(CombatPathBuilder, currentLocation) == 0x18, "CombatPathBuilder::currentLocation offset");
static_assert(offsetof(CombatPathBuilder, unk48) == 0x48, "CombatPathBuilder::unk48 offset");
