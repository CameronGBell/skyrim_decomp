// Source exposure: mixed (FO4 PDB; community headers; compared functions from the pinned image, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMarkerData, MapMarkerData::locationName, MapMarkerData::flags, MapMarkerData::type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapMarkerData::Copy: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// BaseFormComponent::CopyComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "TESForm_2636c0.h"

class MapMarkerData
{
public:
    void Copy(MapMarkerData* other);  // compared: 0x190a00

    TESFullName locationName;  // 00
    std::uint8_t flags;        // 10
    std::uint8_t pad11;        // 11
    std::uint16_t type;        // 12
};
