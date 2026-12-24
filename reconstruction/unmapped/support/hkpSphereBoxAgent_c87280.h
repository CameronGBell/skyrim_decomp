// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit unmapped/support/hkpSphereSphereAgent_c81ae0 (0xc81ae0): same body for another agent class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereBoxAgent, hkpSphereBoxAgent::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollisionAgent, hkpIterativeLinearCastAgent: EXE_RTTI STANDIN; the bases that the RTTI of the agent's table names, partial views
// hkReferencedObject: from the merged header bshavok/hkReferencedObject.h, labelled there; AllocateBlock comes from hkReferencedObjectInlineView.h
// hkpContactMgr, contactMgr, unk18, a_bodyA, a_bodyB, a_env, a_mgr: GUESS(low)
#pragma once

#include "../../bshavok/hkReferencedObject.h"
#include "../../bshavok/hkReferencedObjectInlineView.h"

class hkpContactMgr;

// The base of every collision agent. The merged declarations of it do not fit this agent: the one in
// hkpBoxBoxAgent_c7a280.h is 0x20 bytes and covers the member at 0x18 of this agent, and the one in
// hkpPhantomAgent_c81030.h has no constructor that takes the contact manager. Neither derives from hkReferencedObject.
class hkpCollisionAgent : public hkReferencedObject
{
public:
    // A new object is untagged (size 0xFFFF) and holds one reference. hkReferencedObject.h declares no constructor that sets this.
    explicit hkpCollisionAgent(hkpContactMgr* a_mgr)
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
        contactMgr = a_mgr;
    }
    ~hkpCollisionAgent() override;

    hkpContactMgr* contactMgr;  // 10
};
static_assert(sizeof(hkpCollisionAgent) == 0x18, "hkpCollisionAgent size");

// The base between the two; it adds no members.
class hkpIterativeLinearCastAgent : public hkpCollisionAgent
{
public:
    explicit hkpIterativeLinearCastAgent(hkpContactMgr* a_mgr) : hkpCollisionAgent(a_mgr) {}
    ~hkpIterativeLinearCastAgent() override;
};

class hkpSphereBoxAgent : public hkpIterativeLinearCastAgent
{
public:
    explicit hkpSphereBoxAgent(hkpContactMgr* a_mgr) : hkpIterativeLinearCastAgent(a_mgr), unk18(0xFFFF) {}
    ~hkpSphereBoxAgent() override;

    static hkpSphereBoxAgent* Create(const void* a_bodyA, const void* a_bodyB, const void* a_env, hkpContactMgr* a_mgr);  // compared: 0xc87280

    std::uint16_t unk18;  // 18
};
static_assert(sizeof(hkpSphereBoxAgent) == 0x20, "size asked of the allocator");
