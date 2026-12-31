// Source exposure: mixed (the pinned image listing and community declarations, CrashLogger, RTTI and sibling names through BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// QAttached, IsInSameSpace: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Monitor12277d0, MovementAgent12277d0, PathAgent12277d0, MovementState12277d0, GetLocation, Function12277d0, FindNearest, FindInterval, movement, path, Range, Inside, AtEnd, Outside, kUpdate, CellRef, Slot01, Slot02: GUESS(low) STANDIN; the caller monitors the path at a loaded cell boundary
#pragma once

#include "../../skyrim_shared/pathfinding/BSPathingLocation.h"
#include <cfloat>
#include <climits>

struct MovementState12277d0
{
    virtual ~MovementState12277d0();
    virtual void Slot01();
    virtual void GetLocation(BSPathingLocation&);
};

struct MovementAgent12277d0
{
    virtual ~MovementAgent12277d0();
    std::uint64_t unk08;            // 08
    MovementState12277d0* movement; // 10
};

struct PathAgent12277d0
{
    virtual ~PathAgent12277d0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Function12277d0(void*, unsigned&);
};

// The path manager supplies the second interface, as in MovementPathManagerAgentLoadedAreaMonitor_1227710.h.
struct Monitor12277d0 : MovementAgent12277d0, PathAgent12277d0
{
    void Function12277d0(void*, unsigned&) override;
    std::uint64_t unk20;           // 20
    BSPathingSolution* path;       // 28
};

bool FindNearest(BSPathingSolution*, const BSPathingLocation&, BSPathingLocation&, float&); // 0x11d9080
void FindInterval(BSPathingSolution*, float, int&, int&);  // 0x11d95d0
