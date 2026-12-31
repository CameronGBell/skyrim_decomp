// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysArrayEmitter: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiAVObject, NiNode, NiUpdateData, UpdateObjectUpwards, AsNode, childList, childCapacity, childCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
// NiTArray, NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk70, unk78, emitterObjects, data, maxCount, usedCount, activeCount, growthSize, Functionfe1440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiPointer.h"

class NiAVObject;

class NiUpdateData
{
public:
    float         time;
    std::uint32_t flags;
};

class NiNode;

class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual NiNode* AsNode();  // 03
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

    void UpdateObjectUpwards(NiUpdateData& a_data);
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t unk008[0x110];  // 08

    NiAVObject**  childList;      // 118
    std::uint16_t childCapacity;  // 120
    std::uint16_t childCount;     // 122
};
static_assert(offsetof(NiNode, childList) == 0x118, "NiNode child list");
static_assert(offsetof(NiNode, childCount) == 0x122, "NiNode child count");

template <class T>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void RemoveAll();

    T*            data;        // 08
    std::uint16_t maxCount;    // 10
    std::uint16_t usedCount;   // 12
    std::uint16_t activeCount;  // 14
    std::uint16_t growthSize;   // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
public:
    ~NiTPrimitiveArray() override;  // 00
};

class BSPSysArrayEmitter
{
public:
    void Functionfe11c0();  // compared: 0xfe11c0

    void Functionfe1440(NiAVObject* a_object);

    std::uint8_t unk00[0x70];  // 00
    NiAVObject*  unk70;       // 70
    std::uint64_t unk78;      // 78
    NiTPrimitiveArray<NiPointer<NiAVObject>> emitterObjects;  // 80
};
static_assert(offsetof(BSPSysArrayEmitter, unk70) == 0x70, "BSPSysArrayEmitter unk70");
static_assert(offsetof(BSPSysArrayEmitter, emitterObjects) == 0x80, "BSPSysArrayEmitter emitterObjects");
