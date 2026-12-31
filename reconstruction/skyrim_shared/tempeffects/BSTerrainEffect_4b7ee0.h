// Source exposure: mixed (community declarations, sibling names and CrashLogger PDB names through the shared headers, and the pinned image listing).
// Code origin: reconstructed from the pinned image listing. Function20b970 and RequestEntry come from bssystem/EntryDBBase_fcaee0.h, labelled there.
// Adapted bodies: CollectTerrainBones::Append takes its pointer by value as in bscore/BSTArray_3aa130.h. It follows BSTArray<T>::Add in bscore/BSScrapArray.h, reserving an uninitialized slot and constructing the adjustment there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelDatabase428a80, Global219dee8, Traits20b450, database: from unmapped/support/FreeFunction_428a80.h and its includes, labelled there
// a_id, a_handle, a_args, owner: GUESS(low)
// SetTerrainPhysics, world, filter, CollectTerrainBones, bones, parents, a_bones, a_parents, a_geometry, Append, a_destination, a_bone: GUESS(low)
// NiObject::AsParticlesGeom, NiObject::Clone: inherited by BSGeometry and NiAVObject from gamebryo/nimain/NiObject.h, labelled there
// NiRTTI_NiParticleSystem, NiRTTI_BSPSysHavokUpdateModifier, kHavokUpdateModifierName: GUESS(low)
// BSTerrainEffect, BoneAdjustment, ModelEntry, ModelHandle, BSModelDB, ArgsType, BSResource::ID, SceneObjectRef, NiPointer, NiRTTI, BSFixedString: from the included headers, labelled there
#pragma once

#include "BSTerrainEffect_4b8668.h"
#include "bshavok/PhysicsWorldHandler_4b86f0.h"
#include "bssystem/ModelEntry_193770.h"
#include "bssystem/ArgsType.h"
#include "bssystem/EntryDBBase_fcaee0.h"
#include "unmapped/support/FreeFunction_428a80.h"
#include "gamebryo/nimain/FreeFunction_4b48f0.h"
#include "gamebryo/nimain/NiSkinInstance.h"
#include "gamebryo/niparticle/NiParticleSystem_f98c30.h"

extern const NiRTTI NiRTTI_NiParticleSystem;
extern const NiRTTI NiRTTI_BSPSysHavokUpdateModifier;
extern const BSFixedString kHavokUpdateModifierName;

struct CollectTerrainBones
{
    BSTArray<BoneAdjustment>& bones;
    BSTArray<BoneAdjustment>& parents;

    // Use the effect's two arrays throughout the walk.
    CollectTerrainBones(BSTArray<BoneAdjustment>& a_bones, BSTArray<BoneAdjustment>& a_parents) :
        bones(a_bones), parents(a_parents)
    {}

    // Construct the adjustment in the returned slot unless the array is full.
    template <class Object>
    static void Append(BSTArray<BoneAdjustment>& a_destination, Object* a_bone)
    {
        const auto index = a_destination.AddUninitialized(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_destination),
            a_destination.capacity(), sizeof(BoneAdjustment));
        if (index != BSTArray<BoneAdjustment>::kNoRoom) {
            new (a_destination.data() + index) BoneAdjustment(a_bone);
        }
    }

    BSVisitControl operator()(BSGeometry* a_geometry);
};

struct SetTerrainPhysics
{
    SceneObjectRef<bhkWorld> world;
    std::uint32_t filter;

    BSVisitControl operator()(BSGeometry* a_geometry);
};
