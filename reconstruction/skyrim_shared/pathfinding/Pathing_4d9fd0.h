// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, sibling symbol map and sibling names, here and through the included headers; a sibling decompilation, whose functions cited in Pathing.h count as read).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// TESObjectREFR, OBJ_REFR, objectReference, angle, OBJ_REFR::location, TESObjectREFR::data, CreateRefHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of the reference
// GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the solved unit skyrim/ai/AIProcess_6f13b0.h
// DoorTeleportData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the same unit
// Function3010a0, Function191880: GUESS(low); as in the solved units skyrim/ai/AIProcess_6f13b0.h and skyrim/ai/Actor.h
// PathingDoor: STANDIN EXE_RTTI; partial view
// QDoor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSScrapNavmeshInfoPath: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the solved unit BSPathing_11c0530.h, whose file cannot be included beside Pathing.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_3_f4_mbstarray.cpp:9 (these names, by way of that unit; the file itself was not opened)
// BSNavmeshInfoSearch_4d9fd0: STANDIN EXE_RTTI; BSNavmeshInfoSearch, laid out as in the solved unit BSNavmeshInfoSearch_11c7d90.h, whose base is used here
// navmeshInfos, doors: GUESS(low); as in BSPathing_11c0530.h
// Pathing_4d9fd0, Function4d9fd0, Function11b9f00, LocationOf, a_doorOut, a_lengthOut, a_ref, goalMesh, arrival: GUESS(low)
// kNullHandle: GUESS(low); as in the solved unit PathingDoor_4e1d00.h
// unk1F8, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk234: GUESS(low)
// BuildNavmeshInfoPathUsingPrecomputedPaths, Pathfind: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_doorLocks, a_goal, a_goalMesh, a_reverse, a_start, a_startMesh: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include "Pathing_4d98d0.h"
#include "BSNavmeshInfoSearch_11c7d90.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class TESBoundObject;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Where a load door leads. Declared only as far as it is read here.
struct DoorTeleportData
{
    const NiPoint3& Function191880() const;  // callee at 0x191880, the place of arrival
};

// The part of a reference that its record holds.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ObjectRefHandle   CreateRefHandle();        // callee at 0x2f60c0
    DoorTeleportData* GetTeleportData() const;  // callee at 0x301090
    // guess: the place where the teleport of this door is
    const NiPoint3& Function3010a0();  // callee at 0x3010a0

    std::uint64_t unk30[2];  // 30
    OBJ_REFR      data;      // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// A door of the game that joins two places on the navigation meshes.
class PathingDoor : public BSPathingDoor
{
public:
    ObjectRefHandle QDoor() const;  // callee at 0x4e1d00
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

// Searches a path from navmesh to navmesh.
class BSNavmeshInfoSearch_4d9fd0 : public AStarSearch_11c7d90
{
public:
    BSNavmeshInfoSearch_4d9fd0();            // callee at 0x11c7d90
    ~BSNavmeshInfoSearch_4d9fd0() override;  // 00; callee at 0x11c7ea0

    bool Pathfind(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh, const NiPoint3& a_goal,
        const BSNavmeshInfo* a_goalMesh, BSScrapNavmeshInfoPath& a_path, BSPathing::DOOR_LOCK_DISPOSITION a_doorLocks, bool a_reverse);  // callee at 0x11c8700

    std::uint64_t unk1F8;  // 1F8
    std::uint32_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint32_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint32_t unk230;  // 230
    std::uint16_t unk234;  // 234
};
static_assert(sizeof(BSNavmeshInfoSearch_4d9fd0) == 0x238, "BSNavmeshInfoSearch_4d9fd0 size");

class Pathing_4d9fd0 : public Pathing
{
public:
    // guess: finds the door to take from one location towards another and the length of the way; false when no door is on it.
    bool Function4d9fd0(BSPathingLocation& a_from, BSPathingLocation& a_to, BSPathingLockData* a_lockData, ObjectRefHandle& a_doorOut,
        DOOR_LOCK_DISPOSITION a_lockDisposition, float* a_lengthOut);

    bool BuildNavmeshInfoPathUsingPrecomputedPaths(BSPathingLockData* a_lockData, const NiPoint3& a_start, const BSNavmeshInfo* a_startMesh,
        const NiPoint3& a_goal, const BSNavmeshInfo* a_goalMesh, BSScrapNavmeshInfoPath& a_path, DOOR_LOCK_DISPOSITION a_doorLocks);  // callee at 0x11c0530

    // guess: the length of a way from a point over the navmeshes and doors of a path to another point.
    float Function11b9f00(const NiPoint3& a_from, const NiPoint3& a_to, BSScrapNavmeshInfoPath& a_path) const;  // callee at 0x11b9f00

private:
    // Builds the pathing location of a reference.
    BSPathingLocation LocationOf(const TESObjectREFR* a_ref);
};

extern const ObjectRefHandle kNullHandle;  // data at 0x219e55c
