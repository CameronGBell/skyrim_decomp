// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; through BSNavmeshInfoMap.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshInfo, BSNavmesh, GetNavMeshInfoFixID, GetNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshInfoMap_4dcf90: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; stands for BSNavmeshInfoMap. The merged BSNavmeshInfoMap.h declares only the destructor, not the two lookups by form ID after it
// BSScrapArray, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only. The callee grows the array through the image's functor for BSScrapArrayAllocator
// Function4dcf90, AddNavmesh_4deb40, a_info, a_navmeshes, a_id: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../generated/crashlogger_pdb/types/BSNavmeshInfo.h"
#include "../../skyrim_shared/pathfinding/BSNavmeshInfoMap.h"

class BSNavmesh;

template <class T>
class BSScrapArray;

template <class T>
class BSTSmartPointer;

// The navmesh info map up to its lookup by form ID.
class BSNavmeshInfoMap_4dcf90
{
public:
    virtual ~BSNavmeshInfoMap_4dcf90();                              // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id);  // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id);       // 02
};

// Adds the navmesh of the info to the array. Returns 1 if it was added, 0 if it is not loaded or was there already.
std::int32_t AddNavmesh_4deb40(BSScrapArray<BSTSmartPointer<BSNavmesh>>** a_navmeshes, BSNavmeshInfo* a_info);  // callee at 0x4deb40, declared only

// The merged Pathing_4daaa0.h declares this function as Pathing::Function4dcf90 without a result and with a pointer to a
// number. That declaration is not used: the function reads its own result, and the callee takes a pointer through the second argument.
bool Function4dcf90(BSNavmeshInfo* a_info, BSScrapArray<BSTSmartPointer<BSNavmesh>>** a_navmeshes);  // compared: 0x4dcf90
