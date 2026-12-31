// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the cited sibling body was read afterwards, for names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_1_o2.cpp:903 BSPSysArrayEmitter::Add (read after drafting, for names)
// BSPSysArrayEmitter, NiNode, NiGeometry: STANDIN EXE_RTTI; partial views
// BSPSysArrayEmitter::Add, pEmitterObj, eType, aObjects, PARTICLEARRAYTYPE, kGeometry, kExtraData, kNode, apObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots up to the last one used
// NiTArrayfa3e90: from NiTArrayfa3e90.h; NiPointer: from NiPointer.h; labelled there
// NiAVObject, NiExtraData, NiRTTI, NiSwitchNode, BSFadeNode, BSMultiBoundNode, BSGeometry, NiTriStrips, BSTriShape, BSSegmentedTriShape, BSSubIndexTriShape, BSDynamicTriShape, NiObject::GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, AsTriStrips, AsTriShape, AsSegmentedTriShape, AsSubIndexTriShape, AsDynamicTriShape, AsNiGeometry, a_key: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetExtraDataByName: CRASHLOGGER_PDB(59818@2026.10.24)
// g_arrayPointName332e1d0: GUESS(low); as in the merged PArrayPoint_fe08d0.h
// BSPSysArrayEmitter::AddTree, a_object, EmitterObjectArray, EmitterObjectArray::SetAt, EmitterObjectArray::Add, a_index, a_element, BSPSysArrayEmitter::IsParticleSource, a_node, unk08: GUESS(low); SetAt and Add as in NiTArrayfa3e90.h
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiTArrayfa3e90.h"
#include "../../bscore/BSFixedString.h"

class BSDynamicTriShape;
class BSFadeNode;
class BSGeometry;
class BSMultiBoundNode;
class BSSegmentedTriShape;
class BSSubIndexTriShape;
class BSTriShape;
class NiExtraData;
class NiGeometry;
class NiNode;
class NiRTTI;
class NiSwitchNode;
class NiTriStrips;

// A shared text.

// The name of the extra data that marks an object as a particle source.
extern BSFixedString g_arrayPointName332e1d0;  // data at 0x332e1d0

// The base of the engine's objects. The slots after the last one used here are left out.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI*         GetRTTI() const;  // 02
    virtual NiNode*               AsNode();  // 03
    virtual NiSwitchNode*         AsSwitchNode();  // 04
    virtual BSFadeNode*           AsFadeNode();  // 05
    virtual BSMultiBoundNode*     AsMultiBoundNode();  // 06
    virtual BSGeometry*           AsGeometry();  // 07
    virtual NiTriStrips*          AsTriStrips();  // 08
    virtual BSTriShape*           AsTriShape();  // 09
    virtual BSSegmentedTriShape*  AsSegmentedTriShape();  // 0A
    virtual BSSubIndexTriShape*   AsSubIndexTriShape();  // 0B
    virtual BSDynamicTriShape*    AsDynamicTriShape();  // 0C
    virtual NiGeometry*           AsNiGeometry();  // 0D
};

// An object of the scene; its own members are left out.
class NiAVObject : public NiObject
{
public:
    NiExtraData* GetExtraDataByName(const BSFixedString& a_key) const;  // callee at 0xeeae90
};

// The list of an emitter's objects.
class EmitterObjectArray : public NiTArrayfa3e90<NiAVObject>
{
public:
    // noinline: own body at 0xfe1f50, compared in unmapped/support/NiTArrayfa3e90_fe1f50.cpp; the image calls it out of line
    __declspec(noinline) void SetAt(std::uint32_t a_index, const NiPointer<NiAVObject>& a_element)
    {
        NiTArrayfa3e90<NiAVObject>::SetAt(a_index, a_element);
    }

    // Appends an element, after the storage has grown when it is full.
    void Add(const NiPointer<NiAVObject>& a_element)
    {
        const std::uint32_t index = size;
        if (index >= maxSize) {
            SetSize(index + growBy);  // callee at 0xfe2070
        }
        SetAt(index, a_element);
    }
};

// Starts particles at the objects of a list.
class BSPSysArrayEmitter
{
public:
    // What makes an object a source of particles.
    enum PARTICLEARRAYTYPE
    {
        kGeometry = 0,
        kExtraData = 1,
        kNode = 2
    };

    virtual ~BSPSysArrayEmitter();  // 00

    NiNode* Add(NiAVObject* apObject);  // compared: 0xfe1270

    // Lists an object and everything below it.
    void AddTree(NiAVObject* a_object);  // compared: 0xfe1440

    // Whether an object can be a source; a_node is the object itself when it is a node.
    bool IsParticleSource(NiAVObject* apObject, NiNode* a_node) const
    {
        switch (eType) {
        case kGeometry:
            return apObject->AsGeometry() || apObject->AsNiGeometry();
        case kExtraData:
            return apObject->GetExtraDataByName(g_arrayPointName332e1d0) != nullptr;
        default:
            return a_node != nullptr;
        }
    }

    std::uint8_t               unk08[0x68];  // 08
    NiAVObject*                pEmitterObj;  // 70
    PARTICLEARRAYTYPE          eType;        // 78
    EmitterObjectArray         aObjects;     // 80
};
static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "BSPSysArrayEmitter size");
