// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function8dc040, Point3_8dc040, WorldLoc_8dc040, CombatTargets_8dc040, CombatGroupFlag_8dc040, CombatController_8dc040, FormBase_8dc040, TargetRef_8dc040, Actor_8dc040, PathRequest_8dc040, TargetTracker_8dc040, ActorPtr_8dc040, RefPtr_8dc040, g_zeroPoint_8dc040, g_predictTime_8dc040, g_moveThreshold_8dc040, g_clock_8dc040, CalcAnticipatedLocation_8dc040, GetDistanceSq_8dc040: GUESS(low) STANDIN
// BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Point3_8dc040
{
    Point3_8dc040() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {}

    Point3_8dc040(const Point3_8dc040& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {}

    Point3_8dc040& operator=(const Point3_8dc040& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_8dc040) == 0xC, "Point3_8dc040 size");

extern const Point3_8dc040 g_zeroPoint_8dc040;      // data at 0x331c458
extern float               g_predictTime_8dc040;    // data at 0x20a15b8
extern float               g_moveThreshold_8dc040;  // data at 0x20a3e08
extern float               g_clock_8dc040;          // data at 0x324430c

struct WorldLoc_8dc040
{
    WorldLoc_8dc040() :
        pos(g_zeroPoint_8dc040),
        cell(nullptr)
    {}

    WorldLoc_8dc040(const Point3_8dc040& a_pos, void* a_cell) :
        pos(a_pos),
        cell(a_cell)
    {}

    WorldLoc_8dc040& operator=(const WorldLoc_8dc040& a_other)
    {
        pos = a_other.pos;
        cell = a_other.cell;
        return *this;
    }

    Point3_8dc040 pos;   // 00
    void*         cell;  // 10
};
static_assert(sizeof(WorldLoc_8dc040) == 0x18, "WorldLoc_8dc040 size");

class TargetRef_8dc040;

class CombatTargets_8dc040
{
public:
    bool GetLastLocation(TargetRef_8dc040* a_target, WorldLoc_8dc040& a_out) const;  // callee at 0x81aa10
};

struct CombatGroupFlag_8dc040
{
    std::uint8_t unk00[7];  // 00
    bool         flag07;    // 07
};

struct CombatController_8dc040
{
    CombatTargets_8dc040*   targets;  // 00
    CombatGroupFlag_8dc040* group;    // 08
};

class FormBase_8dc040
{
public:
    virtual ~FormBase_8dc040();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(FormBase_8dc040, formType) == 0x1A, "FormBase_8dc040::formType offset");
static_assert(sizeof(FormBase_8dc040) == 0x20, "FormBase_8dc040 size");

class TargetRef_8dc040 : public FormBase_8dc040, public BSHandleRefObject
{
public:
    void* GetParentCell() const;  // callee at 0x2f3d30
};

class Actor_8dc040 : public TargetRef_8dc040
{
public:
    float GetRecheckDelay(const TargetRef_8dc040* a_target) const;  // callee at 0x8f31f0

    std::uint8_t             unk030[0xD4];      // 030
    std::uint32_t            combatTarget;      // 104
    std::uint8_t             unk108[0x58];      // 108
    CombatController_8dc040* combatController;  // 160
};
static_assert(offsetof(Actor_8dc040, combatTarget) == 0x104, "Actor_8dc040::combatTarget offset");
static_assert(offsetof(Actor_8dc040, combatController) == 0x160, "Actor_8dc040::combatController offset");

using ActorPtr_8dc040 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_8dc040>>;
using RefPtr_8dc040 = BSPointerHandleSmartPointer<HandleManager17ebe0<TargetRef_8dc040>>;

struct PathRequest_8dc040
{
    std::uint8_t                  unk00[0x10];  // 00
    BSPointerHandle<Actor_8dc040> actorHandle;  // 10
};
static_assert(offsetof(PathRequest_8dc040, actorHandle) == 0x10, "PathRequest_8dc040::actorHandle offset");

struct TargetTracker_8dc040
{
    BSPointerHandle<TargetRef_8dc040> targetHandle;  // 00
    WorldLoc_8dc040                   lastLocation;  // 08
    std::uint32_t                     unk20;         // 20
    float                             lastCheckTime; // 24
    float                             recheckDelay;  // 28
};
static_assert(offsetof(TargetTracker_8dc040, lastLocation) == 0x8, "TargetTracker_8dc040::lastLocation offset");
static_assert(offsetof(TargetTracker_8dc040, lastCheckTime) == 0x24, "TargetTracker_8dc040::lastCheckTime offset");
static_assert(offsetof(TargetTracker_8dc040, recheckDelay) == 0x28, "TargetTracker_8dc040::recheckDelay offset");

void  CalcAnticipatedLocation_8dc040(const TargetRef_8dc040* a_target, float a_time, Point3_8dc040& a_out);  // callee at 0x869020
float GetDistanceSq_8dc040(const Point3_8dc040& a_a, const Point3_8dc040& a_b);                              // callee at 0x2a0ef0

bool Function8dc040(TargetTracker_8dc040* a_tracker, const PathRequest_8dc040* a_request);  // compared: 0x8dc040
