// Source exposure: mixed (the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name; run-time type information in included headers).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the first steps agree, the detaching and the four materials are not in it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_7_f4_mbstarray.cpp:124
// BGSDistantObjectBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDistantObjectBlock::BGSDistantObjectBlock, BGSDistantObjectBlock::pNode, BGSDistantObjectBlock::spNode, BGSDistantObjectBlock::bDoneLoading, BGSDistantObjectBlock::bAttached, BGSDistantObjectBlock::bPrepared, BGSDistantObjectBlock::Detach, BGSTerrainNode, BSStream, apNode, arLoadedStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject, NiObject::GetRTTI, NiObject::AsNode, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiObject::AsMultiBoundNode, NiRTTI, NiNode, BSMultiBoundNode, NiTLargeArray, NiTLargeArray::_data, NiTLargeArray::_capacity, NiTLargeArray::_freeIdx, NiTLargeArray::_size, NiTLargeArray::_growthSize, BSStream::topObjects, TESForm, BGSMaterialObject, kSnowLODMaterial, kSnowLODMaterialHD, kAshLODMaterial, kAshLODMaterialHD, DefaultObjectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the numbers of the default objects are those the pinned image asks for
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h; BSFixedStringCI: from unmapped/support/FreeFunction_549640.h; AutoMemContext: from bscore/AutoMemContext.h; Function154440: from unmapped/support/FreeFunction_154440.h; labelled there
// NiNode::DetachChild2, a_child: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the argument is any scene object there
// g_object3203540: GUESS(low); a smart pointer to a node named and typed as in the merged BGSTerrainManager_516c90.h; the merged unmapped/support/Owner5055f0_5055f0.h has another view
// g_snowLODMaterial31eea88, g_snowLODMaterialHD31eea90, g_ashLODMaterial31eea98, g_ashLODMaterialHD31eeaa0, kSnowLODName18e16a8, kSnowLODNameHD18e16b8, kAshLODName18e16d0, kAshLODNameHD18e16e0, name, material, context, kDistantObjectContext, Slot07 to Slot37, unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/FreeFunction_154440.h"
#include "unmapped/support/FreeFunction_549640.h"

class BGSTerrainNode;
class BSMultiBoundNode;
class NiNode;
struct NiRTTI;

class TESForm
{
};

// The material that a kind of distant object is drawn with.
class BGSMaterialObject : public TESForm
{
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI*     GetRTTI() const;     // 02
    virtual NiNode*           AsNode();            // 03
    virtual NiNode*           AsSwitchNode();      // 04
    virtual NiNode*           AsFadeNode();        // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
};

class NiNode : public NiObject
{
public:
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
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void DetachChild2(NiNode* a_child);  // 38
};

template <class T>
class NiTLargeArray
{
public:
    virtual ~NiTLargeArray();

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};
static_assert(sizeof(NiTLargeArray<void*>) == 0x20, "NiTLargeArray size");

// A loaded object file.
class BSStream
{
public:
    std::uint64_t                      unk000[0x4B];  // 000
    NiTLargeArray<NiPointer<NiObject>> topObjects;    // 258
};
static_assert(offsetof(BSStream, topObjects) == 0x258, "BSStream object list offset");

// The scene node that shows the distant objects.
extern NiPointer<NiNode> g_object3203540;

// The default objects this function asks for.
enum DefaultObjectID
{
    kSnowLODMaterial = 320,
    kSnowLODMaterialHD = 321,
    kAshLODMaterial = 322,
    kAshLODMaterialHD = 323
};

extern BGSMaterialObject* g_snowLODMaterial31eea88;
extern BGSMaterialObject* g_snowLODMaterialHD31eea90;
extern BGSMaterialObject* g_ashLODMaterial31eea98;
extern BGSMaterialObject* g_ashLODMaterialHD31eeaa0;

extern const char kSnowLODName18e16a8[];
extern const char kSnowLODNameHD18e16b8[];
extern const char kAshLODName18e16d0[];
extern const char kAshLODNameHD18e16e0[];

// The allocation context of the distant objects.
constexpr std::uint32_t kDistantObjectContext = 88;

// The distant objects of one terrain node, drawn as one model. The merged BGSDistantObjectBlock_505690.h has another view of it.
class BGSDistantObjectBlock
{
public:
    BGSDistantObjectBlock(BGSTerrainNode* apNode, BSStream& arLoadedStream);  // compared: 0x505220

    // Takes the model out of the scene. Not compared here: the merged Owner5055f0::Release (0x5055f0) is this function.
    void Detach()
    {
        if (spNode) {
            AutoMemContext context(kDistantObjectContext);
            if (g_object3203540) {
                g_object3203540->DetachChild2(spNode.get());
            }
        }
        bAttached = false;
    }

    BGSTerrainNode*   pNode;         // 00
    NiPointer<NiNode> spNode;        // 08
    bool              bDoneLoading;  // 10
    bool              bAttached;     // 11
    bool              bPrepared;     // 12
};
static_assert(sizeof(BGSDistantObjectBlock) == 0x18, "BGSDistantObjectBlock size");
