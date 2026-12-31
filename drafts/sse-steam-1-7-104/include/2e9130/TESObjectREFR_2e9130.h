// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations; a merged shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the array removal comes from the shared header, which names its own sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectCELL, NiAVObject, NiNode, NiCollisionObject, bhkNiCollisionObject, bhkWorldObject, hkpWorldObject, hkpShape: EXE_RTTI
// TESObjectREFR::Get3D2, TESObjectREFR::parentCell, TESObjectREFR::extraList, ExtraDataList::GetByType, NiObjectNET::name, NiAVObject::collisionObject, NiObject::AsNode, NiObject::AsBhkNiCollisionObject, NiNode::children, NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize, bhkNiCollisionObject::body, bhkRefObject::referencedObject, hkpWorldObject::collidable, hkpCdBody::shape, hkpCdBody::GetShape, BSFixedString, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWaterCollisionManager, BGSWaterCollisionManager::BGSWaterUpdateI, BGSWaterUpdateI::SetDisabled, BGSWaterUpdateI::Unlink: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::RemoveWaterObject2e9130, TESObjectREFR::FindWaterObject2e9130, TESObjectCELL::waterRefs2e9130, TESObjectCELL::unk20, ExtraDataList::RemoveExtra17fa30, ExtraDataList::GetWaterObject173ee0, kExtraWaterType2e9130, g_waterNodeName31df330, WaterObject2e9130, WaterObject2e9130::unk00, WaterObject2e9130::update, WaterShape2e9130, WaterShape2e9130::unk00, WaterShape2e9130::owner, NiNode::DetachChildAt3a, NiAVObject::unk18, NiAVObject::unk48, bhkRefObject::unk00, hkpWorldObject::unk00, hkpCdBody::unk08, bhkNiCollisionObject::unk08, TESObjectREFR::unk08, TESObjectREFR::unk68, NiNode::unk_nodes: GUESS(low)
// SlotNN placeholders: GUESS(low); they only keep the called virtual functions at their vtable positions
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTArray_301750.h"

class NiNode;
class bhkNiCollisionObject;
class BSExtraData;

// An interned string: equal strings share one data pointer.
struct BSFixedString
{
    bool operator==(const BSFixedString& other) const { return data == other.data; }

    const char* data;
};

class BGSWaterCollisionManager
{
public:
    class BGSWaterUpdateI
    {
    public:
        void SetDisabled(bool disabled);
        void Unlink();
    };
};

// The object that keeps a water reference in the water collision update.
struct WaterObject2e9130
{
    // 00
    std::uint8_t unk00[0x20];
    // 20
    BGSWaterCollisionManager::BGSWaterUpdateI update;
};

// The collision shape of the water node, which points back at its water object.
struct WaterShape2e9130
{
    // 00
    std::uint8_t unk00[0x30];
    // 30
    WaterObject2e9130* owner;
};

struct hkpCdBody
{
    const WaterShape2e9130* GetShape() const { return shape; }

    // 00
    const WaterShape2e9130* shape;
    // 08
    std::uint8_t unk08[0x18];
};

struct hkpWorldObject
{
    // 00
    std::uint8_t unk00[0x20];
    // 20
    hkpCdBody collidable;
};

struct bhkWorldObject
{
    // 00
    std::uint8_t unk00[0x10];
    // 10
    hkpWorldObject* referencedObject;
};

class NiObject
{
public:
    virtual ~NiObject();         // 00
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02
    virtual NiNode* AsNode();    // 03
    virtual void Slot04();       // 04
    virtual void Slot05();       // 05
    virtual void Slot06();       // 06
    virtual void Slot07();       // 07
    virtual void Slot08();       // 08
    virtual void Slot09();       // 09
    virtual void Slot0A();       // 0A
    virtual void Slot0B();       // 0B
    virtual void Slot0C();       // 0C
    virtual void Slot0D();       // 0D
    virtual void Slot0E();       // 0E
    virtual void Slot0F();       // 0F
    virtual void Slot10();       // 10
    virtual void Slot11();       // 11
    virtual bhkNiCollisionObject* AsBhkNiCollisionObject();  // 12
};

class NiCollisionObject : public NiObject
{
public:
    // 08
    std::uint8_t unk08[0x10];
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    // 18
    std::uint8_t unk18[0x8];
    // 20
    bhkWorldObject* body;
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

class NiAVObject : public NiObject
{
public:
    // 08
    std::uint8_t unk08[0x8];
    // 10
    BSFixedString name;
    // 18
    std::uint8_t unk18[0x28];
    // 40
    NiCollisionObject* collisionObject;
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    // 08
    T* _data;
    // 10
    std::uint16_t _capacity;
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

class NiNode : public NiAVObject
{
public:
    // Slots 0x13 to 0x39 are not used here.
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
    // Takes the child at an index out of the node.
    virtual void DetachChildAt3a(std::uint32_t index);  // 3A

    // 48
    std::uint8_t unk48[0xC8];
    // 110
    NiTObjectArray<NiAVObject*> children;
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// The extra data type of the record this function drops.
constexpr std::uint32_t kExtraWaterType2e9130 = 0xB4;

class ExtraDataList
{
public:
    BSExtraData* GetByType(std::uint32_t type) const;
    void RemoveExtra17fa30(BSExtraData* extra, bool deleteIt);
    WaterObject2e9130* GetWaterObject173ee0();

    // 00
    std::uint8_t unk00[0x18];
};

class TESObjectCELL
{
public:
    // 00
    std::uint8_t unk00[0x108];
    // 108
    BSTArray<WaterObject2e9130*> waterRefs2e9130;
};
static_assert(offsetof(TESObjectCELL, waterRefs2e9130) == 0x108, "TESObjectCELL water reference list offset");

// The name of the child node that carries a reference's water collision.
extern BSFixedString g_waterNodeName31df330;

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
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
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    // Takes this reference's water object out of the water collision update and out of its cell, and
    // drops the water node from the 3D.
    void RemoveWaterObject2e9130();  // compared: 0x2e9130

    // 08
    std::uint8_t unk08[0x58];
    // 60
    TESObjectCELL* parentCell;
    // 68
    std::uint8_t unk68[0x8];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
