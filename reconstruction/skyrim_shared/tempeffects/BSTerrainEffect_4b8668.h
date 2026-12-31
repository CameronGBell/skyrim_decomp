// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling names and the pinned image listing).
// Code origin: the pinned image listing and the declarations grouped by library below. Each notice covers its own group.
// Adapted bodies: none. The BoneAdjustment constructor is original.
// BSTerrainEffect, bhkWorld: EXE_RTTI
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetType, orientation, unk54, physicsWorld, unkAC, followNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); existing base of the terrain effect in this header, shared by its destructor thunk, getter and loader
// PositionPlayerEvent, ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTerrainEffect::dtor, lifetime, pad14, cell, age, initialized, pad25, pad26, effectID, pad2C, TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BoneAdjustment, rotation, bone, zOffset, terrainAdjustments, dynamicAdjustments, modelID, target: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_a_f4.cpp:259 (constructor and model member names via BSTerrainEffect_4b6ec0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_o2.cpp:126 (InitializeModel name via BSTerrainEffect_4b76f0.h)
// BSTerrainEffect::model: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the constructor's member name
// InitializeModel: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only, from its declaration in BSTerrainEffect_4b76f0.h
// BSTerrainEffect::BSTerrainEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// position, physicsGroup, a_path, a_bone, kInitialBoneRotation: GUESS(low)
// NiPoint3, NiMatrix3, NiQuaternion, NiAVObject, BSResource::ID, SceneObjectRef, NiPointer, BSTEventSink: from the included headers, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, Reserve, AddUninitialized, capacity, data, kNoRoom: from bscore/BSScrapArray.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSTEventSink.h"
#include "../../bssystem/ID_bea4f0.h"
#include "../../gamebryo/nimain/NiAVObject.h"
#include "../../gamebryo/nimain/NiQuaternion_ef8d30.h"
#include "../../gamebryo/nimain/SceneObjectRef.h"

class bhkWorld;
class TESObjectCELL;
class PositionPlayerEvent;

class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    std::uint32_t  pad14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   pad25;        // 25
    std::uint16_t  pad26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  pad2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

extern const NiMatrix3 kInitialBoneRotation;

struct BoneAdjustment
{
    // Start the bone at the default rotation with no height correction.
    explicit BoneAdjustment(NiAVObject* a_bone) :
        rotation(kInitialBoneRotation), bone(a_bone), zOffset(0.0f)
    {}

    NiMatrix3   rotation;
    NiAVObject* bone;
    float       zOffset;
};
static_assert(offsetof(BoneAdjustment, bone) == 0x28, "BoneAdjustment::bone offset");
static_assert(sizeof(BoneAdjustment) == 0x38, "BoneAdjustment size");

class BSTerrainEffect : public BSTempEffect, public BSTEventSink<PositionPlayerEvent>
{
public:
    BSTerrainEffect();
    ~BSTerrainEffect() override;
    BSEventNotifyControl ProcessEvent(const PositionPlayerEvent* a_event, BSTEventSource<PositionPlayerEvent>* a_eventSource) override;
    std::uint32_t GetType() const;
    bool InitializeModel(const char* a_path);

    NiQuaternion               orientation;
    NiPoint3                   position;
    std::uint32_t              unk54;
    BSTArray<BoneAdjustment>   terrainAdjustments;
    BSTArray<BoneAdjustment>   dynamicAdjustments;
    NiPointer<NiAVObject>      model;
    BSResource::ID             modelID;
    std::uint32_t              target;
    SceneObjectRef<bhkWorld>   physicsWorld;
    std::uint32_t              physicsGroup;
    std::uint32_t              unkAC;
    NiPointer<NiAVObject>      followNode;
};
static_assert(offsetof(BSTerrainEffect, orientation) == 0x38, "BSTerrainEffect::orientation offset");
static_assert(offsetof(BSTerrainEffect, terrainAdjustments) == 0x58, "terrainAdjustments offset");
static_assert(offsetof(BSTerrainEffect, dynamicAdjustments) == 0x70, "dynamicAdjustments offset");
static_assert(offsetof(BSTerrainEffect, model) == 0x88, "model offset");
static_assert(offsetof(BSTerrainEffect, modelID) == 0x90, "modelID offset");
static_assert(offsetof(BSTerrainEffect, physicsWorld) == 0xA0, "BSTerrainEffect::physicsWorld offset");
static_assert(offsetof(BSTerrainEffect, followNode) == 0xB0, "BSTerrainEffect::followNode offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");
