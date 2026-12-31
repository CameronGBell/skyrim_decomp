// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: written from the pinned image listing; the array of scene objects comes from gamebryo/nimain/NiTArray_2d6180.h, which adapts merged and sibling code named there.
// Adapted bodies: NiTArray::SetSize, NiTNewInterface::Deallocate, NiPointer::~NiPointer, the NiPointer constructor and NiPointer::operator= through gamebryo/nimain/NiTArray_2d6180.h (the sibling sources below, CC0-1.0); NiTArray::NiTArray through the same header (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h, MIT); MeshPoolList::SetAt follows NiTArray::SetAt of the merged gamebryo/nimain/NiNode_ee1330.h, as in gamebryo/niparticle/NiMeshPSysData_fa3800.h; NiTObjectArray::NiTObjectArray follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h (MIT); NiRefObject::IncRefCount and NiRefObject::DecRefCount as in the included header.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/unmapped/nitarray.cpp:325 (similar body: NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: the NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:126 (NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:195 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:276 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_o2.cpp:318 resembles NiMeshPSysData::LoadBinary (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:220 resembles NiTObjectArray::operator new (operatornew in the origin check) (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiStream, NiBinaryStream, NiParticlesData, NiPSysData, NiMeshPSysData: STANDIN EXE_RTTI; partial views; declared again because the headers of NiPSysData and NiStream define another NiRefObject than the array header
// NiTObjectArray: STANDIN EXE_RTTI; as in gamebryo/niparticle/NiMeshPSysData_fa3800.h
// GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, AsNiTriBasedGeom, AsNiTriShape, AsParticlesGeom, AsLinesGeom, AsBhkNiCollisionObject, AsBhkBlendCollisionObject, AsBhkAttachmentCollisionObject, AsBhkRigidBody, AsBhkLimitedHingeConstraint, CreateClone, LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hasRotations, maxNumVertices, bound, rotations, rotationAngles, rotationAxes, particleInfo, rotationSpeeds, addedParticleCount, addedParticlesBase, _absoluteCurrentPos, _readFn, iStr, NiTObjectArray::NiTObjectArray, a_maxSize, a_growBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The CrashLogger record calls the callee at 0xee50f0 AddLinkID; some merged units call it LoadLinkID.
// LoadLinkID: GUESS(low); the name of some merged units
// MeshPool, MeshPoolList, GetSize, SetAt, poolSize, pools, Functionfa3800: GUESS(low); as in gamebryo/niparticle/NiMeshPSysData_fa3800.h
// nifMaxVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReadValue, unkB0, a_stream, a_value, a_index, a_pool: GUESS(low)
// Objfa4080: from unmapped/support/Objfa4080.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiTArray_2d6180.h"
#include "../../unmapped/support/Objfa4080.h"

class NiCloningProcess;
class NiRTTI;
class NiStream;
class NiNode;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class BSGeometry;
class NiTriStrips;
class BSTriShape;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSDynamicTriShape;
class NiGeometry;
class NiTriBasedGeom;
class NiTriShape;
class NiParticles;
class BSLines;
class bhkNiCollisionObject;
class bhkBlendCollisionObject;
class bhkAttachmentCollisionObject;
class bhkRigidBody;
class bhkLimitedHingeConstraint;
class NiParticleInfo;
class NiPoint3;
class NiQuaternion;

// The stream a file is read from; reading counts the bytes.
class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    virtual ~NiBinaryStream();  // 00

    // Reads one value and counts the bytes read.
    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t width = sizeof(T);
        _absoluteCurrentPos += _readFn(this, &a_value, sizeof(T), &width, 1);
    }

    std::uint32_t _absoluteCurrentPos;  // 08
    std::uint32_t unk0C;                // 0C
    ReadFn*       _readFn;              // 10
};

// The load or save of a file of objects.
class NiStream
{
public:
    void LoadLinkID();  // callee at 0xee50f0

    std::uint8_t    unk000[0x100];  // 000
    std::uint32_t   nifMaxVersion;  // 100, the version of the file
    std::uint8_t    unk104[0x194];  // 104
    NiBinaryStream* iStr;           // 298
};
static_assert(offsetof(NiStream, nifMaxVersion) == 0x100, "NiStream::nifMaxVersion offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI*                 GetRTTI() const;                            // 02
    virtual NiNode*                       AsNode();                                   // 03
    virtual NiSwitchNode*                 AsSwitchNode();                             // 04
    virtual BSFadeNode*                   AsFadeNode();                               // 05
    virtual BSMultiBoundNode*             AsMultiBoundNode();                         // 06
    virtual BSGeometry*                   AsGeometry();                               // 07
    virtual NiTriStrips*                  AsTriStrips();                              // 08
    virtual BSTriShape*                   AsTriShape();                               // 09
    virtual BSSegmentedTriShape*          AsSegmentedTriShape();                      // 0A
    virtual BSSubIndexTriShape*           AsSubIndexTriShape();                       // 0B
    virtual BSDynamicTriShape*            AsDynamicTriShape();                        // 0C
    virtual NiGeometry*                   AsNiGeometry();                             // 0D
    virtual NiTriBasedGeom*               AsNiTriBasedGeom();                         // 0E
    virtual NiTriShape*                   AsNiTriShape();                             // 0F
    virtual NiParticles*                  AsParticlesGeom();                          // 10
    virtual BSLines*                      AsLinesGeom();                              // 11
    virtual bhkNiCollisionObject*         AsBhkNiCollisionObject();                   // 12
    virtual bhkBlendCollisionObject*      AsBhkBlendCollisionObject();                // 13
    virtual bhkAttachmentCollisionObject* AsBhkAttachmentCollisionObject();           // 14
    virtual bhkRigidBody*                 AsBhkRigidBody();                           // 15
    virtual bhkLimitedHingeConstraint*    AsBhkLimitedHingeConstraint();              // 16
    virtual NiObject*                     CreateClone(NiCloningProcess& a_cloning);  // 17
    virtual void                          LoadBinary(NiStream& a_stream);             // 18
};

class NiParticlesData : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18

    bool          hasRotations;    // 10
    std::uint8_t  unk11;           // 11
    std::uint16_t maxNumVertices;  // 12
    float         bound[4];        // 14
    std::uint32_t unk24;           // 24
    NiQuaternion* rotations;       // 28
    std::uint64_t unk30[4];        // 30
    float*        rotationAngles;  // 50
    NiPoint3*     rotationAxes;    // 58
    std::uint64_t unk60[6];        // 60
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

class NiPSysData : public NiParticlesData
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18; callee at 0xfaadf0

    NiParticleInfo* particleInfo;        // 90
    float*          rotationSpeeds;      // 98
    std::uint16_t   addedParticleCount;  // A0
    std::uint16_t   addedParticlesBase;  // A2
    std::uint32_t   unkA4;               // A4
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

// An array of counted pointers to scene objects, itself allocated from the game heap.
template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
public:
    // Passes both numbers on to the array.
    NiTObjectArray(unsigned int a_maxSize = 0, unsigned int a_growBy = 1) :
        NiTArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {
    }
    ~NiTObjectArray() override;

    // Arrays come from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};

using MeshPool = NiTObjectArray<NiPointer<NiAVObject>>;

// The list of pools. The resize is the merged function at 0xfa4080, whose header knows the slots as untyped pointers.
class MeshPoolList : public Objfa4080
{
public:
    // Puts a pool in a slot and keeps the count of filled slots; a slot past the end becomes the last one.
    void SetAt(std::uint32_t a_index, MeshPool* a_pool)
    {
        if (a_index >= size12) {
            size12 = static_cast<std::uint16_t>(a_index + 1);
            if (a_pool) {
                ++count14;
            }
        } else if (a_pool) {
            if (!data08[a_index]) {
                ++count14;
            }
        } else if (data08[a_index]) {
            --count14;
        }
        data08[a_index] = a_pool;
    }
};
static_assert(sizeof(MeshPoolList) == 0x18, "MeshPoolList size");

// The particle data of a mesh particle system.
class NiMeshPSysData : public NiPSysData
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18; compared: 0xfa2d10
    void Functionfa3800(std::uint32_t a_count);    // callee at 0xfa3800

    std::uint64_t unkA8;     // A8
    bool          unkB0;     // B0
    std::uint32_t poolSize;  // B4
    MeshPoolList  pools;     // B8
};
static_assert(offsetof(NiMeshPSysData, poolSize) == 0xB4, "NiMeshPSysData::poolSize offset");
static_assert(sizeof(NiMeshPSysData) == 0xD0, "NiMeshPSysData size");
