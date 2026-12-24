// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit unmapped/support/hkpSphereSphereAgent_c81ae0 (0xc81ae0): same body for another agent class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc87280 hkpSphereBoxAgent::Create
// CI hash: 0xc87280 ?Create@hkpSphereBoxAgent@@SAPEAV1@PEBX00PEAVhkpContactMgr@@@Z
// Adapted bodies: reconstruction/unmapped/support/hkpSphereSphereAgent_c81ae0.cpp
#include "hkpSphereBoxAgent_c87280.h"

#include <new>

// Makes the agent in a block of the calling thread's memory router. The two bodies and the environment are not used.
hkpSphereBoxAgent* hkpSphereBoxAgent::Create(const void*, const void*, const void*, hkpContactMgr* a_mgr)
{
    return new (hkReferencedObjectInlineView::AllocateBlock(sizeof(hkpSphereBoxAgent))) hkpSphereBoxAgent(a_mgr);
}
