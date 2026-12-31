// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::GetLookingAtLocation, Actor::GetHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, Actor, NiAVObject, BGSBodyPart, BGSBodyPartData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the compared code uses are declared
// TESObjectREFR::GetLookingAtLocation, TESObjectREFR::Get3D2, Actor::race, NiAVObject::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBodyPartData::GetBodyPart: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim_shared/actors/BGSBodyPartData.h
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim/controls/NPCAttachHandler_7cee40.h
// BGSBodyPart::nodeName: CRASHLOGGER_PDB(59818@2026.10.24)
// a_root: GUESS(low)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator+=, NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// g_zeroPoint331c458: GUESS(low); named as in the merged unit gamebryo/nimain/NiPoint3_331c458.h
// kLookAtHeightFactor: GUESS(low); the share of the height at which an actor without a usable bone is looked at
// TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the function the compared code calls is declared
// TESRace::GetBodyPartData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/actors/TESRace.h
// defaultBodyPartData: GUESS(low); named as in the merged unit skyrim_shared/actors/TESRace.h
// g_playerBodyPartData31e0180, g_player31df300: GUESS(low); the globals at 0x31e0180 and 0x31df300
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, unk000, unk008, unk060: GUESS(low); purpose not modelled here
// Adapted bodies: none known. The origin check reports NiPoint3::operator+= (src/RE/N/NiPoint3.cpp:58) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_flag, a_name, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::angle, TESObjectREFR::location, BodyPartType, kHead, kLookAt: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

struct NiPoint3
{
    // Leaves the parts unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three parts one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    // Copies the three parts one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject
{
public:
    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // compared callee: 0xfddac0

    std::uint8_t unk000[0x7C];  // 000
    NiTransform  world;         // 07C
};
static_assert(offsetof(NiAVObject, world) + offsetof(NiTransform, translate) == 0xA0, "NiAVObject::world offset");

enum BodyPartType
{
    kHead = 1,
    kLookAt = 3,
};

// Partial view: the name of the bone that carries the part.
class BGSBodyPart
{
public:
    BSFixedString nodeName;  // 00
};

// Only the lookup is known here. No data members: partial view.
class BGSBodyPartData
{
public:
    BGSBodyPart* GetBodyPart(int a_type) const;  // compared callee: 0x38b720
};

// Only the lookup is known here. No data members: partial view.
class TESRace
{
public:
    BGSBodyPartData* GetBodyPartData();  // compared callee: 0x3e6250
};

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
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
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

    std::uint8_t unk008[0x40];  // 008
    NiPoint3     angle;         // 048
    NiPoint3     location;      // 054
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    NiPoint3 GetLookingAtLocation() const override;  // 5B

    float GetHeight() const;  // compared callee: 0x685a30

    std::uint8_t unk060[0x198];  // 060
    TESRace*     race;           // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

constexpr float kLookAtHeightFactor = 0.9f;

extern const NiPoint3   g_zeroPoint331c458;           // data at 0x331c458
extern BGSBodyPartData* g_playerBodyPartData31e0180;  // data at 0x31e0180
extern BGSBodyPartData* defaultBodyPartData;          // data at 0x31e0178
extern Actor*           g_player31df300;              // data at 0x31df300
