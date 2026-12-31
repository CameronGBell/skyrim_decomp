// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::sub_1407BB610, Actor::GetWeapon_140625EB0, GetArrowVelocityMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetCurrentAmmo, ActorValueOwner::GetActorValue, BGSProjectile, BGSProjectileData, BGSProjectileData::Type, TESObjectWEAP, TESAmmo, WEAPON_TYPE::kBow, BGSProjectile::data, TESObjectWEAP::weaponData, BGSProjectileData::flags, BGSProjectileData::types: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, ActorValueOwner, TESAmmo::projectile, Actor::values, BGSProjectileData::pad: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class WEAPON_TYPE : std::uint8_t { kBow = 7 };

class Actor;
class TESObjectWEAP;
class TESAmmo;
class BGSProjectile;

struct BGSProjectileData
{
    enum Type : std::uint32_t
    {
        kBeam = 4,
        kFlamethrower = 8
    };

    std::uint32_t flags : 16;
    std::uint32_t types : 7;
    std::uint32_t pad : 9;
    float         gravity;
    float         speed;
};
static_assert(offsetof(BGSProjectileData, speed) == 8, "BGSProjectileData::speed offset");

class BGSProjectile
{
public:
    std::uint8_t      pad00[0x80];
    BGSProjectileData data;
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

class TESAmmo
{
public:
    std::uint8_t  pad00[0x110];
    BGSProjectile* projectile;
};
static_assert(offsetof(TESAmmo, projectile) == 0x110, "TESAmmo::projectile offset");

struct TESObjectWEAPData
{
    std::uint8_t  pad00[8];
    float         speed;
    std::uint8_t  pad0C[0x35 - 0x0C];
    WEAPON_TYPE   animationType;
};
class TESObjectWEAP
{
public:
    std::uint8_t      pad00[0x168];
    TESObjectWEAPData weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");
static_assert(offsetof(TESObjectWEAPData, speed) == 8, "TESObjectWEAPData::speed offset");
static_assert(offsetof(TESObjectWEAPData, animationType) == 0x35, "TESObjectWEAPData::animationType offset");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(std::uint32_t a_av);  // 01 (0x8)
};
static_assert(sizeof(ActorValueOwner) == 8, "ActorValueOwner size");

class Actor
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void SlotA();
    virtual void SlotB();
    virtual void SlotC();
    virtual void SlotD();
    virtual void SlotE();
    virtual void SlotF();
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
    virtual void Slot70();
    virtual void Slot71();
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
    virtual void Slot8B();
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
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E (0x4F0)

    std::uint8_t    pad08[0xB8 - 8];
    ActorValueOwner values;

    TESObjectWEAP* GetWeapon_140625EB0(bool a_leftHand);
    static float sub_1407BB610(Actor* a_actor, BGSProjectile* a_projectile);
};
static_assert(offsetof(Actor, values) == 0xB8, "Actor::values offset");

float GetArrowVelocityMultiplier(float a_value);
