// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: the bodies named under Adapted bodies are adapted from the cited sibling file, corrected to the pinned image listing; the declarations are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavMeshInfoMap::AddNavMeshInfo and BSNavmeshInfo::GetID, from f4blk_140740000_f_f4.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_f_f4.cpp:487
// AddNavMeshInfo, AddInfoToCellKeyMap, GetID, apNavMeshInfo, apInfo, lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); GetID belongs to NavMeshInfo there
// NavMeshInfoMap, BSNavmeshInfoMap, PrecomputedNavmeshInfoPathMap, BSTSingletonExplicit: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a merged NavMeshInfoMap header does not declare this function
// GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, IVisitor, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshInfo, navMeshID: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view up to the member that is read here
// updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshInfoArray, kNavMeshInfoMemContext, context: GUESS(low); as in the merged NavMeshInfoMap_4c5700.h
// BSPrecomputedNavmeshInfoPathMap, allPaths, infoToIndexMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bases as in the merged NavMeshInfoMap_4c6ce0.h
// AutoMemContext, BSReadWriteLock, BSWriteLockGuard, BSTArray, BSTHashMap, PointerMapTable, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/BSTHashMap_3d90a0.h"
#include "skyrim_shared/forms/TESForm.h"

class NavmeshInfoArray;

// What the game knows about a navigation mesh that need not be loaded. Partial view.
class BSNavmeshInfo
{
public:
    // The form ID of the mesh.
    std::uint32_t GetID() const { return navMeshID; }

    std::uint32_t navMeshID;  // 00
};
static_assert(offsetof(BSNavmeshInfo, navMeshID) == 0x0, "BSNavmeshInfo::navMeshID offset");

template <class T>
class BSTSingletonExplicit
{
};

// The engine's view of the map of all infos.
class BSNavmeshInfoMap : public BSTSingletonExplicit<BSNavmeshInfoMap>
{
public:
    class IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// The precomputed paths between infos.
class BSPrecomputedNavmeshInfoPathMap : public BSTSingletonExplicit<BSPrecomputedNavmeshInfoPathMap>
{
public:
    BSTArray<BSTArray<const BSNavmeshInfo*>*>       allPaths;        // 00
    BSTHashMap<const BSNavmeshInfo*, std::uint32_t> infoToIndexMap;  // 18
};

class PrecomputedNavmeshInfoPathMap : public BSPrecomputedNavmeshInfoPathMap
{
};
static_assert(sizeof(PrecomputedNavmeshInfoPathMap) == 0x48, "PrecomputedNavmeshInfoPathMap size");

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap, public PrecomputedNavmeshInfoPathMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;

    void AddNavMeshInfo(BSNavmeshInfo* apNavMeshInfo);  // compared: 0x4c5630
    void AddInfoToCellKeyMap(BSNavmeshInfo* apInfo);    // callee at 0x4c6ce0

    bool                                         updateAll;         // 78
    BSTHashMap<std::uint32_t, BSNavmeshInfo*>    infoMap;           // 80
    BSTHashMap<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;  // B0
    BSReadWriteLock                              mapLock;           // E0
    bool                                         init;              // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
