// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GViewport: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GViewport::bufferWidth, GViewport::bufferHeight, GViewport::left, GViewport::top, GViewport::width, GViewport::height, GViewport::scissorLeft, GViewport::scissorTop, GViewport::scissorWidth, GViewport::scissorHeight, GViewport::scale, GViewport::aspectRatio, GViewport::flags: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxSprite;

// The trailing pad member of the PDB layout is not part of the copied prefix and is omitted.
struct GViewport {
    std::int32_t bufferWidth;
    std::int32_t bufferHeight;
    std::int32_t left;
    std::int32_t top;
    std::int32_t width;
    std::int32_t height;
    std::int32_t scissorLeft;
    std::int32_t scissorTop;
    std::int32_t scissorWidth;
    std::int32_t scissorHeight;
    float scale;
    float aspectRatio;
    std::uint32_t flags;
};
