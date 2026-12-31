// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObject, bhkRefObject, bhkSerializable, ahkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// ahkpWorld::userData, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject, bhkSerializable::SetReferencedObject, bhkSerializable::RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, unk08, GetWorld, Unk28, Unk29: GUESS(low); offsets and sizes are from the listing
// Bases left out: bhkRefObject (NiObject)
#pragma once

#include <cstddef>
#include <cstdint>

class hkReferencedObject;

struct ahkpWorld
{
    std::uint8_t unk000[0x430];  // 000
    void*        userData;       // 430
};

class bhkRefObject
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25, callee at 0x10825d0
    virtual void AdjustRefCount(bool a_isAdded);

    std::uint8_t        unk08[0x8];        // 08
    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    void SetReferencedObject(hkReferencedObject* a_object) override;
    virtual ahkpWorld* GetWorld() const;
    virtual void Unk28();
    virtual void Unk29();
    virtual void RemoveFromCurrentWorld();
};
