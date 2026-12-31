// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, sibling symbol map and sibling names, here and through the included headers; a sibling decompilation, whose functions cited in Pathing.h count as read).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of the form and the reference
// GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the solved unit skyrim/ai/AIProcess_6f13b0.h
// DoorTeleportData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the same unit
// Function191880: GUESS(low); as in the solved unit skyrim/ai/AIProcess_6f13b0.h
// PathingDoor: STANDIN EXE_RTTI; partial view
// QDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingCell_4d9c30: STANDIN EXE_RTTI; PathingCell, with the two lookups that BSPathingLocation.h leaves out
// GetWorldSpace, GetInteriorCell: CRASHLOGGER_PDB(59818@2026.10.24); as in the solved unit PathingCell.h
// BSScrapNavmeshInfoPath: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the solved unit BSPathing_11c0530.h, whose file cannot be included beside Pathing.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_3_f4_mbstarray.cpp:9 (these names, by way of that unit; the file itself was not opened)
// navmeshInfos, doors: GUESS(low); as in BSPathing_11c0530.h
// Pathing_4d9c30, BuildLowPath, SpaceOf, AddDoor, a_info, a_links, a_door, a_arrival, a_searchDoors, goalMesh: GUESS(low)
// BuildNavmeshInfoPathUsingPrecomputedPaths: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_doorLocks, a_goal, a_goalMesh, a_start, a_startMesh: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include "Pathing_4d98d0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Where a load door leads. Declared only as far as it is read here.
struct DoorTeleportData
{
    const NiPoint3& Function191880() const;  // callee at 0x191880, the place of arrival
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// An object placed in the world. Partial view: its other bases and its members are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090
};

// A door of the game that joins two places on the navigation meshes.
class PathingDoor : public BSPathingDoor
{
public:
    ObjectRefHandle QDoor() const;  // callee at 0x4e1d00
};

// The place of a navmesh in the game: a cell of a world space or an interior.
class PathingCell_4d9c30 : public PathingCell
{
public:
    TESWorldSpace* GetWorldSpace() const;    // callee at 0x4e0270, null for an interior
    TESObjectCELL* GetInteriorCell() const;  // callee at 0x4e02b0, null for a world space
};

// A path from navmesh to navmesh with the doors between them, built in scratch memory.
class BSScrapNavmeshInfoPath
{
public:
    BSScrapNavmeshInfoPath();   // callee at 0x11b8d60
    ~BSScrapNavmeshInfoPath();  // callee at 0x36d610

    BSScrapArray<const BSNavmeshInfo*>         navmeshInfos;  // 00
    BSScrapArray<BSTSmartPointer<PathingDoor>> doors;         // 20
};
static_assert(sizeof(BSScrapNavmeshInfoPath) == 0x40, "BSScrapNavmeshInfoPath size");

class Pathing_4d9c30 : public Pathing
{
public:
    // guess: builds the way through teleport doors between two locations; false when there is none.
    bool BuildLowPath(BSPathingLocation& a_from, BSPathingLocation& a_to, TeleportPath& a_path, BSPathingLockData* a_lockData,
        DOOR_LOCK_DISPOSITION a_lockDisposition, bool a_searchDoors);

    bool BuildNavmeshInfoPathUsingPrecomputedPaths(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh,
        const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, BSScrapNavmeshInfoPath& a_path, DOOR_LOCK_DISPOSITION a_doorLocks);  // callee at 0x11c0530

private:
    // Names the world space or the interior that a navmesh lies in.
    static ParentSpaceNode SpaceOf(const BSNavmeshInfo* a_info);

    // Appends a door and the place it leads to; nothing is stored when there is no room.
    static void AddDoor(BSTArray<TeleportLink>& a_links, TESObjectREFR* a_door, NiPoint3 a_arrival);
};
