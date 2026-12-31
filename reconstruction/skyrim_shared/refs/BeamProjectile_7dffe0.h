// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; FNV and F3 sibling bodies only as resemblances the origin check found after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPoint3::operator+= as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 (MIT) and momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 (CC0-1.0), and NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// BeamProjectile: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BeamProjectile::UpdateImpl, TESObjectREFR::SetAngleFromRotationMatrix, TESObjectREFR::ClampAndSetRotationX, Character::GetHeading, Character::GetPitch, Projectile::Kill, BeamProjectile::ShouldUseDesiredTarget: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger names the clamp a free function and the kill FlameProjectile's, the merged units FlameProjectile_7fe3c0 and Projectile_7f9d70 place them as here
// TESForm, TESForm::formFlags, TESForm::formID, TESForm::formType, TESBoundObject, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::GetFireNode, TESObjectREFR::SetPosition, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Projectile, Projectile::UpdateImpl, Projectile::ShouldUseDesiredTarget, Projectile::GetProjectileBase, Projectile::shooter, Projectile::spell, Projectile::livingTime, Projectile::flags, Projectile::Flags, Projectile::kFading, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the projectile members sit 8 bytes later than the community header's base layout, as in the merged unit BeamProjectile_7e0630
// MagicItem, MagicItem::GetCastingType, MagicSystem, MagicSystem::CastingType, MagicSystem::CastingType::kConcentration, TESRace, TESRace::data, RACE_DATA, RACE_DATA::flags, RACE_DATA::Flag, RACE_DATA::kSpellsAlignWithMagicNode, BGSProjectile, BGSProjectile::data, BGSProjectileData, BGSProjectileData::relaunchInterval, Actor, Actor::race, Character, PlayerCharacter, PlayerCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry, NiMatrix3::operator*, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiAVObject, NiAVObject::local, NiAVObject::world, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger names the product at 0x1d6580 MultiplyMatrix3x3
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the shared header skyrim_shared/refs/BSPointerHandleLookup.h
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: GUESS(low); the name the merged unit BeamProjectile_7e0630 gives this smart pointer
// PlayerCharacter::singleton: STANDIN GUESS(low); the global pointer other merged units bind under this name
// g_player31df300, g_playerCamera31a5478, g_zeroPoint331c458, g_identityMatrix20ced98, PlayerCamera::Function8fc120, Projectile::Function8018c0, TESObjectREFR::TurnToHeading, NiMatrix3::BuildFromAnglesZYX, TESRace::HasRaceFlag, Projectile::GetLivingTime, TESForm::kDeletedBit, TESForm::kCharacterFormType, Projectile::kUseOriginBit: GUESS(low); the community header names the form type ActorCharacter in its own enum
// TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESBoundObject::unk20, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk60, TESRace::unk30, RACE_DATA::unk00, Actor::unkA0, BGSProjectile::unk30, BGSProjectileData::unk00, NiAVObject::unk08, Projectile::unkA0, Projectile::unkB0, Projectile::unkE4, Projectile::unk12C, Projectile::unk168, Projectile::unk1A0, Projectile::unk1D8, BeamProjectile::unk1E0, BeamProjectile::unk240, SlotNN: GUESS(low)
// a_other, a_offset, a_aim, a_fromNode, a_heading, a_pitch, a_where, a_zTurn, a_yTurn, a_xTurn, a_raceFlag: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESRace;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_offset)
    {
        x += a_offset.x;
        y += a_offset.y;
        z += a_offset.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "point size");

struct NiMatrix3
{
    // compared callee: 0x1d6580
    NiMatrix3 operator*(const NiMatrix3& a_other) const;
    // compared callee: 0xede800
    void BuildFromAnglesZYX(float a_zTurn, float a_yTurn, float a_xTurn);

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "matrix size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "transform size");

class NiAVObject
{
public:
    virtual ~NiAVObject();

    std::uint8_t unk08[0x40];  // 08
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, local) == 0x48, "local transform offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "world transform offset");

class NiNode : public NiAVObject
{
};

extern const NiPoint3  g_zeroPoint331c458;
extern const NiMatrix3 g_identityMatrix20ced98;

class TESForm
{
public:
    // the form type of a character reference
    static constexpr std::uint8_t kCharacterFormType = 0x3E;

    // bit index of the deleted record flag
    static constexpr std::uint32_t kDeletedBit = 5;

    virtual ~TESForm();

    std::uint64_t unk08;       // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t formID;      // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "reference data size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    // slot 70: the reference's 3D root
    virtual NiAVObject* Get3D2() const;
    // slot 71
    virtual bool Is3rdPersonVisible() const;
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    // slot 8B: the node a shot leaves from
    virtual NiNode* GetFireNode();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();

    // compared callee: 0x2f0ef0
    void SetPosition(const NiPoint3& a_where);
    // compared callee: 0x7fbf30
    void SetAngleFromRotationMatrix(const NiMatrix3& a_aim);
    // compared callee: 0x7fe3b0
    void TurnToHeading(float a_heading);
    // compared callee: 0x7fe3c0
    void ClampAndSetRotationX(float a_pitch);

    std::uint64_t unk30;               // 30
    std::uint64_t unk38;               // 38
    OBJ_REFR      data;                // 40
    std::uint8_t  unk60[0x40];         // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct RACE_DATA
{
    enum Flag : std::uint32_t
    {
        kSpellsAlignWithMagicNode = 1 << 16
    };

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t flags;        // 20
};

class TESRace : public TESBoundObject
{
public:
    std::uint8_t unk30[0xB8];  // 30
    RACE_DATA    data;         // E8

    bool HasRaceFlag(RACE_DATA::Flag a_raceFlag) const { return (data.flags & a_raceFlag) != 0; }
};
static_assert(offsetof(TESRace, data) == 0xE8, "race data offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x158];  // A0
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "actor race offset");

class Character : public Actor
{
public:
    // compared callee: 0x6add10
    float GetHeading();
    // compared callee: 0x6add70
    float GetPitch();
};

class PlayerCharacter : public Character
{
public:
    static PlayerCharacter* singleton;
};

extern Actor* g_player31df300;

class PlayerCamera
{
public:
    // compared callee: 0x8fc120
    NiPoint3 Function8fc120() const;
};

extern PlayerCamera* g_playerCamera31a5478;

namespace MagicSystem
{
    enum class CastingType : std::uint32_t
    {
        kConcentration = 2
    };
}

class MagicItem
{
public:

    virtual ~MagicItem();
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
    // slot 55
    virtual MagicSystem::CastingType GetCastingType() const;
};

struct BGSProjectileData
{
    std::uint8_t unk00[0x74];        // 00
    float        relaunchInterval;   // 74
};

class BGSProjectile : public TESBoundObject
{
public:
    std::uint8_t      unk30[0x50];  // 30
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "projectile data offset");

class Projectile : public TESObjectREFR
{
public:
    enum Flags : std::uint32_t
    {
        kFading = 1 << 5
    };

    // bit index of the flag that makes the projectile keep its own origin and angles
    static constexpr std::uint32_t kUseOriginBit = 29;

    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    // slot AB: the per-frame update
    virtual void UpdateImpl(float a_delta);
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    // slot C1
    virtual bool ShouldUseDesiredTarget();

    float GetLivingTime() const { return livingTime; }
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }

    // compared callee: 0x7f9d70
    void Kill();
    // compared callee: 0x8018c0
    void Function8018c0(NiMatrix3& a_aim, NiNode* a_fromNode);

    std::uint8_t    unkA0[0x10];   // A0
    NiTransform     unkB0;         // B0
    std::uint8_t    unkE4[0x44];   // E4
    ObjectRefHandle shooter;       // 128
    std::uint8_t    unk12C[0x34];  // 12C
    MagicItem*      spell;         // 160
    std::uint8_t    unk168[0x34];  // 168
    float           livingTime;    // 19C
    std::uint8_t    unk1A0[0x34];  // 1A0
    std::uint32_t   flags;         // 1D4
    std::uint8_t    unk1D8[0x8];   // 1D8
};
static_assert(offsetof(Projectile, unkB0) == 0xB0, "projectile transform offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "projectile shooter offset");
static_assert(offsetof(Projectile, spell) == 0x160, "projectile spell offset");
static_assert(offsetof(Projectile, livingTime) == 0x19C, "projectile living time offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "projectile flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "projectile size");

class BeamProjectile : public Projectile
{
public:
    void UpdateImpl(float a_delta) override;

    // 1E0: beam state not read by this function
    std::uint8_t  unk1E0[0x60];
    std::uint64_t unk240;        // 240
};
