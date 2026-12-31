// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShape, hkpShape, hkpShapeContainer, hkpShapeCollection, bhkShapeCollection: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShape::userData, hkpShapeContainer::GetFirstKey, hkpShapeContainer::GetNextKey, hkpShapeContainer::GetCollisionFilterInfo, hkpShapeContainer::GetChildShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk18, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, GetChild, object, referenceCount, unk0C: GUESS(low); offsets and sizes are from the listing
// ShapeBuffer, bytes: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpShape (hkReferencedObject); bhkShape (bhkSerializable)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiCloningProcess;

class bhkShape;

class hkpShape
{
public:
    virtual ~hkpShape();

    std::uint8_t unk08[0x8];  // 08
    bhkShape*    userData;    // 10
    std::uint8_t unk18[0x8];  // 18
};

struct ShapeBuffer
{
    alignas(16) std::uint8_t bytes[0x200];  // 000
};

class hkpShapeContainer
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual std::uint32_t   GetFirstKey() const;
    virtual std::uint32_t   GetNextKey(std::uint32_t a_key) const;
    virtual std::uint32_t   GetCollisionFilterInfo(std::uint32_t a_key) const;
    virtual const hkpShape* GetChildShape(std::uint32_t a_key, ShapeBuffer& a_buffer) const;
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
};

class bhkShape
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
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual bool Unk35(NiCloningProcess& a_cloning);  // callee at 0x1082ee0

    std::uint32_t referenceCount;  // 08
    std::uint32_t unk0C;           // 0C
};

class bhkShapeCollection : public bhkShape
{
public:
    bool Unk35(NiCloningProcess& a_cloning) override;

    // One of the children.
    bhkShape* GetChild(std::uint32_t a_key) const
    {
        if (object) {
            ShapeBuffer     buffer;
            const hkpShape* shape = object->GetChildShape(a_key, buffer);
            if (shape) {
                return shape->userData;
            }
        }
        return nullptr;
    }

    hkpShapeCollection* object;  // 10
};
