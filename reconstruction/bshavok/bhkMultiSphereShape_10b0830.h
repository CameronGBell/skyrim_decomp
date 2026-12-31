// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, executable RTTI, community declarations, CrashLogger PDB names, 2013 map names and Fallout 4 PDB names through bhkMultiSphereShape_10b08c0.h).
// Code origin: original reconstruction from the listing, following the shared shape overrides in bhkConvexVerticesShape_10ae400.cpp and bhkConvexTranslateShape_10add10.cpp.
// bhkMultiSphereShape_10b0830: EXE_RTTI STANDIN; local suffix for the CopyMembers override missing in bhkMultiSphereShape_10b08c0.h
// CopyMembers, a_clone, a_cloning, created, info, scale, i, sphere, lanes: GUESS(low)
// bhkMultiSphereShape, bhkMultiSphereShapeCinfo, bhkShape, NiCloningProcess, hkVector4: declared and labelled through bshavok/bhkMultiSphereShape_10b08c0.h
#pragma once

#include "bshavok/bhkMultiSphereShape_10b08c0.h"

class bhkMultiSphereShape_10b0830 : public bhkMultiSphereShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // 32
};
