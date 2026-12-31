// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose functions cited in Pathing.h count as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// BSPathingLOSMap_11bb650: STANDIN GUESS(low); the class called BSPathingLOSMap in BSPathingLOSGridMap_12002f0.h, with the members that its constructor sets up. That it is this class is a guess
// BSPathingLOSGridMap_11bb650: STANDIN GUESS(low); partial view of BSPathingLOSGridMap, laid out as in BSPathingLOSGridMap_12002f0.h up to the last member used here
// BSPathingLOSGrid: EXE_RTTI; declared only
// Function1200e20, Function1200fc0, grids, location, unk38, unk3C, unk74, a_stream: GUESS(low); as in that header
// Pathing_11bb650: STANDIN GUESS(low); Pathing of Pathing.h, with the two functions used here; that they are its members is a guess
// Function11bb650, Function11bb8d0, Function1200650, Function1200960: GUESS(low)
// starts, visibility, navMeshes, triangleCount, seenCount, unseenCount, bestSeen, bestUnseen, center, radius, refCount, unk5E: GUESS(low)
// kVisibilityUnknown, kNoViewAngle, IncRef, DecRef, operator new, GetCenter, GetRadius, GetViewDistance: GUESS(low)
// a_gridMap, a_viewers, a_viewAngles, a_viewer, a_losMap, a_arg3, a_maxDistance, a_viewAngle, a_center, a_radius, a_size: GUESS(low)
// losMap, viewerCount, viewer, viewAngle, seen, unseen, i: GUESS(low)
#pragma once

#include "Pathing.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSTHashMap_1200650.h"
#include "bscore/MemoryManager.h"

class BSPathingLOSGrid;

// The visibility of each triangle of a set of navmeshes: above zero when seen, zero or less when not.
class BSPathingLOSMap_11bb650
{
public:
    // The value of a triangle that has not been looked at.
    static constexpr std::int8_t kVisibilityUnknown = 0x7F;

    // Starts without navmeshes, for the area around a point.
    BSPathingLOSMap_11bb650(const NiPoint3& a_center, float a_radius);  // callee at 0x1202bd0
    ~BSPathingLOSMap_11bb650();                                  // callee at 0x1202c70

    // Takes the storage from the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Adds one holder and returns the new count.
    long IncRef()
    {
        atomic_ref<long> count(refCount);
        return ++count;
    }

    // Drops one holder and returns how many are left.
    long DecRef()
    {
        atomic_ref<long> count(refCount);
        return --count;
    }

    BSTHashMap<std::uint32_t, std::uint32_t> starts;         // 00; from the ID of a navmesh to the place where its triangles start
    std::int8_t*                             visibility;     // 30; one value for each triangle
    BSTArray<BSTSmartPointer<BSNavmesh>>     navMeshes;      // 38
    std::uint32_t                            triangleCount;  // 50
    std::uint32_t                            seenCount;      // 54
    std::uint32_t                            unseenCount;    // 58
    std::int8_t                              bestSeen;       // 5C; the highest value given to a seen triangle
    std::int8_t                              bestUnseen;     // 5D; the lowest value given to an unseen triangle
    std::uint16_t                            unk5E;          // 5E
    NiPoint3                                 center;         // 60
    float                                    radius;         // 6C
    long                                     refCount;       // 70
};
static_assert(offsetof(BSPathingLOSMap_11bb650, visibility) == 0x30, "BSPathingLOSMap_11bb650::visibility offset");
static_assert(offsetof(BSPathingLOSMap_11bb650, triangleCount) == 0x50, "BSPathingLOSMap_11bb650::triangleCount offset");
static_assert(offsetof(BSPathingLOSMap_11bb650, refCount) == 0x70, "BSPathingLOSMap_11bb650::refCount offset");
static_assert(sizeof(BSPathingLOSMap_11bb650) == 0x78, "BSPathingLOSMap_11bb650 size");

// The line-of-sight grids around a location. Partial view: the lock and the reference count behind the last member are
// left out.
class BSPathingLOSGridMap_11bb650
{
public:
    virtual ~BSPathingLOSGridMap_11bb650();                         // 00
    virtual void Function1200e20(BSPathingStreamRead* a_stream);   // 01
    virtual void Function1200fc0(BSPathingStreamWrite* a_stream);  // 02

    // The middle of the area that the grids cover.
    NiPoint3 GetCenter() const { return location.location; }

    // How far the area reaches from its middle.
    float GetRadius() const { return radius; }

    // guess: how far a viewer sees.
    float GetViewDistance() const { return unk74; }

    // Gives the map the loaded navmeshes that have a grid and what the grids know of their triangles.
    bool Function1200650(const BSTSmartPointer<BSPathingLOSMap_11bb650>& a_losMap);  // callee at 0x1200650

    // Stores the values of the map in the grids.
    bool Function1200960(const BSTSmartPointer<BSPathingLOSMap_11bb650>& a_losMap);  // callee at 0x1200960

    BSTHashMap<std::uint32_t, BSPathingLOSGrid*> grids;     // 08; by the ID of the navmesh
    float                                        unk38;     // 38
    std::uint32_t                                unk3C;     // 3C
    BSPathingLocation                            location;  // 40
    float                                        radius;    // 70
    float                                        unk74;     // 74
};
static_assert(offsetof(BSPathingLOSGridMap_11bb650, location) == 0x40, "BSPathingLOSGridMap_11bb650::location offset");
static_assert(offsetof(BSPathingLOSGridMap_11bb650, unk74) == 0x74, "BSPathingLOSGridMap_11bb650::unk74 offset");

// The two functions of the path search that work out what a set of viewers sees.
class Pathing_11bb650 : public Pathing
{
public:
    // The view angle of a viewer that looks in all directions.
    static constexpr float kNoViewAngle = -1.0f;

    bool Function11bb650(const BSTSmartPointer<BSPathingLOSGridMap_11bb650>& a_gridMap, BSScrapArray<BSPathingLocation>& a_viewers,
        BSScrapArray<float>* a_viewAngles);  // compared: 0x11bb650

    // guess: marks in the map the triangles that one viewer sees.
    bool Function11bb8d0(BSPathingLocation& a_viewer, const BSTSmartPointer<BSPathingLOSMap_11bb650>& a_losMap, bool a_arg3,
        float a_maxDistance, float a_viewAngle);  // callee at 0x11bb8d0
};
