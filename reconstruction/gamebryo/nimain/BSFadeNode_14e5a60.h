// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling decompilation code and names from a sibling symbol file through NiNode_ee1330.h; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none
// BSFadeNode, BSFadeNode::~BSFadeNode, unk128, unk12C, currentFade, unk134, unk138, unk13C, unk140, unk144, unk148, unk14C, unk150, unk152, unk153, unk154, unk155, unk156: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFadeNode::BSFadeNode, a_source: GUESS(low); the class is the one whose virtual table the function installs, the parameter name is a guess
// BSFadeNode::InitRuntimeData: GUESS(low); named as in the merged BSFadeNode.h
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObjectPalette, NiControllerManager, NiCollisionObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members and slots used here
// NiDefaultAVObjectPalette, NiDefaultAVObjectPalette::ResetAndFillFromScenegraph, NiDefaultAVObjectPalette::SetScene, a_scene: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view without the storage
// NiControllerManager::objectPalette, FadeNodeFlagBit::kNoDecals, FadeNodeFlagBit::kMeshLOD: CRASHLOGGER_PDB(59818@2026.10.24); the flags are given here as bit numbers
// NiCollisionObject::sceneObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject::SetSceneObject: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name as in the merged bhkSPCollisionObject_109ee70.h
// g_rttiBillboardNode331d828, g_rttiMasterParticleSystem332fe20, g_rttiMultiBoundNode332e3c0, g_rttiControllerManager331dd58, g_rttiDefaultAVObjectPalette331d800: GUESS(low); named for the class each record describes
// g_fadeNodeAnimName33d3c18: GUESS(low)
// IsKindOf, IsExactKindOf, DynamicCast, SetFlagBit, SetCollisionObject, FadeNodeFlagBit: GUESS(low); helper names
// a_type, a_object, a_bit, a_value, a_collision, a_dest, a_useBsGeometry, rtti, held, unk48: GUESS(low)
// MoveExtraDataeeb980: GUESS(low); the merged NiObjectNET_eeb980.h has it as NiObjectNET::MoveExtraDataFrom, which the included NiObjectNET does not declare
// ResetSkeletonRoots1007a20: GUESS(low); named for the walk it starts, see the merged FreeFunction_1007a40.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// NiAVObjectPalette::GetAVObject, NiAVObjectPalette::SetAVObject, a_name: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// The engine's own type record of a class.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_rttiBillboardNode331d828;          // 0x331d828
extern const NiRTTI g_rttiMasterParticleSystem332fe20;   // 0x332fe20
extern const NiRTTI g_rttiMultiBoundNode332e3c0;         // 0x332e3c0
extern const NiRTTI g_rttiControllerManager331dd58;      // 0x331dd58
extern const NiRTTI g_rttiDefaultAVObjectPalette331d800;  // 0x331d800

// The name given to a node whose animated content was moved below a new parent.
extern const BSFixedString* g_fadeNodeAnimName33d3c18;  // 0x33d3c18

// Whether the object is of the given type or of one derived from it.
inline bool IsKindOf(const NiRTTI& a_type, const NiObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == &a_type) {
            return true;
        }
    }
    return false;
}

// Whether the object is of exactly the given type.
inline bool IsExactKindOf(const NiRTTI& a_type, const NiObject* a_object)
{
    return a_object->GetRTTI() == &a_type;
}

// The object as the given type, or null when there is none or it is of another type.
template <class T>
inline T* DynamicCast(const NiRTTI& a_type, NiObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsKindOf(a_type, a_object) ? static_cast<T*>(a_object) : nullptr;
}

// The names of the objects below one root, each with its object.
class NiAVObjectPalette : public NiObject
{
public:
    virtual NiAVObject* GetAVObject(const BSFixedString& a_name);                        // 25
    virtual void        SetAVObject(const BSFixedString& a_name, NiAVObject* a_object);  // 26
};
static_assert(sizeof(NiAVObjectPalette) == 0x10, "NiAVObjectPalette size");

// The palette that looks its objects up below a scene.
class NiDefaultAVObjectPalette : public NiAVObjectPalette
{
public:
    virtual void ResetAndFillFromScenegraph();   // 27
    virtual void SetScene(NiAVObject* a_scene);  // 28
};

// The controller that runs the animation sequences of a model.
class NiControllerManager : public NiTimeController
{
public:
    std::uint8_t                 unk48[0x78];    // 48
    NiPointer<NiAVObjectPalette> objectPalette;  // C0
};
static_assert(offsetof(NiControllerManager, objectPalette) == 0xC0, "NiControllerManager::objectPalette offset");
static_assert(sizeof(NiControllerManager) == 0xC8, "NiControllerManager size");

// Ties an object of the scene graph to its collision shape.
class NiCollisionObject : public NiObject
{
public:
    virtual void SetSceneObject(NiAVObject* a_object);  // 25

    NiAVObject* sceneObject;  // 10
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "NiCollisionObject::sceneObject offset");

// The root node of a model that fades with distance.
class BSFadeNode : public NiNode
{
public:
    explicit BSFadeNode(NiNode* a_source);  // compared: 0x14e5a60
    ~BSFadeNode() override;                 // 00

    // Puts the fade state at its starting values.
    void InitRuntimeData();  // external: 0x14e5eb0

    float         unk128;       // 128
    float         unk12C;       // 12C
    float         currentFade;  // 130
    float         unk134;       // 134
    std::uint32_t unk138;       // 138
    std::int32_t  unk13C;       // 13C
    float         unk140;       // 140
    std::uint32_t unk144;       // 144
    std::uint32_t unk148;       // 148
    float         unk14C;       // 14C
    std::uint16_t unk150;       // 150
    std::uint8_t  unk152;       // 152
    std::uint8_t  unk153;       // 153
    std::uint8_t  unk154;       // 154
    std::uint8_t  unk155;       // 155
    std::uint16_t unk156;       // 156
};
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

// The object flags a fade node takes over from the node it replaces.
enum FadeNodeFlagBit : std::uint32_t
{
    kNoDecals = 10,
    kMeshLOD = 27
};

// Sets or clears one flag of an object.
inline void SetFlagBit(NiAVObject* a_object, std::uint32_t a_bit, bool a_value)
{
    if (a_value) {
        a_object->flags |= 1u << a_bit;
    } else {
        a_object->flags &= ~(1u << a_bit);
    }
}

// Gives an object its collision object, or takes it away, and ties the two together.
inline void SetCollisionObject(NiAVObject* a_object, NiCollisionObject* a_collision)
{
    a_object->collisionObject = a_collision;
    NiCollisionObject* const held = a_object->collisionObject;
    if (held && held->sceneObject != a_object) {
        held->SetSceneObject(a_object);
    }
}

// Moves all extra data of one object to another.
void MoveExtraDataeeb980(NiObjectNET* a_dest, NiObjectNET* a_source);  // external: 0xeeb980

// Makes every skinned shape at and below an object its own skeleton root; the flag picks the class of shape looked for.
void ResetSkeletonRoots1007a20(NiAVObject* a_object, bool a_useBsGeometry);  // external: 0x1007a20
