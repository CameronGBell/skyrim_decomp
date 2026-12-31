// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). Changes: defined inside the class; the lock type is SpinLock6437f0; the lock is a pointer that is tested before the release.
// BSSpinLockGuard, _lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingTaskData, BSPathing, BSPathingSearchRayCast: STANDIN EXE_RTTI; the bases of PathingTaskData are those of the type information, the other two are partial views
// BSPathingSearchRayCast::BSPathingSearchRayCast, BSPathingSearchRayCast::~BSPathingSearchRayCast: OBSERVED; both store the virtual table of the class
// PreparePhysicsPath, physicsQueued, physicsDone: GUESS(low); as in the solved unit PathingTaskData_11f4940.h, whose function calls this one first
// request, solution, unk40, lock, unk80: GUESS(low); as in the solved unit PathingTaskData_11f4410.h
// rayCastQueries, rayCastResults: GUESS(low); the elements of the first array go into the ray cast, those of the second take its result
// PathingRayCastQuery, PathingRayCastResult, PathingRayCastResult::status, PathingRayCastResult::unk00, PathingRayCastStatus, kPathingRayCastPending, kPathingRayCastDone: GUESS(low)
// BSPathingSearchRayCast::Run, castCount, startLocation, goalLocation, boundsMin, boundsMax, aabbCache, aabbCacheSize, world, pickData, collector: GUESS(low); from boundsMin on as in the solved unit unmapped/support/BSPathingSearchRayCast1240560.h
// request (in BSPathingSearchRayCast), unk70, unk8C, unk9C, unkBC, unkC0, unkC4, a_query, a_result: GUESS(low)
// bhkPickData1240560: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared only, as in the same solved unit
// hkpClosestRayHitCollector: EXE_RTTI; declared only
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there; its Lock does not throw, as the exception data of 0x11f49c0 also shows
// BSPathing::Function11b90f0, a_request, a_solution, g_pathing31ec8d8: GUESS(low); the global is named as in the solved unit BSNavmesh_11e43d0.h
// kPathingMemoryContext: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation.h"
#include "bscore/AutoMemContext.h"
#include "bsinput/BSWin32TaskletData.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

enum : std::uint32_t
{
    kPathingMemoryContext = 78
};

// Takes a lock when it is constructed and releases it when it is destroyed.
// RULE-EXCEPTION: R1, the merged BSSpinLockGuard_199fa0.h declares the constructor out of line; it is inline here.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(SpinLock6437f0& a_lock) :
        _lock(&a_lock)
    {
        _lock->Lock();
    }

    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    SpinLock6437f0* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");

struct bhkPickData1240560;
class hkpClosestRayHitCollector;

// What one ray cast of the path search is asked; only passed on here.
struct PathingRayCastQuery;

enum PathingRayCastStatus : std::uint32_t
{
    kPathingRayCastPending = 0,
    kPathingRayCastDone = 1
};

// Where one ray cast of the path search leaves its result.
struct PathingRayCastResult
{
    std::uint32_t        unk00;   // 00
    PathingRayCastStatus status;  // 04
};

// Checks a stretch of a path by casting rays through the physics world.
class BSPathingSearchRayCast
{
public:
    BSPathingSearchRayCast();           // callee at 0x123fd30
    virtual ~BSPathingSearchRayCast();  // callee at 0x123fdd0

    PathingRayCastStatus Run(const PathingRayCastQuery* a_query, PathingRayCastResult* a_result);  // callee at 0x123fe30

    BSPathingLocation                 startLocation;  // 08
    BSPathingLocation                 goalLocation;   // 38
    BSTSmartPointer<BSPathingRequest> request;        // 68
    std::uint32_t                     unk70;          // 70
    NiPoint3                          boundsMin;      // 74
    NiPoint3                          boundsMax;      // 80
    float                             unk8C;          // 8C
    void*                             aabbCache;      // 90
    std::int32_t                      aabbCacheSize;  // 98
    std::uint32_t                     unk9C;          // 9C
    bhkWorld*                         world;          // A0
    bhkPickData1240560*               pickData;       // A8
    hkpClosestRayHitCollector*        collector;      // B0
    std::int32_t                      castCount;      // B8
    float                             unkBC;          // BC
    float                             unkC0;          // C0
    std::uint32_t                     unkC4;          // C4
};
static_assert(offsetof(BSPathingSearchRayCast, request) == 0x68, "BSPathingSearchRayCast::request offset");
static_assert(offsetof(BSPathingSearchRayCast, castCount) == 0xB8, "BSPathingSearchRayCast::castCount offset");
static_assert(sizeof(BSPathingSearchRayCast) == 0xC8, "BSPathingSearchRayCast size");

// The path finder.
class BSPathing
{
public:
    void Function11b90f0(const BSTSmartPointer<BSPathingRequest>& a_request, BSTSmartPointer<BSPathingSolution>& a_solution);  // callee at 0x11b90f0
};

extern BSPathing* g_pathing31ec8d8;  // data at 0x31ec8d8

// The work of one pathing task.
// RULE-EXCEPTION: R1, the class of PathingTaskData_11f4410.h does not declare this function and leaves both arrays untyped.
class PathingTaskData :
    public BSWin32TaskletData,    // 00
    public BSIntrusiveRefCounted  // 28
{
public:
    ~PathingTaskData() override;  // 00

    // Runs some of the outstanding ray casts, or finishes the solution when that is asked for.
    void PreparePhysicsPath();  // compared: 0x11f49c0

    BSTSmartPointer<BSPathingRequest>  request;         // 30
    BSTSmartPointer<BSPathingSolution> solution;        // 38
    void*                              unk40;           // 40
    SpinLock6437f0                     lock;            // 48
    BSTArray<PathingRayCastQuery*>     rayCastQueries;  // 50
    BSTArray<PathingRayCastResult*>    rayCastResults;  // 68
    void*                              unk80;           // 80
    bool                               physicsQueued;   // 88
    bool                               physicsDone;     // 89
};
static_assert(offsetof(PathingTaskData, request) == 0x30, "PathingTaskData::request offset");
static_assert(offsetof(PathingTaskData, lock) == 0x48, "PathingTaskData::lock offset");
static_assert(offsetof(PathingTaskData, rayCastResults) == 0x68, "PathingTaskData::rayCastResults offset");
static_assert(offsetof(PathingTaskData, physicsQueued) == 0x88, "PathingTaskData::physicsQueued offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
