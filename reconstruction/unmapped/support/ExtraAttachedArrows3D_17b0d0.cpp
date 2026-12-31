// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information; through bscore/BSTArray_ce0a20.h, sibling game-code names and bodies and 2013 map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17b0d0 ExtraAttachedArrows3D::ExtraAttachedArrows3D
// CI hash: 0x17b0d0 ??0ExtraAttachedArrows3D@@QEAA@I@Z
// Adapted bodies: none in this file; the array's SetSize, ConstructItems and DestructItems come from bscore/BSTArray_ce0a20.h, which names their sources
#include "ExtraAttachedArrows3D_17b0d0.h"

// Makes a_count empty places for arrows.
ExtraAttachedArrows3D::ExtraAttachedArrows3D(std::uint32_t a_count) :
    nextStorage(0),
    oldestStorage(0)
{
    data.SetSize(a_count);
}
