// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, bhkShape, hkpShape, bhkListShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShape::userData, bhkShape::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, scale, CopyMembers, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F, Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, unk08, object, shapes, numShapes, Unk17, GetCinfo: GUESS(low); offsets and sizes are from the listing
// bhkShapeBase, ShapeCinfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpShape (hkReferencedObject); bhkShape (bhkSerializable); bhkListShape (bhkShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiCloningProcess
{
    std::uint8_t unk00[0x68];  // 00
    float        scale;        // 68
};

class NiObject;

class bhkShapeBase
{
public:
    virtual ~bhkShapeBase();

    void CopyMembers(NiObject* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1082e70
};

class bhkShape;

class hkpShape
{
public:
    std::uint8_t unk00[0x10];  // 00
    bhkShape*    userData;     // 10
};

class bhkShape : public bhkShapeBase
{
public:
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
    virtual bhkShape* CreateClone(NiCloningProcess& a_cloning);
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
    virtual bool Unk35(NiCloningProcess& a_cloning);

    std::uint8_t unk08[0x8];  // 08
    hkpShape*    object;      // 10
};

struct ShapeCinfo
{
    void*        unk00;      // 00
    hkpShape**   shapes;     // 08
    std::int32_t numShapes;  // 10
};

class bhkListShape : public bhkShapeBase
{
public:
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
    virtual ShapeCinfo* GetCinfo(bool& a_isNew) const;
    void CopyMembers(NiObject* a_clone, NiCloningProcess& a_cloning);

    // What this shape is made of, whether it is new or not.
    ShapeCinfo* GetOwnCinfo() const
    {
        bool isNew;
        return GetCinfo(isNew);
    }
};
