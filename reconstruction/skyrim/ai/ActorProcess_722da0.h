// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, RTTI).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess, BSFadeNode, BSFadeNode::GetFurnitureMarkerAt: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::HasFurnitureMarker722da0, FurnitureMarker722da0, furniture, markerIndex, node, gap00: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// NiAVObject: EXE_RTTI; the name this unit was drafted with; forward-declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::Function2ffa60: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

// One interaction marker of a furniture model; its layout is not needed here.
struct FurnitureMarker722da0;

class BSFadeNode
{
public:
    // Returns the marker with the given index from the model's marker list, or null.
    static FurnitureMarker722da0* GetFurnitureMarkerAt(BSFadeNode* node, std::uint32_t markerIndex);
};

class ActorProcess
{
public:
    // Whether the given furniture offers the marker with the given index.
    bool HasFurnitureMarker722da0(TESObjectREFR* furniture, std::uint32_t markerIndex);

    std::uint64_t gap00;
    // 0x08
    void* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
