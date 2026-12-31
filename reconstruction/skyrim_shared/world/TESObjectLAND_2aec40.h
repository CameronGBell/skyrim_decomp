// Source exposure: mixed (community declarations; class names from the image RTTI; sibling sources, through the included headers and as a guide to the members; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectLAND::ClearLandData follows the sibling's TESObjectLAND::Detach3D at the Sibling source line below (CC0-1.0), corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_1_f4.cpp:359
// TESObjectLAND, bhkRefObject: EXE_RTTI
// TESChildCell, ShadowSceneNode, TESObjectCELL, bhkSerializable: STANDIN EXE_RTTI
// TESObjectLAND::ClearLandData, ShadowSceneNode::UpdateAlwaysRenderObject, a_notify, a_add, g_shadowSceneNode20d68b0, kLandMemoryContext: GUESS(low); as in the merged TESObjectLAND_2ae5d0.h, PlayerCharacter_747b90.h and LoadedLandData_2b4ad0.h
// LoadedLandData, mesh, heights, percents, colors, normals, geom, border, unk49B0, data, parentCell, queuedTextures, loadedData, GetSaveParentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); LoadedLandData ends at the last member read here, and the class behind unk49B0 is a guess from the slot it is called through
// SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2, MoveToWorld, RemoveFromCurrentWorld, a_increment, a_world, bhkWorld, hkpWorld, ahkpWorld, hkReferencedObject, TESObjectCELL::GetbhkWorld, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile, IOTask, NiPointer, NiNode, BSTriShape, TESForm: from the included headers, labelled there
// unk2C, unk4888, i, world, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bssystem/BSQueuedResourceCollection_194880.h"
#include "gamebryo/nimain/NiObject_eeae90.h"
#include "gamebryo/nimain/NiPointer_3bfd30.h"
#include "skyrim_shared/forms/TESForm.h"

class ahkpWorld;
class bhkWorld;
class hkReferencedObject;
class hkpWorld;

// The memory context that land data is handled in.
constexpr std::uint32_t kLandMemoryContext = 0x6C;

// The root of the drawn scene. Partial view: its own slots and members are left out.
class ShadowSceneNode : public NiNode
{
public:
    void UpdateAlwaysRenderObject(NiAVObject* a_object, bool a_notify, bool a_add);  // callee at 0x150e1f0
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26
};

// Partial view up to the slot that takes the object out of its physics world.
class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetWorld1();                // 27
    virtual ahkpWorld* GetWorld2();               // 28
    virtual void MoveToWorld(bhkWorld* a_world);  // 29
    virtual void RemoveFromCurrentWorld();        // 2A
};

// Partial view: its slots and members are left out.
class TESObjectCELL : public TESForm
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// What a land keeps in memory while it is loaded. Partial view.
struct LoadedLandData
{
    NiNode*                    mesh[4];              // 0000
    float                      heights[4][289];      // 0020
    std::int8_t                percents[4][289][6];  // 1230
    std::int8_t                colors[4][289][3];    // 2D48
    std::int8_t                normals[4][289][3];   // 3AD4
    NiPointer<BSTriShape>      geom[4];              // 4860
    NiPointer<BSTriShape>      border;               // 4880
    std::uint64_t              unk4888[37];          // 4888
    NiPointer<bhkSerializable> unk49B0;              // 49B0
};
static_assert(offsetof(LoadedLandData, border) == 0x4880, "LoadedLandData::border offset");
static_assert(offsetof(LoadedLandData, unk49B0) == 0x49B0, "LoadedLandData::unk49B0 offset");

class TESChildCell
{
public:
    virtual ~TESChildCell();                     // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    void ClearLandData();  // compared: 0x2aec40

    std::uint32_t         data;            // 28
    std::uint32_t         unk2C;           // 2C
    TESObjectCELL*        parentCell;      // 30
    NiPointer<QueuedFile> queuedTextures;  // 38
    LoadedLandData*       loadedData;      // 40
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND::parentCell offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
