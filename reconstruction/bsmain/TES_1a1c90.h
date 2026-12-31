// Source exposure: mixed (pinned image listing and community names from merged TES units).
// Code origin: original reconstruction using the TES layout in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, GridCellArray, TESObjectCELL: EXE_RTTI
// gridCells, interiorCell, interiorBuffer, exteriorBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasExtraBufferedCells, side, active, g_interiorLimit2077750, g_exteriorLimit2077768, i, unk00, unk80: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::int32_t g_interiorLimit2077750;
extern std::int32_t g_exteriorLimit2077768;
class TESObjectCELL;

class GridCellArray
{
public:
    std::uint8_t unk00[0x10];
    std::uint32_t side;
};

class TES
{
public:
    bool HasExtraBufferedCells() const;  // compared: 0x1a1c90

    std::uint8_t unk00[0x78];
    GridCellArray* gridCells;
    std::uint8_t unk80[0x40];
    TESObjectCELL* interiorCell;
    TESObjectCELL** interiorBuffer;
    TESObjectCELL** exteriorBuffer;
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "interior cell offset");
static_assert(offsetof(TES, exteriorBuffer) == 0xD0, "exterior buffer offset");
