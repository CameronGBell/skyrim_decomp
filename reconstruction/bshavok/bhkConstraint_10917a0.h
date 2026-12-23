// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraint, bhkConstraint::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name bhkConstraint::IsEqual_140DE9C70
// NiObject, NiObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkEntity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// GetEntityA, GetEntityB, SetEntityA, SetEntityB, a_entity, constraint, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkEntity;
class hkpConstraintInstance;
class hkpEntity;

class NiObject
{
public:
    virtual ~NiObject();                       // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05();                     // 05
    virtual void Slot06();                     // 06
    virtual void Slot07();                     // 07
    virtual void Slot08();                     // 08
    virtual void Slot09();                     // 09
    virtual void Slot0A();                     // 0A
    virtual void Slot0B();                     // 0B
    virtual void Slot0C();                     // 0C
    virtual void Slot0D();                     // 0D
    virtual void Slot0E();                     // 0E
    virtual void Slot0F();                     // 0F
    virtual void Slot10();                     // 10
    virtual void Slot11();                     // 11
    virtual void Slot12();                     // 12
    virtual void Slot13();                     // 13
    virtual void Slot14();                     // 14
    virtual void Slot15();                     // 15
    virtual void Slot16();                     // 16
    virtual void Slot17();                     // 17
    virtual void Slot18();                     // 18
    virtual void Slot19();                     // 19
    virtual void Slot1A();                     // 1A
    virtual void Slot1B();                     // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C external: 0xedc7e0
    virtual void Slot1D();                     // 1D
    virtual void Slot1E();                     // 1E
    virtual void Slot1F();                     // 1F
    virtual void Slot20();                     // 20
    virtual void Slot21();                     // 21
    virtual void Slot22();                     // 22
    virtual void Slot23();                     // 23
    virtual void Slot24();                     // 24
    virtual void Slot25();                     // 25
    virtual void Slot26();                     // 26
    virtual void Slot27();                     // 27
    virtual void Slot28();                     // 28
    virtual void Slot29();                     // 29
    virtual void Slot2A();                     // 2A
    virtual void Slot2B();                     // 2B
    virtual void Slot2C();                     // 2C
    virtual void Slot2D();                     // 2D
    virtual void Slot2E();                     // 2E
    virtual void Slot2F();                     // 2F
    virtual void Slot30();                     // 30
    virtual void Slot31();                     // 31

    std::uint64_t unk08;  // 08
};

class bhkConstraint : public NiObject
{
public:
    virtual bool IsEqual(NiObject* a_object) override;  // compared: 0x10917a0
    virtual void SetEntityA(hkpEntity* a_entity);       // 32
    virtual void SetEntityB(hkpEntity* a_entity);       // 33
    virtual bhkEntity* GetEntityA();                    // 34 (+0x1A0)
    virtual bhkEntity* GetEntityB();                    // 35 (+0x1A8)

    hkpConstraintInstance* constraint;  // 10
};
static_assert(offsetof(bhkConstraint, constraint) == 0x10, "bhkConstraint::constraint offset");
