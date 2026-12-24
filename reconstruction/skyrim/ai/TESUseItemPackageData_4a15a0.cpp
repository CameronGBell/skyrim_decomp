// Source exposure: mixed (the pinned image listing and its RTTI; community headers, also through TESEatPackageData_4a0830.h).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49eb10 (0x49eb10): same body on another package data class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a15a0 TESUseItemPackageData_4a15a0::LoadGame
// CI hash: 0x4a15a0 ?LoadGame@TESUseItemPackageData_4a15a0@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: TESUseItemPackageData_4a15a0::LoadGame from reconstruction/skyrim/ai/TESAmbushPackageData_49eb10.cpp
#include "TESUseItemPackageData_4a15a0.h"

// Reads whether a location was saved and, if so, creates it and loads it.
void TESUseItemPackageData_4a15a0::LoadGame(BGSLoadFormBuffer* a_buf)
{
    bool hasLocation = false;
    a_buf->LoadDataEndian(&hasLocation, 1, 1);
    if (hasLocation) {
        location = new PackageLocation_4a3370();
        location->LoadGame(a_buf);
    }
}
