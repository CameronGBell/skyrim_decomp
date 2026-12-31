// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations, sibling names and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged BShkbAnimationGraph_7dd8c0.h and the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, characterInstance, boneNodes, BoneNodeEntry, node, rootNode, hkbCharacter, setup, hkbCharacterSetup, animationSkeleton, BoneNodeEntry::unk0C, BShkbAnimationGraph::unk190, BShkbAnimationGraph::unk1A8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; this unit cannot extend the merged BShkbAnimationGraph_7dd8c0.h
// BSTEventSource, BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members as in the merged BSTEventSource_2e1810.h
// BSIRagdollDriver, BSTransformDeltaEvent, BSAnimationGraphEvent, BSFadeNode, hkaSkeleton: EXE_RTTI; partial views
// Functionbcc2c0, LodStep_bcc2c0, maxDistance, lod, flag, unk07, lodSteps, SkeletonView_bcc2c0, unk00, boneCount, BoneNodeEntry::index, BoneSlot_bcc2c0, transform, override, BoneOwner_bcc2c0, slots, BonePosition, kLodDistanceScale20c5a70, a_cameraPosition, a_useDistance, a_usedDistance, a_wanted, wanted, distance, scale, i, entry, first, position, center, dx, dy, dz, hkbCharacter::unk00, hkbCharacter::unk58, BShkbAnimationGraph::unk220: GUESS(low)
// NiAVObject, NiNode, NiTransform, NiPoint3, NiBound, local, world, worldBound, translate, scale, center, radius, x, y, z, BSTArray, BSIntrusiveRefCounted, BSSpinLock, size, data: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSScrapArray.h"
#include "../../../../reconstruction/bscore/BSSpinLock.h"
#include "../../../../reconstruction/gamebryo/nimain/NiAVObject.h"

class BSTransformDeltaEvent;
struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink;

// Sends events of one kind to those who asked for them. Partial view: only the members, with the arrays of the included
// BSScrapArray.h (the merged BSTEventSource_2e1810.h builds on another array header, which cannot be used beside it).
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<void>) == 0x58, "BSTEventSource size");

// guess: the scale that turns a distance in the world into the distance the steps below are given for.
extern const float kLodDistanceScale20c5a70;  // data at 0x20c5a70

// The animation skeleton; only its bone count is read.
class hkaSkeleton
{
public:
    std::uint64_t unk00[0x6];  // 00
    std::int32_t  boneCount;   // 30, the size of its bone array
};

class hkbCharacterSetup
{
public:
    std::uint64_t unk00[0x4];         // 00
    hkaSkeleton*  animationSkeleton;  // 20
};

// The character a graph drives; partial view.
class hkbCharacter
{
public:
    std::uint64_t      unk00[0xA];  // 00
    hkbCharacterSetup* setup;       // 50
    std::uint64_t      unk58[0x9];  // 58
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");

// guess: a bone the node holds, with a transform of its own and an object whose world transform overrides it.
struct BoneSlot_bcc2c0
{
    std::uint8_t unk00[0x34];  // 00
    NiTransform  transform;    // 34
    std::uint8_t unk68[0x8];   // 68
    NiAVObject*  override;     // 70
    std::uint8_t unk78[0x8];   // 78
};
static_assert(sizeof(BoneSlot_bcc2c0) == 0x80, "BoneSlot_bcc2c0 size");

// guess: the node a bone entry may name a slot of.
class BoneOwner_bcc2c0 : public NiNode
{
public:
    std::uint64_t    unk128;  // 128
    BoneSlot_bcc2c0* slots;   // 130
};

// guess: the farthest distance of one step and the detail it allows.
struct LodStep_bcc2c0
{
    float         maxDistance;  // 0
    std::uint16_t lod;          // 4
    bool          flag;         // 6
    std::uint8_t  unk07;        // 7
};
static_assert(sizeof(LodStep_bcc2c0) == 0x8, "LodStep_bcc2c0 size");

class BSFadeNode : public NiNode
{
};

// Partial view: the slots after the destructor are left out.
class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();  // 00
};

// The animations of one character, driven by a behavior project.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    struct BoneNodeEntry
    {
        BoneOwner_bcc2c0* node;   // 00
        std::int32_t      index;  // 08
        std::uint32_t     unk0C;  // 0C
    };
    static_assert(sizeof(BoneNodeEntry) == 0x10, "BoneNodeEntry size");

    // guess: the detail for the bones, at most a_wanted; a_usedDistance tells whether the distance steps decided it.
    std::uint16_t Functionbcc2c0(const NiPoint3* a_cameraPosition, bool a_useDistance, bool* a_usedDistance, std::uint16_t a_wanted);  // compared: 0xbcc2c0

    hkbCharacter                   characterInstance;  // 0C0
    BSTArray<BoneNodeEntry>        boneNodes;          // 160
    std::uint64_t                  unk178[0x3];        // 178
    BSTArray<LodStep_bcc2c0>       lodSteps;           // 190
    std::uint64_t                  unk1A8[0xE];        // 1A8
    BSFadeNode*                    rootNode;           // 218
    std::uint64_t                  unk220[0x5];        // 220
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, boneNodes) == 0x160, "BShkbAnimationGraph::boneNodes offset");
static_assert(offsetof(BShkbAnimationGraph, lodSteps) == 0x190, "BShkbAnimationGraph::lodSteps offset");
static_assert(offsetof(BShkbAnimationGraph, rootNode) == 0x218, "BShkbAnimationGraph::rootNode offset");
