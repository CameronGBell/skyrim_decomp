// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, fo4-private@1b765c70, momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 through the included headers).
// Code origin: original reconstruction using the shared array and pathing declarations
// SPDX-License-Identifier: CC0-1.0
// BSPathingRestrictions, avoidNodeArray, areaRestrictions, BSPathingAvoidNodeArray, a_stream, a_size: from BSPathingRequest_46cf60.h; PathingReadStream, ReadUInt32, BSPathingAvoidNode, Point3, point1, point2: from BSPathingAvoidNode_11fe7f0.h; labelled there
// BSTArray, BSTArrayHeapAllocator, Resize, ConstructDefaultItems, DestructItems: from bscore/BSTArray_ce0980.h; NiPointer: from gamebryo/nimain/NiPointer.h; MemoryManager, Instance, Allocate: from bscore/MemoryManager.h; labelled there
// T, Allocator, a_start, a_count, item, count, index, ClearPosition, a_point: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h"
#include "skyrim_shared/pathfinding/BSPathingRequest_46cf60.h"

// compared: 0x1244a20 BSPathingRestrictions::Read, declared in BSPathingRequest_46cf60.h
