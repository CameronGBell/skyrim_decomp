// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, sibling source).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing, NavMeshInfoMap, TES, TESObjectCELL, TESWorldSpace, BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing::Function4d7880, TES::GetNavMeshInfoMap1a9290, NavMeshInfoMap::FindForCell4c6ac0, NavMeshInfoMap::FindForWorld4c6b60, TESWorldSpace::GridKey30e860, g_tes32303b8: GUESS(low); the return type is a guess as well
// TESObjectREFR, TESObjectREFR::GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESObjectREFR::data, OBJ_REFR::location: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstdint>

class BSNavmeshInfo;
class TESObjectCELL;

class TESWorldSpace
{
public:
    static std::uint32_t GridKey30e860(const NiPoint3& a_position);
};

class NavMeshInfoMap
{
public:
    BSNavmeshInfo* FindForCell4c6ac0(TESObjectCELL* a_interior);
    BSNavmeshInfo* FindForWorld4c6b60(TESWorldSpace* a_world, std::uint32_t a_gridKey);
};

class TES
{
public:
    NavMeshInfoMap* GetNavMeshInfoMap1a9290();
};

extern TES* g_tes32303b8;

class Pathing
{
public:
    // Looks the reference's navmesh info up: by its parent cell, or by world space and the grid key of its position.
    BSNavmeshInfo* Function4d7880(TESObjectREFR* a_ref);  // compared: 0x4d7880
};
