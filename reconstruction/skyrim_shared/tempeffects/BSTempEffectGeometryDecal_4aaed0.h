// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; merged headers, labelled there; the DirectXMath header of the Windows SDK; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140730720.cpp:312
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/BSTempEffectGeometryDecal.h:24 (the parameters of the constructor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:271 resembles StoreRotation4aaed0 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_o2.cpp:911 resembles StoreRotation4aaed0 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTempEffectGeometryDecal, BSTempEffect: EXE_RTTI
// NiObjectNET, NiAVObject, NiNode, BSGeometry: STANDIN EXE_RTTI; declared again because the merged headers of these classes bring another point type
// Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, a_arg1, a_buf, a_set, a_effect, BGSLoadGameBuffer, BGSSaveGameBuffer, TEMP_EFFECT_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, NiExtraData, extraDataSize, parent, parentIndex, collisionObject, BSTSmartPointer, BGSTextureSet, QueuedTempEffect, TESObjectCELL, lifetime, cell, age, initialized, effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// decal, attachedGeometry, attachedGeometryParent, decalNode, queuedDecal, _ptr, texSet, texSet2, rotation, origin, direction, width, unkA8, flags, unkB0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DECAL_CREATION_DATA, DECAL_CREATION_DATA::origin, DECAL_CREATION_DATA::direction, DECAL_CREATION_DATA::texSet, DECAL_CREATION_DATA::texSet2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectGeometryDecal::BSTempEffectGeometryDecal: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// XMFLOAT3, XMMATRIX, XMVECTOR, FXMVECTOR and the XM functions: Windows API names; they come with DirectXMath, a part of the Windows SDK
// LoadPoint4aaed0, StorePoint4aaed0, LoadRotation4aaed0, StoreRotation4aaed0, DECAL_CREATION_DATA::projection, localRotate, localTranslate, localScale, worldRotate, worldTranslate, worldScale, unk3C, unk18, unk48, a_*: GUESS(low)
// NiObject, NiPoint3, NiMatrix3, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

// DirectXMath's debug checks are left out, as in a release build.
#ifndef NDEBUG
#define NDEBUG
#endif
#include <DirectXMath.h>

#include "../../gamebryo/nimain/NiMatrix3_ede280.h"
#include "../../gamebryo/nimain/NiObject_150ed00.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BGSTextureSet;
class NiExtraData;
class QueuedTempEffect;
class TESObjectCELL;
enum class TEMP_EFFECT_TYPE;

// An object with a name. Partial view.
class NiObjectNET : public NiObject
{
public:
    const char*   name;           // 10
    void*         controllers;    // 18
    NiExtraData** extra;          // 20
    std::uint16_t extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// A part of a model. Partial view: its slots and the members after its place in the world are left out.
class NiAVObject : public NiObjectNET
{
public:
    NiNode*       parent;           // 30
    std::uint32_t parentIndex;      // 38
    std::uint32_t unk3C;            // 3C
    void*         collisionObject;  // 40
    NiMatrix3     localRotate;      // 48
    NiPoint3      localTranslate;   // 6C
    float         localScale;       // 78
    NiMatrix3     worldRotate;      // 7C
    NiPoint3      worldTranslate;   // A0
    float         worldScale;       // AC
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, worldRotate) == 0x7C, "NiAVObject::worldRotate offset");

// Partial view: only its base is used here.
class NiNode : public NiAVObject
{
};

// Partial view: only its base is used here.
class BSGeometry : public NiAVObject
{
};

// Holds one reference to a task.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();

    T* _ptr;  // 00
};

// What a new decal is made from. Partial view.
struct DECAL_CREATION_DATA
{
    NiPoint3       origin;       // 00
    NiPoint3       direction;    // 0C
    std::uint8_t   unk18[0x20];  // 18
    BGSTextureSet* texSet;       // 38
    BGSTextureSet* texSet2;      // 40
    std::uint8_t   unk48[0x10];  // 48
    NiMatrix3      projection;   // 58
};
static_assert(offsetof(DECAL_CREATION_DATA, projection) == 0x58, "DECAL_CREATION_DATA::projection offset");

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);                    // callee at 0x4a9860
    ~BSTempEffect() override;                                                 // 00
    virtual void             Initialize();                                    // 25
    virtual void             Attach();                                        // 26
    virtual void             Detach();                                        // 27
    virtual bool             Update(float a_arg1);                            // 28
    virtual NiAVObject*      Get3D() const;                                   // 29
    virtual bool             GetManagerHandlesSaveLoad() const;               // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;              // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                                 // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);              // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);              // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// A decal that follows the skinned shape it is drawn on.
class BSTempEffectGeometryDecal : public BSTempEffect
{
public:
    // The origin, the vector and the rotation are not used.
    BSTempEffectGeometryDecal(TESObjectCELL* a_cell, float a_lifetime, const DECAL_CREATION_DATA& a_data, BSGeometry* a_geometry,
        const NiPoint3& a_origin, const NiPoint3& a_vector, float a_scale, float a_rotation, std::uint32_t a_bodyParts);  // compared: 0x4aaed0
    ~BSTempEffectGeometryDecal() override;  // 00

    NiPointer<BSGeometry>             decal;                   // 30
    NiPointer<BSGeometry>             attachedGeometry;        // 38
    NiPointer<NiNode>                 attachedGeometryParent;  // 40
    NiPointer<NiNode>                 decalNode;               // 48
    BSTSmartPointer<QueuedTempEffect> queuedDecal;             // 50
    BGSTextureSet*                    texSet;                  // 58
    BGSTextureSet*                    texSet2;                 // 60
    NiMatrix3                         rotation;                // 68
    NiPoint3                          origin;                  // 8C
    NiPoint3                          direction;               // 98
    float                             width;                   // A4
    std::uint32_t                     unkA8;                   // A8
    std::uint32_t                     flags;                   // AC
    bool                              unkB0;                   // B0
};
static_assert(offsetof(BSTempEffectGeometryDecal, origin) == 0x8C, "BSTempEffectGeometryDecal::origin offset");
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size");
