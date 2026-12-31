// Source exposure: mixed (2013 linker map; the pinned image listing; CrashLogger PDB; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing, GetPotentialNavMeshInfoForLocation, NavMeshInfoMap: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// NavMeshInfoMapProvider, GetNavMeshInfoMap, GetPotentialNavMeshInfo, g_navMeshInfoMapProvider: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class TESWorldSpace {
public:
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position);
};

class NavMeshInfoMap {
public:
    void GetPotentialNavMeshInfo(void* a_out, std::uint32_t a_cellKey);
};

class NavMeshInfoMapProvider {
public:
    NavMeshInfoMap* GetNavMeshInfoMap();
};

extern NavMeshInfoMapProvider* g_navMeshInfoMapProvider;

class Pathing {
public:
    void GetPotentialNavMeshInfoForLocation(void* a_out, const NiPoint3& a_position);
};
