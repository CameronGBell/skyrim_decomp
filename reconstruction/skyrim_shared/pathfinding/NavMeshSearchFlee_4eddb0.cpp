// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTSmartPointer.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x4eddb0 NavMeshSearchFlee::`scalar deleting destructor'
// CI hash: 0x4eddb0 ??_GNavMeshSearchFlee@@UEAAPEAXI@Z
// 0x4ecef0 NavMeshSearchFlee::~NavMeshSearchFlee
// CI hash: 0x4ecef0 ??1NavMeshSearchFlee@@UEAA@XZ
// CrashLogger calls 0x4ecef0 ctor; it stores the vftable, releases a member and calls the base destructor, so it is the destructor.
#include "NavMeshSearchFlee_4eddb0.h"

NavMeshSearchFlee::~NavMeshSearchFlee()
{
}
