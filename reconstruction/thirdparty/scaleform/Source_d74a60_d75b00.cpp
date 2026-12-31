// Source exposure: mixed (community declarations and CrashLogger PDB names, through merged headers of this folder; the pinned image listing; locations in two sibling decompilations, named by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd75b00 Source_d74a60::CreateWatcher
// CI hash: 0xd75b00 ?CreateWatcher@Source_d74a60@@QEAAPEAVImageWatcher_d74a60@@I@Z
// Adapted bodies: none
#include "Source_d74a60_d75b00.h"

// Makes a shared image that follows this source.
ImageWatcher_d74a60* Source_d74a60::CreateWatcher(std::uint32_t a_value)
{
    return new ImageWatcher_d74a60(this, a_value);
}
