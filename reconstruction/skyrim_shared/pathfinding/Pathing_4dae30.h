// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol map, for one name; the pinned image listing, sibling source, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// Pathing::Function4dae30, Pathing::Function4db240, a_ref, a_result, a_info, kPathingMemContext: GUESS(low)
// TESObjectCELL, TESWorldSpace, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESObjectREFR::GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::data, OBJ_REFR::location: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/PathingCell.h"

// TESWorldSpace is declared here because TESWorldSpace_30e860.h leaves out the form base that holds the id read below.
class TESWorldSpace : public TESForm
{
public:
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& position);
};

class TESObjectCELL : public TESForm
{
};

static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

template <class T>
class BSTSmartPointer;

class Pathing
{
public:
    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_result);
    bool Function4dae30(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_result);  // compared: 0x4dae30
};
