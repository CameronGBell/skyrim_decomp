// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4f4520 PathingCoverLocation::PathingCoverLocation
// CI hash: 0x4f4520 ??0PathingCoverLocation@@QEAA@AEBUNiPoint3@@PEBX@Z
#include "PathingCoverLocation_4f4520.h"

// Takes a position and the pathing cell that the source names.
PathingCoverLocation::PathingCoverLocation(const NiPoint3& a_position, const void* a_source) :
    unk38(0),
    unk40(0),
    unk48(0),
    unk50(0),
    unk58(0)
{
    PathingCellPtr cell;
    g_pathing_31df208->Function4daf00(a_source, cell);
    Function11b6cf0(a_position, cell);
}
