// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; short excerpts of three public sibling files, see the Sibling exposure note).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: NiPointer::get, NiPointer::operator->, NiPointer::operator bool and NiTArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h and include/RE/N/NiTArray.h (MIT)
// NiPoint3, NiMatrix3, NiTransform, NiBound, NiAVObject, NiNode, NiObjectNET, NiProperty, BSGeometry, alphaProperty, shaderProperty, previousWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, unk03C, collisionObject, local, world, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, lodMode, flags02, unk10A: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiRTTI, NiSwitchNode, BSFadeNode, BSMultiBoundNode, NiExtraData, NiTimeController, NiCollisionObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiTArray, NiTObjectArray, DeleteThis, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, children, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _capacity, _freeIdx, _size, _growthSize, _ptr, _refCount, center, radius, rotate, translate, scale, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasControllersRecursive: GUESS(low)
// Sibling exposure note: a few lines around the child-array accessor were seen, after the function body was written, in momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:72, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2_2.cpp:1086 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_5_o2.cpp:656 (CC0-1.0); nothing was adapted from them. The file on the next line is a different one.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c74e90.cpp:377 resembles NiTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class NiNode;
class BSGeometry;
class NiRTTI;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;
class NiExtraData;
class NiTimeController;
class NiCollisionObject;
class TESObjectREFR;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(0x34 == sizeof(NiTransform), "transform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// Reference-counted pointer; only the read access used here is declared.
template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
};
static_assert(0x10 == sizeof(NiRefObject), "reference-counted base size");

// Virtual functions after slot 07 are not declared.
class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI*     GetRTTI() const;     // 02
    virtual NiNode*           AsNode();            // 03
    virtual NiSwitchNode*     AsSwitchNode();      // 04
    virtual BSFadeNode*       AsFadeNode();        // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry*       AsGeometry();        // 07
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString               name;           // 10
    NiPointer<NiTimeController> controllers;    // 18
    NiExtraData**               extra;          // 20
    std::uint16_t               extraDataSize;  // 28
    std::uint16_t               maxSize;        // 2A
};
static_assert(0x18 == offsetof(NiObjectNET, controllers), "controller list head");
static_assert(0x30 == sizeof(NiObjectNET), "named object size");

class NiProperty : public NiObjectNET
{
};

class NiAVObject : public NiObjectNET
{
public:
    static bool HasControllersRecursive(NiAVObject* object);

    NiNode*                      parent;                   // 030
    std::uint32_t                parentIndex;              // 038
    std::uint32_t                unk03C;                   // 03C
    NiPointer<NiCollisionObject> collisionObject;          // 040
    NiTransform                  local;                    // 048
    NiTransform                  world;                    // 07C
    NiTransform                  previousWorld;            // 0B0
    NiBound                      worldBound;               // 0E4
    std::uint32_t                flags;                    // 0F4
    TESObjectREFR*               userData;                 // 0F8
    float                        fadeAmount;               // 100
    std::uint32_t                lastUpdatedFrameCounter;  // 104
    std::uint8_t                 lodMode;                  // 108
    std::uint8_t                 flags02;                  // 109
    std::uint16_t                unk10A;                   // 10A
};
static_assert(0xF8 == offsetof(NiAVObject, userData), "owning reference offset");
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

// Growable array; _freeIdx is one past the last used entry, and entries below it may be null.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    const T& operator[](std::uint32_t index) const { return _data[index]; }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T>
{
};
static_assert(0x18 == sizeof(NiTObjectArray<NiPointer<NiAVObject>>), "child list size");

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(0x110 == offsetof(NiNode, children), "child list offset");
static_assert(0x128 == sizeof(NiNode), "node size");

// Leading members only; the skin and renderer data after them are not used here.
// The property element type is the community one; the PDB names the derived property types.
class BSGeometry : public NiAVObject
{
public:
    NiBound               modelBound;      // 110
    NiPointer<NiProperty> alphaProperty;   // 120
    NiPointer<NiProperty> shaderProperty;  // 128
};
static_assert(0x120 == offsetof(BSGeometry, alphaProperty), "alpha property offset");
static_assert(0x128 == offsetof(BSGeometry, shaderProperty), "shader property offset");
