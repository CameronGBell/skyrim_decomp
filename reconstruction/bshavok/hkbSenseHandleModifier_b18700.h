// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLocalFrame, hkpRigidBody, hkbRagdollDriver, hkbCharacter: EXE_RTTI STANDIN; only what this function needs is declared, on the shared hkReferencedObject
// localFrame, ragdollDriver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// transform: GUESS(low)
// Unk01, Unk02, Unk03, Unk04, Unk05, GetNearbyFrames, Unk07, Unk08, Unk09, Unk0A, Unk0B, Function0C, GetRagdoll, unk010, unk10, unk1B0: GUESS(low)
// hkTransform, rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; again here because the hkVector4 of FreeFunction_aa7200.h is not the one used here
// SetTransformedInversePosition: GUESS(low); as in FreeFunction_aa7200.h
// a_out, a_transform, a_point, a_position, a_maxDistance, a_character, a_collector: GUESS(low)
// hkbSenseHandleModifier, hkbClosestLocalFrameCollector, hkbHandle: from hkbSenseHandleModifier_b17450.h and its includes; hkaRagdollInstance: from hkaRagdollInstance_bf34e0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "bshavok/hkbSenseHandleModifier_b17450.h"

struct hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};

// Puts a point into the space a transform starts from.
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa7200

// A place on a body, which may have other places near it.
class hkLocalFrame : public hkReferencedObject
{
public:
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05

    // guess: shows the collector the frames that lie no farther than a_maxDistance from a point of the body.
    virtual void GetNearbyFrames(const hkVector4& a_position, float a_maxDistance, hkbClosestLocalFrameCollector& a_collector) const;

    virtual void  Unk07();             // 07
    virtual void  Unk08();             // 08
    virtual void  Unk09();             // 09
    virtual void  Unk0A();             // 0A
    virtual void  Unk0B();             // 0B
    virtual void* Function0C() const;  // 0C, guess: the group that the frame belongs to
};

class hkpRigidBody : public hkReferencedObject
{
public:
    std::uint8_t  unk010[0x160];  // 010
    hkTransform   transform;      // 170
    std::uint8_t  unk1B0[0x100];  // 1B0
    hkLocalFrame* localFrame;     // 2B0
};
static_assert(offsetof(hkpRigidBody, transform) == 0x170, "hkpRigidBody::transform offset");
static_assert(offsetof(hkpRigidBody, localFrame) == 0x2B0, "hkpRigidBody::localFrame offset");

class hkbRagdollDriver : public hkReferencedObject
{
public:
    hkaRagdollInstance* GetRagdoll() const;  // callee at 0xac6cb0
};

class hkbCharacter : public hkReferencedObject
{
public:
    // The ragdoll of its driver; null without a driver.
    hkaRagdollInstance* GetRagdoll() const
    {
        if (!ragdollDriver) {
            return nullptr;
        }
        return ragdollDriver->GetRagdoll();
    }

    std::uint8_t      unk10[0x20];    // 10
    hkbRagdollDriver* ragdollDriver;  // 30
};
static_assert(offsetof(hkbCharacter, ragdollDriver) == 0x30, "hkbCharacter::ragdollDriver offset");
