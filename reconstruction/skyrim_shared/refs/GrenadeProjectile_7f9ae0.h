// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names and sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members of the launch data and of the projectile follow the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrenadeProjectile, LaunchData, Projectile_7f9ae0: EXE_RTTI STANDIN; Projectile_7f9ae0 is a view of Projectile, which an included header declares without members
// LaunchData::origin, LaunchData::contactNormal, LaunchData::projectileBase, LaunchData::shooter, LaunchData::combatController, LaunchData::weaponSource, LaunchData::ammoSource, LaunchData::angleZ, LaunchData::angleX, LaunchData::unk50, LaunchData::desiredTarget, LaunchData::unk60, LaunchData::unk64, LaunchData::parentCell, LaunchData::spell, LaunchData::castingSource, LaunchData::enchantItem, LaunchData::poison, LaunchData::area, LaunchData::power, LaunchData::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LaunchData::alwaysHit, LaunchData::noDamageOutsideCombat, LaunchData::autoAim, LaunchData::chainShatter, LaunchData::useOrigin, LaunchData::deferInitialization, LaunchData::forceConeOfFire, SetActorCause, ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, Actor, BGSProjectile, kGrenade, desiredTarget, explosionTimer, flags, Manager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// QueueModelLoads: CRASHLOGGER_PDB(59818@2026.10.24)
// Launch, AddProjectile, GetHandle, IsQueued, kUnk400, kQueued, kTypeMask, kActorForm, kMemContext, kNoCastingSource, flagsAndTypes, g_projectileManager21a36d0, g_explosionTimer20a6548, g_zeroPoint331c458: GUESS(low)
// a_base, a_shooter, a_target, a_weapon, a_data, a_size, a_cause, a_subject, a_projectile, a_object, context, projectile, launch, actor, unk members, Slot01 to Slot4F: GUESS(low)
// TESForm, TESObjectREFR, RefHandle, RefHandleCreator, AutoMemContext, MemoryManager: from the included headers, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:58 resembles GetHandle (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "RefHandleCreator_17e640.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

class AlchemyItem;
class CombatController;
class EnchantmentItem;
class MagicItem;
class TESAmmo;
class TESObjectCELL;
class TESObjectWEAP;

extern const NiPoint3 g_zeroPoint331c458;       // data at 0x331c458
extern float          g_explosionTimer20a6548;  // data at 0x20a6548; a guess from the member that takes it

class Actor : public TESObjectREFR
{
};

// Who caused something, with the place it came from.
class ActorCause
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit ActorCause(Actor* a_subject);  // callee at 0x441cb0

    RefHandle<Actor> actor;         // 00
    NiPoint3         origin;        // 04
    std::uint32_t    actorCauseID;  // 10
    std::int32_t     refCount;      // 14
};
static_assert(offsetof(ActorCause, origin) == 0x4, "ActorCause::origin offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

// The base form of a projectile.
class BGSProjectile : public TESForm
{
public:
    static constexpr std::uint32_t kTypeMask = 0x7F0000;
    static constexpr std::uint32_t kGrenade = 0x20000;

    std::uint8_t  unk20[0x60];    // 20
    std::uint32_t flagsAndTypes;  // 80
};
static_assert(offsetof(BGSProjectile, flagsAndTypes) == 0x80, "BGSProjectile::flagsAndTypes offset");

// What a projectile is launched with.
class LaunchData
{
public:
    // guess: the value after the four casting sources, for a launch without a spell.
    static constexpr std::uint32_t kNoCastingSource = 4;

    LaunchData() :
        contactNormal(g_zeroPoint331c458), projectileBase(nullptr), shooter(nullptr), combatController(nullptr), weaponSource(nullptr),
        ammoSource(nullptr), angleZ(0.0f), angleX(0.0f), unk50(nullptr), desiredTarget(nullptr), unk60(0.0f), unk64(0.0f), parentCell(nullptr),
        spell(nullptr), castingSource(kNoCastingSource), enchantItem(nullptr), poison(nullptr), area(0), power(1.0f), scale(1.0f), alwaysHit(false),
        noDamageOutsideCombat(false), autoAim(true), chainShatter(false), useOrigin(false), deferInitialization(false), forceConeOfFire(false)
    {
    }
    virtual ~LaunchData() {}  // 00

    NiPoint3          origin;                 // 08
    NiPoint3          contactNormal;          // 14
    BGSProjectile*    projectileBase;         // 20
    TESObjectREFR*    shooter;                // 28
    CombatController* combatController;       // 30
    TESObjectWEAP*    weaponSource;           // 38
    TESAmmo*          ammoSource;             // 40
    float             angleZ;                 // 48
    float             angleX;                 // 4C
    void*             unk50;                  // 50
    TESObjectREFR*    desiredTarget;          // 58
    float             unk60;                  // 60
    float             unk64;                  // 64
    TESObjectCELL*    parentCell;             // 68
    MagicItem*        spell;                  // 70
    std::uint32_t     castingSource;          // 78
    EnchantmentItem*  enchantItem;            // 80
    AlchemyItem*      poison;                 // 88
    std::int32_t      area;                   // 90
    float             power;                  // 94
    float             scale;                  // 98
    bool              alwaysHit;              // 9C
    bool              noDamageOutsideCombat;  // 9D
    bool              autoAim;                // 9E
    bool              chainShatter;           // 9F
    bool              useOrigin;              // A0
    bool              deferInitialization;    // A1
    bool              forceConeOfFire;        // A2
};
static_assert(sizeof(LaunchData) == 0xA8, "LaunchData size");

// Something that was fired or thrown.
class Projectile_7f9ae0 : public TESObjectREFR
{
public:
    // Keeps the projectiles that are under way.
    class Manager
    {
    public:
        void AddProjectile(Projectile_7f9ae0* a_projectile);  // callee at 0x7f7ab0
    };

    static constexpr std::uint32_t kUnk400 = 0x400;
    static constexpr std::uint32_t kQueued = 0x10000;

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
    virtual void SetActorCause(ActorCause* a_cause);  // 50

    void QueueModelLoads();  // callee at 0x803a10
    bool IsQueued() const { return (flags & kQueued) != 0; }

    std::uint8_t             unk030[0xFC];    // 030
    RefHandle<TESObjectREFR> desiredTarget;   // 12C
    std::uint8_t             unk130[0x78];    // 130
    float                    explosionTimer;  // 1A8
    std::uint8_t             unk1AC[0x28];    // 1AC
    std::uint32_t            flags;           // 1D4
};
static_assert(offsetof(Projectile_7f9ae0, desiredTarget) == 0x12C, "Projectile_7f9ae0::desiredTarget offset");
static_assert(offsetof(Projectile_7f9ae0, explosionTimer) == 0x1A8, "Projectile_7f9ae0::explosionTimer offset");
static_assert(offsetof(Projectile_7f9ae0, flags) == 0x1D4, "Projectile_7f9ae0::flags offset");

extern Projectile_7f9ae0::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0

class GrenadeProjectile : public Projectile_7f9ae0
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit GrenadeProjectile(const LaunchData& a_data);  // callee at 0x7eb640

    // Makes a grenade of the kind a_base at the origin of the world.
    static GrenadeProjectile* Launch(BGSProjectile* a_base, TESObjectREFR* a_shooter, TESObjectREFR* a_target, TESObjectWEAP* a_weapon);  // compared: 0x7f9ae0

    std::uint8_t unk1D8[0x18];  // 1D8
};
static_assert(sizeof(GrenadeProjectile) == 0x1F0, "GrenadeProjectile size");
