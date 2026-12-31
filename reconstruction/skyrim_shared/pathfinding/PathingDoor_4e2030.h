// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 symbol-file layout).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingDoor, PathingDoor::dtor_deleting, BSPathingDoor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; through skyrim_shared/pathfinding/BSPathingStart.h
// doorID, door, thisSideDoorLocation, otherSideDoorLocation: SYMBOLS(fo4-pdb)
// BSPathingDoor::refCount, BSPathingDoor::pad0C: GUESS(low)
#pragma once

#include <cstdint>
#include "BSPathingStart.h"

class BSPathingDoor
{
public:
    virtual ~BSPathingDoor() {}  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class PathingDoor : public BSPathingDoor
{
public:
    ~PathingDoor() override;  // compared: 0x4e2030 (scalar deleting destructor)

    std::uint32_t     doorID;                 // 10
    std::uint32_t     door;                   // 14, reference handle
    BSPathingLocation thisSideDoorLocation;   // 18
    BSPathingLocation otherSideDoorLocation;  // 48
};
