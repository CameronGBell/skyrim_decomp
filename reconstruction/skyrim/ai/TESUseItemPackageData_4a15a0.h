// Source exposure: mixed (the pinned image listing and its RTTI; community headers, also through TESEatPackageData_4a0830.h).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49eb10 (0x49eb10): same body on another package data class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESUseItemPackageData_4a15a0: EXE_RTTI; there without the suffix. The table of TESUseItemPackageData holds this function in slot 5
// TESPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through TESEatPackageData_4a0830.h
// TESPackageData::LoadGame, BGSLoadFormBuffer, PackageLocation_4a3370: from TESEatPackageData_4a0830.h, which holds the same function of TESEatPackageData and labels or includes them
// TESUseItemPackageData_4a15a0::location: GUESS(low)
#pragma once

#include <cstddef>

#include "TESEatPackageData_4a0830.h"

// TESUseItemPackageData; the merged header TESUseItemPackageData.h derives it from a TESPackageData with four virtual
// functions, which puts LoadGame in slot 3 instead of 5.
class TESUseItemPackageData_4a15a0 : public TESPackageData
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 05, compared: 0x4a15a0

    PackageLocation_4a3370* location;  // 08
};
static_assert(offsetof(TESUseItemPackageData_4a15a0, location) == 0x8, "TESUseItemPackageData_4a15a0::location offset");
static_assert(sizeof(TESUseItemPackageData_4a15a0) == 0x10, "TESUseItemPackageData_4a15a0 size");
