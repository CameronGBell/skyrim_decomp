// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the sources of the included headers).
// Code origin: the declarations are written from the pinned image listing, their slots and callees included.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashMapTable, HashMapTable::ForEach, a_functor: from bscore/BSTHashMap_3d5c70.h, labelled there
// NavMeshObstacleManager, IDebugText, Print, DebugTextPrinterFunctor, BSNavmeshReferenceObstacleArray, ObstacleA, Navmeshes, GetNavMeshID, TESForm, GetFormEditorID, GetFormID, auiFormID, arspArray, text: from NavMeshObstacleManager_4ca3e0.h, labelled there
// Pathing: STANDIN EXE_RTTI; partial view, its bases and members are left out
// Pathing::Function4db7d0, g_pathing31df208, a_id: GUESS(low); as in PathingDoor_4e1710.h
// g_referenceFormat18dbcc8, g_navmeshFormat18dbce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NavMeshObstacleManager_4ca3e0.h"
#include "bscore/BSTHashMap_3d5c70.h"
#include "bscore/BSTHashMap_4d1910.h"

// The game's access to its navigation data. Partial view.
class Pathing
{
public:
    TESForm* Function4db7d0(std::uint32_t a_id);  // callee at 0x4db7d0
};
extern Pathing* g_pathing31df208;  // data at 0x31df208

// The formats of the two lines.
extern const char g_referenceFormat18dbcc8[];  // data at 0x18dbcc8
extern const char g_navmeshFormat18dbce0[];    // data at 0x18dbce0

// compared: 0x4d1910 HashMapTable::ForEach for DebugTextPrinterFunctor, declared in bscore/BSTHashMap_3d5c70.h
