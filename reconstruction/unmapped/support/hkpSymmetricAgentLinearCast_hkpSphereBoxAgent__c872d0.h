// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkpSphereBoxAgent_c87280.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit unmapped/support/hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent__c825b0 (0xc825b0), over the agent class of hkpSphereBoxAgent_c87280.h; base class, callees, data and types checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI; the run-time type information names the template hkpSymmetricAgentLinearCast over hkpSphereBoxAgent, with hkpSphereBoxAgent as its base
// hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// a_bodyA, a_bodyB, a_env, a_mgr: GUESS(low)
#pragma once

#include "hkpSphereBoxAgent_c87280.h"

// The symmetric linear cast form of the sphere and box agent; it adds no members.
class hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_ : public hkpSphereBoxAgent
{
public:
    explicit hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_(hkpContactMgr* a_mgr) : hkpSphereBoxAgent(a_mgr) {}
    ~hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_() override;

    static hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_* Create(const void* a_bodyA, const void* a_bodyB, const void* a_env, hkpContactMgr* a_mgr);  // compared: 0xc872d0
};
static_assert(sizeof(hkpSymmetricAgentLinearCast_hkpSphereBoxAgent_) == 0x20, "size asked of the allocator");
