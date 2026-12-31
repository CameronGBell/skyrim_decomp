// Source exposure: mixed (community headers; compared functions from the pinned image, Fallout 4 sibling symbol file, CrashLogger PDB names, RTTI).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// BGSLocation: GUESS(low); the class is the placeholder owner; layout is a minimal stand-in
// IsRefAtLocation: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
// parentLoc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// GetEditorLocation1, GetCurrentLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

class BGSLocation;

class BGSLocation
{
public:
    bool IsRefAtLocation(const TESObjectREFR* a_ref, bool a_useEditorLocation) const;

    std::uint8_t pad00[0x48];
    BGSLocation* parentLoc;  // 48
};
