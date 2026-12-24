// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkpSphereBoxAgent_c87280.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit unmapped/support/hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent__c825b0 (0xc825b0), over the agent class of hkpSphereBoxAgent_c87280.h; base class, callees, data and types checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc872d0 hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_::Create
// CI hash: 0xc872d0 ?Create@hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_@@SAPEAV1@PEBX00PEAVhkpContactMgr@@@Z
// Adapted bodies: reconstruction/unmapped/support/hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent__c825b0.cpp
#include "hkpSymmetricAgentLinearCast_hkpSphereBoxAgent__c872d0.h"

#include <new>

// Makes the agent in a block of the calling thread's memory router. The two bodies and the environment are not used.
hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_* hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_::Create(const void*, const void*, const void*, hkpContactMgr* a_mgr)
{
    return new (hkReferencedObjectInlineView::AllocateBlock(sizeof(hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_))) hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_(a_mgr);
}
