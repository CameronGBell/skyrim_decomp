// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbContext_ad7b10.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, hkbFootIkDriver, hkbHandIkDriver, hkbRagdollDriver, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbBehaviorGraph::Deactivate, hkbBehaviorGraph::isActive, hkbCharacter::ragdollDriver, hkbCharacter::footIkDriver, hkbCharacter::handIkDriver, hkbCharacter::behaviorGraph, hkbCharacter::projectData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, unk10, Reset, Functionafac00, hkbCharacterController, Unk07, Unk08, Unk09, Slot0A, DeactivateGraph, Functionad80f0, GetUnk130, GetUnk138, characterController, unk50, unk60: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBehaviorGraph (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbContext_ad7b10.h"

class hkbBehaviorGraph : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Deactivate(const hkbContext& a_context);

    std::uint8_t unk10[0x11C];  // 010
    hkBool       isActive;      // 12C
};

class hkbFootIkDriver : public hkReferencedObject
{
public:
    void Reset();  // callee at 0xad41c0
};

class hkbHandIkDriver : public hkReferencedObject
{
public:
    void Functionafac00();  // callee at 0xafac00
};

class hkbCharacterController : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Slot0A();
};

class hkbRagdollDriver : public hkReferencedObject
{
public:
    void Reset();  // callee at 0xac8e10
};

class hkbCharacter : public hkReferencedObject
{
public:
    void DeactivateGraph();
    void Functionad80f0();  // callee at 0xad80f0

    void* GetUnk130() const { return !projectData ? nullptr : projectData->unk130; }
    void* GetUnk138() const { return !projectData ? nullptr : projectData->unk138; }

    std::uint8_t            unk10[0x20];          // 10
    hkbRagdollDriver*       ragdollDriver;        // 30
    hkbCharacterController* characterController;  // 38
    hkbFootIkDriver*        footIkDriver;         // 40
    hkbHandIkDriver*        handIkDriver;         // 48
    std::uint8_t            unk50[0x8];           // 50
    hkbBehaviorGraph*       behaviorGraph;        // 58
    std::uint8_t            unk60[0x18];          // 60
    ProjectData*            projectData;          // 78
};
