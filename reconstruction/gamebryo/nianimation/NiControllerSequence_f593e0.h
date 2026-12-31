// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, BSFixedString, NiPointer, SimpleArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what the constructor touches
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// NiControllerSequence, InterpArrayItem, IDTag, NiControllerSequence::name, arraySize, arrayGrowBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// interpArray, idTagArray, seqWeight, textKeys: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cycleType, frequency, beginKeyTime, endKeyTime, lastTime, weightedLastTime, lastScaledTime, owner, state, offset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// startTime, endTime, destFrame, partnerSequence, accumRootName, accumRoot, deprecatedStringPalette, curAnimNIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// animNotes, numNotes, removableObjects, pad34, pad5C, pad7C, unkA2, unkA4, unkB3, unkB4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the vtable it installs carries the NiControllerSequence RTTI name
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../declarations/NiRefObject.h"

class NiAVObject;
class NiControllerManager;
class NiStringPalette;
class NiTextKeyExtraData;
class BSAnimNote;

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    NiObject();  // external: 0xedcbc0
    ~NiObject() override;  // 00
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer();

    T* ptr;  // 00
};

template <class T>
class SimpleArray
{
public:
    SimpleArray() : data(nullptr) {}
    ~SimpleArray();

    T* data;  // 00
};

class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem;
    struct IDTag;

    NiControllerSequence();  // compared: 0xf593e0
    ~NiControllerSequence() override;  // 00

    BSFixedString name;  // 10
    std::uint32_t arraySize;  // 18
    std::uint32_t arrayGrowBy;  // 1C
    SimpleArray<InterpArrayItem> interpArray;  // 20
    SimpleArray<IDTag> idTagArray;  // 28
    float seqWeight;  // 30
    std::uint32_t pad34;  // 34
    NiPointer<NiTextKeyExtraData> textKeys;  // 38
    std::uint32_t cycleType;  // 40
    float frequency;  // 44
    float beginKeyTime;  // 48
    float endKeyTime;  // 4C
    float lastTime;  // 50
    float weightedLastTime;  // 54
    float lastScaledTime;  // 58
    std::uint32_t pad5C;  // 5C
    NiControllerManager* owner;  // 60
    std::uint32_t state;  // 68
    float offset;  // 6C
    float startTime;  // 70
    float endTime;  // 74
    float destFrame;  // 78
    std::uint32_t pad7C;  // 7C
    NiControllerSequence* partnerSequence;  // 80
    BSFixedString accumRootName;  // 88
    NiAVObject* accumRoot;  // 90
    NiPointer<NiStringPalette> deprecatedStringPalette;  // 98
    std::int16_t curAnimNIdx;  // A0
    std::uint16_t unkA2;  // A2
    std::uint32_t unkA4;  // A4
    SimpleArray<NiPointer<BSAnimNote>> animNotes;  // A8
    std::uint16_t numNotes;  // B0
    bool removableObjects;  // B2
    std::uint8_t unkB3;  // B3
    std::uint32_t unkB4;  // B4
};
static_assert(offsetof(NiControllerSequence, name) == 0x10, "name offset");
static_assert(offsetof(NiControllerSequence, textKeys) == 0x38, "textKeys offset");
static_assert(offsetof(NiControllerSequence, owner) == 0x60, "owner offset");
static_assert(offsetof(NiControllerSequence, partnerSequence) == 0x80, "partnerSequence offset");
static_assert(offsetof(NiControllerSequence, curAnimNIdx) == 0xA0, "curAnimNIdx offset");
static_assert(offsetof(NiControllerSequence, removableObjects) == 0xB2, "removableObjects offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
