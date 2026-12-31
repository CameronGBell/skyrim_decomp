// Source exposure: mixed (the pinned image listing and RTTI, CommonLibSSE-NG member declarations, sibling and CrashLogger PDB names through shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objafd810, Functionafd810: STANDIN GUESS(low)
#pragma once

#include "bshavok/hkpRagdollConstraintData_b64e80.h"
#include "bshavok/hkpBallAndSocketConstraintData_b65b50.h"

// ConstraintLink, LinkWorld, Begin, Add, End, Frame, GetTransform, GetPosition, Rotate, SetPivots: GUESS(low)
// LinkKind, kind, Attachment, frameA, frameB, bodyA, bodyB, link, settings, pair, world, vectors, twistA, twistB, planeA, planeB, g_twist, g_plane: GUESS(low)
// hkpConstraintOwner, hkpConstraintInstance::owner, hkpConstraintInstance::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two names in ConstraintLink, checked against include/RE/H/hkpConstraintInstance.h
// Partial view of hkpConstraintInstance_b63680. Its CountedObjectb63680 parameters
// are represented here by the shared bases used by the two concrete constraint classes.
struct hkpConstraintOwner;
struct ConstraintLink : hkReferencedObject
{
    ConstraintLink(hkReferencedObject*, hkReferencedObject*, hkpConstraintData*, int);  // callee at 0xb63680
    hkpConstraintOwner* owner;
    hkpConstraintData* data;
    std::uint64_t unk20[10];
};
static_assert(sizeof(ConstraintLink) == 0x70, "link allocation");
static_assert(sizeof(hkpBallAndSocketConstraintData) == 0x70, "pivot allocation");

struct LinkWorld
{
    void Begin();  // callee at 0xb58b50
    void Add(ConstraintLink*);  // callee at 0xb55940
    void End();  // callee at 0xb58b80
};

struct Frame
{
    void GetTransform(hkTransform&) const;  // callee at 0xab50f0
    void GetPosition(hkVector4&) const;  // callee at 0xab5180
};

extern const hkVector4 g_twist;  // data at 0x181aba0
extern const hkVector4 g_plane;  // data at 0x1865ba0
void Rotate(hkVector4&, const hkRotation&, const hkVector4&);  // callee at 0xaa7180
void SetPivots(hkpBallAndSocketConstraintData*, const hkVector4&, const hkVector4&);  // callee at 0xb65be0

struct LinkKind
{
    std::uint32_t unk00[11];
    signed char kind;
};

struct Attachment
{
    LinkKind* settings;
    std::uint64_t unk08[2];
    Frame* frameA;
    hkReferencedObject* bodyA;
    std::uint64_t unk28[4];
    Frame* frameB;
    hkReferencedObject* bodyB;
    std::uint64_t unk58[3];
    ConstraintLink* link;
};
static_assert(offsetof(Attachment, link) == 0x70, "constraint pointer");

struct Objafd810
{
    void Functionafd810(LinkWorld& world, Attachment& pair);
};
