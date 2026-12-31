// Source exposure: mixed (community declarations; the public Fallout 4 sibling, named by the origin check only; CrashLogger PDB names; run-time type information; the pinned image listing; through gamebryo/nimain/NiPointer.h and bscore/MemoryManager.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenModel, BSFaceGenModelMeshData, BSFaceGenModelExtraData, NiObject, NiObjectNET, NiAVObject, NiExtraData, BSGeometry, BSTriShape, BSShaderProperty, BSShaderMaterial, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenModel::modelMeshData, BSFaceGenModelMeshData::faceNode, ::faceShape, ::triData, BSFaceGenModelExtraData::m_model, ::bones, NiExtraData::name, BSShaderProperty::material, BSShaderProperty::SetMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry::properties: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the second entry is the shader property
// NiObject::Clone: CRASHLOGGER_PDB(59818@2026.10.24); named clone there
// NiAVObject::AddExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenBaseMorphExtraData: as in skyrim_shared/facegen/BSFaceGenBaseMorphExtraData_438d60.h, labelled there; that the constructor at 0x438a50 is its own is a guess
// g_string31e7650: as in bscore/BSFixedString_80550.h, labelled there
// BSFaceGenModel::CloneFaceShape, BSFaceGenModel::useLock, TriData4352c0, TriData4352c0::unk00, ::file, TriFile4352c0, TriFile4352c0::unk00, ::morphs, TriMorphs4352c0, a_model, a_shape, a_morphs, a_makeOwn, a_extraData, a_size, a_pointer, shaderProperty, morphData, unk08, unk18, unk20, unk30, unk40, unk118: GUESS(low)
// a_name, a_material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known. The origin check reports NiObject::operator new and NiObject::operator delete as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ba4d20.cpp:122 and :123 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ba4d20.cpp:122 (similar body: NiObject::operator new and operator delete, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPointer.h"

class BSFixedString
{
public:
    BSFixedString();   // callee at 0x19a7d0
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

extern BSFixedString g_string31e7650;

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_pointer) { MemoryManager::Instance().Deallocate(a_pointer, false); }

    // A deep copy of the object.
    NiObject* Clone();  // callee at 0xedc850
};

class NiExtraData : public NiObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);  // callee at 0xef9aa0
    ~NiExtraData() override;                            // 00

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class NiObjectNET : public NiObject
{
public:
    std::uint8_t unk10[0x20];  // 10
};

class NiAVObject : public NiObjectNET
{
public:
    // Attaches one more piece of extra data; false if it could not.
    bool AddExtraData(NiExtraData* a_extraData);  // callee at 0xeead40

    std::uint8_t unk30[0xE0];  // 30
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class BSShaderMaterial;

class BSShaderProperty
{
public:
    void SetMaterial(BSShaderMaterial* a_material, bool a_makeOwn);  // callee at 0x14e8000

    std::uint8_t      unk00[0x78];  // 00
    BSShaderMaterial* material;     // 78
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x10];   // 110
    BSShaderProperty* properties[2];  // 120: the alpha property, then the shader property
};
static_assert(offsetof(BSGeometry, properties) == 0x120, "BSGeometry::properties offset");

class BSTriShape : public BSGeometry
{
};

// The morphs read from a face's tri file; their layout is not modelled here.
struct TriMorphs4352c0
{
    std::uint8_t unk00[0x8];  // 00
};

struct TriFile4352c0
{
    std::uint8_t    unk00[0x10];  // 00
    TriMorphs4352c0 morphs;       // 10
};

// The tri file entry of a face model.
struct TriData4352c0
{
    std::uint8_t   unk00[0x28];  // 00
    TriFile4352c0* file;         // 28
};

class BSFaceGenBaseMorphExtraData : public NiExtraData
{
public:
    BSFaceGenBaseMorphExtraData(BSGeometry* a_shape, TriMorphs4352c0* a_morphs);  // callee at 0x438a50

    std::uint8_t unk18[0x10];  // 18
};
static_assert(sizeof(BSFaceGenBaseMorphExtraData) == 0x28, "BSFaceGenBaseMorphExtraData size");

class BSFaceGenModel;

// Marks a face shape with the model it was copied from.
class BSFaceGenModelExtraData : public NiExtraData
{
public:
    explicit BSFaceGenModelExtraData(BSFaceGenModel* a_model) :
        NiExtraData(g_string31e7650),
        m_model(a_model)
    {
    }
    ~BSFaceGenModelExtraData() override;  // 00

    NiPointer<BSFaceGenModel> m_model;    // 18
    BSFixedString             bones[8];   // 20
};
static_assert(sizeof(BSFaceGenModelExtraData) == 0x60, "BSFaceGenModelExtraData size");

struct BSFaceGenModelMeshData
{
    std::uint8_t   unk00[0x8];  // 00
    NiAVObject*    faceNode;    // 08
    BSTriShape*    faceShape;   // 10
    TriData4352c0* triData;     // 18
};

class BSFaceGenModel : public NiRefObject
{
public:
    ~BSFaceGenModel() override;  // 00

    // Hands out a copy of the face shape that carries the model's morphs and the model itself; false without a shape.
    bool CloneFaceShape(NiPointer<BSTriShape>& a_shape);  // compared: 0x4352c0

    BSFaceGenModelMeshData* modelMeshData;  // 10
    // volatile: the lock word is shared between threads
    volatile long useLock;                  // 18
};
static_assert(offsetof(BSFaceGenModel, modelMeshData) == 0x10, "BSFaceGenModel::modelMeshData offset");
