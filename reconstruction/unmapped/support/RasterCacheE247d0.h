// Source exposure: mixed (the pinned image listing and project headers with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RasterCacheE247d0, settings, cells, active, first, second: GUESS(low) STANDIN
// GRefCountImplCore, PackSettings, CellArraye26fc0, GlyphRasterizer: from Obje68510.h and its includes, labelled there
#pragma once

#include "Obje68510.h"

class RasterCacheE247d0 : public GRefCountImplCore
{
public:
    RasterCacheE247d0();
    ~RasterCacheE247d0() override;

    PackSettings     settings;        // 10
    CellArraye26fc0  cells;           // 28
    bool             active;          // 48
    GlyphRasterizer  first;           // 50
    GlyphRasterizer  second;          // C0
};
static_assert(sizeof(RasterCacheE247d0) == 0x130, "raster cache size");
