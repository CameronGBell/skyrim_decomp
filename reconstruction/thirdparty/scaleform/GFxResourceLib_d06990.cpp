// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd06990 GFxResourceLib::GFxResourceLib
// CI hash: 0xd06990 ??0GFxResourceLib@@QEAA@_N@Z
// Adapted bodies: none
#include "GFxResourceLib_d06990.h"

// Makes the library with the part that holds its resources weakly, which has a heap of its own.
GFxResourceLib::GFxResourceLib(bool a_debugHeap) :
    unk18(nullptr),
    debugHeap(a_debugHeap)
{
    weakLib = new GFxResourceWeakLib(this);
}
