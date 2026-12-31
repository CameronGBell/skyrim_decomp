// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4f4460 PathingCoverLocation::PathingCoverLocation
// CI hash: 0x4f4460 ??0PathingCoverLocation@@QEAA@PEBUCoverActor@@@Z
#include "PathingCoverLocation_4f4460.h"

// Takes the place of an object: its position and the pathing cell it is in.
PathingCoverLocation::PathingCoverLocation(const CoverActor* a_actor) :
    unk38(0),
    unk40(0),
    unk48(0),
    unk50(0),
    unk58(0)
{
    PathingCellPtr cell;
    g_pathing_31df208->Function4dae30(a_actor, cell);
    Function11b6cf0(a_actor->position, cell);
}
