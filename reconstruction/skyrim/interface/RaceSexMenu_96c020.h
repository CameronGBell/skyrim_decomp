// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; FNV sibling, Fallout 3 sibling and Fallout 4 sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial views of the game classes
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_6_f4.cpp:43 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:439 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_8_o2.cpp:136 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// RaceSexMenu, PlayerCharacter, TESNPC, BGSHeadPart, NiRTTI, NiObject, NiAVObject, BSGeometry, BSTriShape, BSFaceGenNiNode, NiSourceTexture, BSShaderProperty, BSShaderMaterial, BSLightingShaderMaterialFacegen, BSTextureSet, BGSTextureSet: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, NiPointer::NiPointer, NiPointer::~NiPointer, NiPointer::operator=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetFaceNodeSkinned, BGSHeadPart::type, BGSHeadPart::formEditorID, BGSHeadPart::HeadPartType, HeadPartType::kFace, BSShaderProperty::material, BSLightingShaderMaterialFacegen::tintTexture, BSLightingShaderMaterialBase::diffuseTexture, NiObject::GetRTTI, NiObject::AsTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry::shaderProperty: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); declared there as a NiPointer at offset 128, a raw pointer here
// BSLightingShaderMaterialFacegen::OnLoadTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// TESNPC::GenerateFlattenedHeadPartArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// RaceSexMenu::Function96c020, BSLightingShaderProperty, BSLightingShaderProperty::ValidateGeometryFlags, BSLightingShaderProperty::InitializeShader, BGSTextureSet::Function32d700, g_player3230778, g_lightingShaderRtti33d49d8, a_searchAll, a_textureSet, unk*: GUESS(low)
// a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3c39c0.h"

class NiRTTI;
class BSTextureSet;
class BGSTextureSet;
class BSGeometry;
class BSTriShape;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Increases the reference count atomically.
    void IncRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    // Decreases the reference count and deletes the object when it reaches zero.
    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the reference count is shared across engine threads and changed with interlocked operations.
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    // Stores a pointer and takes a reference when it is not null.
    NiPointer(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        _ptr = a_ptr;
    }

    // Copies a smart pointer, taking another reference.
    NiPointer(const NiPointer& a_rhs) : NiPointer(a_rhs._ptr) {}

    // Releases the held reference and deletes the object when it reaches zero.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Copies another smart pointer.
    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    // Replaces the held pointer and releases the old reference.
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Clears the pointer and releases its reference.
    NiPointer& operator=(decltype(nullptr))
    {
        T* old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRefCount();
        }
        return *this;
    }

    T* _ptr;  // 00
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual void          Slot03();
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual BSTriShape*   AsTriShape();  // 09
};

class NiAVObject : public NiObject
{
public:
    NiAVObject* GetBoneFromName(const BSFixedString& a_name, bool a_searchAll);  // callee at 0xfddac0
};

class BSFaceGenNiNode : public NiAVObject
{
};

class NiSourceTexture : public NiRefObject
{
};

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    virtual void OnLoadTextureSet(std::uint64_t a_loadContext, BSTextureSet* a_sourceSet, bool a_modelSpaceNormals);  // 08

    std::uint8_t               unk08[0x40];  // 08
    NiPointer<NiSourceTexture> diffuseTexture;  // 48
    std::uint8_t               unk50[0x50];  // 50
};
static_assert(offsetof(BSShaderMaterial, diffuseTexture) == 0x48, "diffuseTexture offset");
static_assert(sizeof(BSShaderMaterial) == 0xA0, "BSShaderMaterial size");

class BSLightingShaderMaterialFacegen : public BSShaderMaterial
{
public:
    NiPointer<NiSourceTexture> tintTexture;  // A0
};
static_assert(offsetof(BSLightingShaderMaterialFacegen, tintTexture) == 0xA0, "tintTexture offset");

class BSShaderProperty : public NiObject
{
public:
    std::uint8_t      unk10[0x68];  // 10
    BSShaderMaterial* material;     // 78
};
static_assert(offsetof(BSShaderProperty, material) == 0x78, "material offset");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    void ValidateGeometryFlags(BSGeometry* a_geometry);  // callee at 0x1519430
    void InitializeShader(BSGeometry* a_geometry);       // callee at 0x15195d0
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk010[0x118];   // 010
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "shaderProperty offset");

class BSTriShape : public BSGeometry
{
};

class BGSHeadPart
{
public:
    enum class HeadPartType : std::uint32_t
    {
        kFace = 1
    };

    std::uint8_t  unk000[0x6C];  // 000
    HeadPartType  type;          // 06C
    std::uint8_t  unk070[0xA8];  // 070
    BSFixedString formEditorID;  // 118
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "type offset");
static_assert(offsetof(BGSHeadPart, formEditorID) == 0x118, "formEditorID offset");

class TESNPC
{
public:
    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);  // callee at 0x3c39c0
};

class PlayerCharacter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61

    TESNPC* GetActorBase();  // callee at 0x69dcd0
};

class BSTextureSet
{
};

class BGSTextureSet
{
public:
    BSTextureSet* Function32d700();  // callee at 0x32d700
};

class RaceSexMenu
{
public:
    void Function96c020(BGSTextureSet* a_textureSet);  // compared: 0x96c020
};

extern PlayerCharacter*       g_player3230778;              // 0x3230778
extern const NiRTTI           g_lightingShaderRtti33d49d8;  // 0x33d49d8
