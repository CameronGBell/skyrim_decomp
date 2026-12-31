// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged headers).
// Code origin: original reconstruction from the pinned image listing; partial views with the labelled names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTransform, NiAVObject, NiAVObject::name, NiAVObject::world, NiAVObject::GetObjectByName, NiExtraData, BSFaceGenModelExtraData, BSFaceGenModelExtraData::m_model, BSFaceGenModelExtraData::bones: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// NiSkinData, NiSkinData::bones, NiSkinInstance, NiSkinInstance::skinData, NiSkinInstance::rootParent, NiSkinInstance::boneWorldTransforms, BSGeometry, BSGeometry::skinInstance, BSFaceGenModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The merged NiAVObject_f23b90.h has the object name as a plain pointer and no lookup by name, so these are views of their own; the two extra data classes have no
// virtual functions here because the function calls none.
// NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: from the included bscore/BSFixedString.h, labelled there
// GetEmptyString: GUESS(low); as in the merged units that call it
// g_morphDataName31e7650: GUESS(low); as in the merged DoClearMorphingData_43aac0.h
// rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function439830, BSFaceGenModelExtraData::GetBoneName, a_name, a_index, a_rootParent, a_skeleton, a_geometry, boneName, SlotNN, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class BSFaceGenModel;

const BSFixedString& GetEmptyString();  // callee at 0x17eed0

// A rotation, a position and a scale.
class NiTransform
{
public:
    float rotate[3][3];  // 00
    float translate[3];  // 24
    float scale;         // 30
};

class NiExtraData;

// Partial view: an object of the scene graph.
class NiAVObject
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A

    NiExtraData* GetExtraDataByName(const BSFixedString& a_name) const;  // callee at 0xeeae90

    std::uint8_t  unk08[0x8];   // 08
    BSFixedString name;         // 10
    std::uint8_t  unk18[0x64];  // 18
    NiTransform   world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// Partial view: data that is attached to an object by name.
class NiExtraData
{
public:
    std::uint8_t unk00[0x18];  // 00
};

// The face model of a shape and the names of the bones it is skinned to.
class BSFaceGenModelExtraData : public NiExtraData
{
public:
    // The name of a bone; the empty text past the last one.
    const BSFixedString& GetBoneName(std::uint32_t a_index) const
    {
        // NOTE: original: the limit lets index 8 through, one past the last name.
        return a_index <= 8 ? bones[a_index] : GetEmptyString();
    }

    BSFaceGenModel* m_model;   // 18
    BSFixedString   bones[8];  // 20
};
static_assert(sizeof(BSFaceGenModelExtraData) == 0x60, "BSFaceGenModelExtraData size");

// Partial view: the shared data of a skin.
class NiSkinData
{
public:
    std::uint8_t  unk00[0x58];  // 00
    std::uint32_t bones;        // 58
};

// Partial view: a skin bound to the bones of a skeleton.
class NiSkinInstance
{
public:
    std::uint8_t  unk00[0x10];                // 00
    NiSkinData*   skinData;             // 10
    std::uint8_t  unk18[0x8];                 // 18
    NiAVObject*   rootParent;                 // 20
    NiAVObject**  bones;                      // 28
    NiTransform** boneWorldTransforms;        // 30
};

// Partial view: a shape.
class BSGeometry : public NiAVObject
{
public:
    std::uint8_t    unkB0[0x80];   // B0
    NiSkinInstance* skinInstance;  // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

extern BSFixedString g_morphDataName31e7650;  // data at 0x31e7650

void Function439830(NiAVObject* a_rootParent, NiAVObject* a_skeleton, BSGeometry* a_geometry);  // compared: 0x439830
