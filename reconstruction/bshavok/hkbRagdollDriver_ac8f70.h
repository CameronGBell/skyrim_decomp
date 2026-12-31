// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h; the FNV sibling through hkMapBase_aa6700.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRagdollDriver, hkaRagdollInstance, hkpRigidBody: EXE_RTTI STANDIN; only what this function needs is declared
// character, ragdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkbRagdollDriver_ac6930.h
// getBoneIndexOfRigidBody: GUESS(low); as in bshavok/BShkbAnimationGraph_bd4f20.h
// addRagdollBody, kNoBone, unk10, unk70, a_body: GUESS(low); parts that are not known are named by offset
// hkReferencedObject: from bshavok/hkReferencedObject_af3a50.h, labelled there
// AddressAddressMap, insert: from bshavok/hkMapBase_aa6700.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkMapBase_aa6700.h"
#include "bshavok/hkReferencedObject_af3a50.h"

class hkpRigidBody;

// What getBoneIndexOfRigidBody gives for a body that is not one of the ragdoll.
constexpr std::int32_t kNoBone = -1;

// The rigid bodies that stand for a skeleton in the physics world.
class hkaRagdollInstance : public hkReferencedObject
{
public:
    std::int32_t getBoneIndexOfRigidBody(const hkpRigidBody* a_body) const;  // callee at 0xacad50
};

// Lets the physics of a ragdoll and the animation of its skeleton follow each other.
class hkbRagdollDriver : public hkReferencedObject
{
public:
    // Remembers a body, if it belongs to the ragdoll.
    void addRagdollBody(const hkpRigidBody* a_body);  // compared: 0xac8f70

    std::uint8_t        unk10[0x60];  // 10
    AddressAddressMap   unk70;        // 70; the remembered bodies, each with the value 1
    void*               character;    // 80
    hkaRagdollInstance* ragdoll;      // 88
};
static_assert(offsetof(hkbRagdollDriver, unk70) == 0x70, "hkbRagdollDriver::unk70 offset");
static_assert(offsetof(hkbRagdollDriver, ragdoll) == 0x88, "hkbRagdollDriver::ragdoll offset");
