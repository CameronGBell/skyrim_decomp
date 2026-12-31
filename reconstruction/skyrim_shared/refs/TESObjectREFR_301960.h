// Source exposure: mixed (community headers; the pinned image listing, sibling source, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject: EXE_RTTI
// NiBound, NiBound::center, NiBound::radius, NiAVObject::worldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PointRegion301960, PointRegion301960::ContainsPoint, PointRegion301960::boundTester, BoundTester301960, BoundTester301960::Classify, kBoundFullyInside, NiBound::radiusWord, SlotNN, unk*: GUESS(low)
// OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included gamebryo/nimain/NiPoint3_f23b90.h, which names its own source
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESObjectREFR::IsInsideRegion301960: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: EXE_RTTI; the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

struct NiBound
{
    // 00
    NiPoint3 center;
    // 0C; a guess: the radius is read as an integer when it is checked for zero, so a union of
    // float and integer is assumed; whether the original used a union or a cast is not established
    union
    {
        float radius;
        std::int32_t radiusWord;
    };
};

class NiAVObject
{
public:
    // 00
    void* vtable;
    // 08
    std::uint8_t unk08[0xDC];
    // E4
    NiBound worldBound;
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "the world bound sits at 0xE4");

// Tests a bound against a volume; guess: the result 2 means the bound lies wholly inside.
class BoundTester301960
{
public:
    enum : std::int32_t
    {
        kBoundFullyInside = 2
    };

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
    // slot 0x28
    virtual std::int32_t Classify(const NiBound& bound);
};

// A volume that can say whether a point lies in it, with a finer tester for bounds.
class PointRegion301960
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
    // slot 0x25
    virtual bool ContainsPoint(NiPoint3 point);

    // 08
    std::uint8_t unk08[0x10];
    // 18
    BoundTester301960* boundTester;
};
static_assert(offsetof(PointRegion301960, boundTester) == 0x18, "the bound tester sits at 0x18");

static_assert(offsetof(TESObjectREFR, data) == 0x40, "the reference data starts at 0x40");
