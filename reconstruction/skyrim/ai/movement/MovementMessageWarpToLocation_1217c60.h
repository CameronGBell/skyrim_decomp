// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MovementMessage, MovementMessage::~MovementMessage, MovementMessageWarpToLocation, refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; through skyrim_shared/pathfinding/BSPathingStart.h
// MovementMessageWarpToLocation::~MovementMessageWarpToLocation (compared as Function1217c60 in the task), MovementMessageWarpToLocation::location, pad0C: GUESS(low)
#pragma once

#include <cstdint>
#include "../../../skyrim_shared/pathfinding/BSPathingStart.h"

class MovementMessage
{
public:
    virtual ~MovementMessage();  // 00

    std::int32_t  refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    ~MovementMessageWarpToLocation() override;  // compared: 0x1217c60

    BSPathingLocation location;  // 10
};
