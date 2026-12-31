// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapePhantom, bhkShapePhantom, NiStream, bhkSerializable, bhkCharacterProxy: EXE_RTTI STANDIN; only what these functions need is declared
// bhkSerializable::LinkObject, bhkCharacterProxy::LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, object, GetObjectFromLinkID, phantom, unk60, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, GetCinfo: GUESS(low); offsets and sizes are from the listing
// ProxyCinfoBase, Cinfo, ProxyCinfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: bhkShapePhantom (bhkPhantom); bhkSerializable (bhkRefObject)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpShapePhantom;

struct bhkShapePhantom
{
    std::uint8_t     unk00[0x10];  // 00
    hkpShapePhantom* object;       // 10
};

class NiStream
{
public:
    bhkShapePhantom* GetObjectFromLinkID();  // callee at 0xee5390
};

struct ProxyCinfoBase
{
    std::uint8_t     unk00[0x58];  // 00
    hkpShapePhantom* phantom;      // 58
    std::uint8_t     unk60[0x30];  // 60
};

struct Cinfo
{
    std::uint8_t unk00[0x10];  // 00
};

// What a character proxy is made of.
struct ProxyCinfo : public ProxyCinfoBase, public Cinfo
{
};

class bhkSerializable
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
    virtual Cinfo* GetCinfo(bool& a_isNew) const;

    void LinkObject(NiStream& a_stream);  // callee at 0x1082780
};

class bhkCharacterProxy : public bhkSerializable
{
public:
    void LinkObject(NiStream& a_stream);

    // What this proxy is made of, whether it is new or not.
    ProxyCinfo* GetProxyCinfo() const
    {
        bool isNew;
        return static_cast<ProxyCinfo*>(GetCinfo(isNew));
    }
};
