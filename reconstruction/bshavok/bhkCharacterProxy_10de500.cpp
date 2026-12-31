// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints; names from the included bscore/AutoMemContext.h, labelled there; FO4 PDB names).
// Code origin: original reconstruction from the pinned image listing; the statements follow the twin 0x10bb030 (leaves/EhContextCreateDerived6.cpp), the bases come from bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10de500 bhkCharacterProxy_10de500::Create
// CI hash: 0x10de500 ?Create@bhkCharacterProxy_10de500@@SAPEAV1@XZ
// Adapted bodies: the compared body, from its twin 0x10bb030 (reconstruction/leaves/EhContextCreateDerived6.cpp).
#include "bhkCharacterProxy_10de500.h"

#include "bscore/AutoMemContext.h"

// Makes an empty proxy under its own allocation context.
bhkCharacterProxy_10de500* bhkCharacterProxy_10de500::Create()
{
    AutoMemContext context(0x36);
    return new bhkCharacterProxy_10de500;
}
