// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionData: EXE_RTTI
// flags, unk09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// One kind of data a region holds.
class TESRegionData
{
public:
    TESRegionData();
    virtual ~TESRegionData();

    std::uint8_t flags;     // 08
    std::uint8_t unk09;     // 09
    std::uint8_t priority;  // 0A
};
