// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTSmartPointer.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x4e96f0 NavMeshSearchClosePoint::`scalar deleting destructor'
// CI hash: 0x4e96f0 ??_GNavMeshSearchClosePoint@@UEAAPEAXI@Z
// 0x4e78d0 NavMeshSearchClosePoint::~NavMeshSearchClosePoint
// CI hash: 0x4e78d0 ??1NavMeshSearchClosePoint@@UEAA@XZ
// CrashLogger calls 0x4e78d0 ctor; it stores the vftable, releases a member and calls the base destructor, so it is the destructor.
#include "NavMeshSearchClosePoint_4e96f0.h"

NavMeshSearchClosePoint::~NavMeshSearchClosePoint()
{
}
