// Source exposure: mixed (community and sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, userData: GUESS(low) STANDIN; only the member that is read
// ObstacleData4d1360, owner, Function4db7d0, Function4c9730, g_formSource31df208, g_obstacleLock31ecc80, kObstacleMemoryContext, a_source, a_formID, a_manager, a_reference, manager, obstacle, entry, reference: GUESS(low) STANDIN
// bhkObstacleRemovalListener: from bshavok/bhkObstacleRemovalListener_4d1320.h, labelled there; the function is in slot 2 of its table in the image
// NavMeshObstacleManager, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, NiPointer: from skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h and the headers it includes, labelled there
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard: from bscore/AutoMemContext.h and bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bshavok/bhkObstacleRemovalListener_4d1320.h"
#include "skyrim_shared/pathfinding/NavMeshObstacleManager_4c9450.h"

// A body in the physics world; the game keeps its collision object in the user data.
class hkpEntity
{
public:
    std::uint8_t          unk00[0x18];  // 00
    bhkNiCollisionObject* userData;     // 18
};
static_assert(offsetof(hkpEntity, userData) == 0x18, "userData offset");

// One obstacle, with the obstacles of the reference it belongs to.
class ObstacleData4d1360 : public BSNavmeshObstacleData
{
public:
    BSNavmeshReferenceObstacleArray* owner;  // 10
};
static_assert(offsetof(ObstacleData4d1360, owner) == 0x10, "owner offset");

// The allocation context of obstacle work.
constexpr std::uint32_t kObstacleMemoryContext = 0x4F;

extern void*           g_formSource31df208;    // rva: 0x31df208
extern BSReadWriteLock g_obstacleLock31ecc80;  // rva: 0x31ecc80

TESObjectREFR* Function4db7d0(void* a_source, std::uint32_t a_formID);                       // callee at 0x4db7d0
void           Function4c9730(NavMeshObstacleManager* a_manager, TESObjectREFR* a_reference);  // callee at 0x4c9730
