// Source exposure: mixed (the pinned image listing; the pinned image's run-time type information and setting names; community declarations; names in merged units of this repository; CrashLogger PDB names; the Fallout 4 sibling decompilation only as a resemblance the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, PlayerCharacter, TESObjectREFR, TESForm, TESBoundObject, TESObjectWEAP, TESRace, HitData, InventoryEntryData, BipedAnim, BSTSmartPointer, NiAVObject, NiNode, NiTObjectArray, FixedStrings, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectWEAP::Data, TESObjectWEAP::weaponData, Data::animationType, Data::rangedData, Data::speed, Data::reach, Data::minRange, Data::maxRange, Data::animationAttackMult, Data::unk1C, Data::staggerValue, Data::hitBehavior, Data::skill, Data::resistance, Data::flags2, Data::baseVATSToHitChance, Data::attackAnimation, Data::embeddedWeaponAV, Data::flags, Data::unk37, WEAPON_TYPE, kBow, kStaff, kCrossbow, RACE_DATA, TESRace::data, RACE_DATA::flags, kDontShowWeaponBlood, HitData::flags, kBash, InventoryEntryData::object, InventoryEntryData::GetObject, NiNode::children, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize, FixedStrings::GetSingleton, FixedStrings::shield, AIProcess::unk00, Actor::race, Actor::currentProcess, AIProcess::middleHigh, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetCurrentlyEquippedWeapon: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name carries an address suffix, left out here
// AIProcess::GetBowDrawNode: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim/ai/ActorProcess_721400 notes the same name on 0x721580
// BSTempEffectWeaponBlood: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffectWeaponBlood::Function4b5fb0, AIProcess::Function7214c0, AIProcess::Function7216e0, Function288950, Function1d6e40: GUESS(low); spelled as the merged units name them
// Setting, Setting::data, Data::b, Data::f: from the included header, labelled there
// Character::Function69f4e0, BSTempEffectWeaponBlood::Function4b5b30, HitData::kLeftHandWeapon, HitData::IsLeftHandWeapon, HitData::IsBashHit, TESRace::HidesWeaponBlood, TESObjectWEAP::IsRangedOrStaff, Actor::GetWeaponInHand, BipedAnim::refCount, BSTSmartPointer::ptr, g_disableAllGoreSetting20b6a10, g_minBloodDamageSetting20b6938, g_actor31df300, g_player3230778, kMinWeaponBlood, kMaxWeaponBlood, kLeastBloodDamage: GUESS(low); the two settings named after the setting names in the image
// TESForm::unk18, TESObjectREFR::unk20, Actor::unkA0, Actor::unk100, TESRace::unk20, RACE_DATA::unk00, TESObjectWEAP::unk20, BipedAnim::unk04, BipedAnim::unk08, NiAVObject::unk08, HitData::unk00, HitData::unk84, MiddleHighProcessData, Slot<number>, a_*: GUESS(low); unknown ranges, undeclared slots and parameter names
// Adapted bodies: none known. The origin check reports BSTSmartPointer's copy constructor, destructor and assignment as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185, src/f4global/f4g_142796430.cpp:121 and src/f4staging/f4blk_141d60000_7_f4.cpp:459 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_8_f4.cpp:185 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_7_f4.cpp:459 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bsmain/Setting_24ebc0.h"

// The engine's base of every form; only the members this function needs are named.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint64_t unk18;
};
static_assert(sizeof(TESForm) == 0x20, "a form header is 0x20 bytes");

class TESBoundObject : public TESForm
{
};

// A weapon; only its animation type is read.
class TESObjectWEAP : public TESBoundObject
{
public:
    enum class WEAPON_TYPE : std::int8_t
    {
        kBow = 7,
        kStaff = 8,
        kCrossbow = 9
    };

    struct Data
    {
        // 00
        void* rangedData;
        // 08
        float speed;
        // 0C
        float reach;
        // 10
        float minRange;
        // 14
        float maxRange;
        // 18
        float animationAttackMult;
        // 1C
        float unk1C;
        // 20
        float staggerValue;
        // 24
        std::uint32_t hitBehavior;
        // 28
        std::uint32_t skill;
        // 2C
        std::uint32_t resistance;
        // 30
        std::uint16_t flags2;
        // 32
        std::uint8_t baseVATSToHitChance;
        // 33
        std::uint8_t attackAnimation;
        // 34
        std::uint8_t embeddedWeaponAV;
        // 35
        WEAPON_TYPE animationType;
        // 36
        std::uint8_t flags;
        // 37
        std::uint8_t unk37;
    };
    static_assert(sizeof(Data) == 0x38, "the weapon's data");

    // Whether the weapon is a bow, a staff or a crossbow.
    bool IsRangedOrStaff() const
    {
        return weaponData.animationType >= WEAPON_TYPE::kBow && weaponData.animationType <= WEAPON_TYPE::kCrossbow;
    }

    // 20
    std::uint8_t unk20[0x148];
    // 168
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "the weapon's data");

struct RACE_DATA
{
    enum : std::uint32_t
    {
        kDontShowWeaponBlood = 1u << 25
    };

    // 00
    std::uint8_t unk00[0x20];
    // 20
    std::uint32_t flags;
};

// A race; only its data flags are read.
class TESRace : public TESForm
{
public:
    // Whether the weapon that hits one of this race stays clean.
    bool HidesWeaponBlood() const { return (data.flags >> 25) & 1; }

    // 20
    std::uint8_t unk20[0xC8];
    // E8
    RACE_DATA data;
};
static_assert(offsetof(TESRace, data) == 0xE8, "the race data");
static_assert(offsetof(TESRace, data.flags) == 0x108, "the race flags");

// One hit, as the combat code passes it on.
struct HitData
{
    enum : std::uint32_t
    {
        kBash = 1u << 14,
        kLeftHandWeapon = 1u << 17
    };

    // Whether the hit was made with the weapon in the left hand.
    bool IsLeftHandWeapon() const { return ((flags >> 17) & 1) != 0; }
    // Whether the hit was a bash.
    bool IsBashHit() const { return ((flags >> 14) & 1) != 0; }

    // 00
    std::uint8_t unk00[0x80];
    // 80
    std::uint32_t flags;
    // 84
    std::uint8_t unk84[0xC];
};
static_assert(sizeof(HitData) == 0x90, "a hit is 0x90 bytes");

class InventoryEntryData
{
public:
    TESBoundObject* GetObject() const { return object; }

    // 00
    TESBoundObject* object;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00

    // 08
    std::uint8_t unk08[0x108];
};

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    // 08
    T* _data;
    // 10
    std::uint16_t _capacity;
    // 12
    std::uint16_t _freeIdx;
    // 14
    std::uint16_t _size;
    // 16
    std::uint16_t _growthSize;
};

class NiNode : public NiAVObject
{
public:
    // 110
    NiTObjectArray<NiAVObject*> children;
};
static_assert(offsetof(NiNode, children) == 0x110, "a node's children");

// The blood left on one weapon.
class BSTempEffectWeaponBlood
{
public:
    static BSTempEffectWeaponBlood* Function4b5b30(NiAVObject* a_weapon);  // callee at 0x4b5b30, finds the weapon's effect

    void Function4b5fb0(float a_amount);  // callee at 0x4b5fb0, adds to the blood
};

// The shared node names.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    // 00
    std::uint8_t unk00[0xD8];
    // D8
    BSFixedString shield;
};
static_assert(offsetof(FixedStrings, shield) == 0xD8, "the shield node's name");

const BSFixedString* Function288950(std::int32_t a_type, bool a_leftHand);  // callee at 0x288950, the weapon's node name

// The animated body of an actor.
class BipedAnim
{
public:
    ~BipedAnim();  // callee at 0x217d30

    // 0000
    // volatile: the count is changed only through the interlocked intrinsics, by holders on several threads
    volatile long refCount;
    // 0004
    std::uint32_t unk04;
    // 0008
    std::uint8_t unk08[0x2770];
};
static_assert(sizeof(BipedAnim) == 0x2778, "the biped is 0x2778 bytes");

// Keeps a biped alive while it is held.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr) {
            _InterlockedIncrement(&a_rhs.ptr->refCount);  // holders on other threads count too
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && _InterlockedDecrement(&held->refCount) == 0) {  // holders on other threads count too
            delete held;
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const held = a_rhs.ptr;
        T* const old = ptr;
        if (held != old) {
            if (held) {
                _InterlockedIncrement(&held->refCount);  // holders on other threads count too
            }
            ptr = held;
            if (old && _InterlockedDecrement(&old->refCount) == 0) {  // holders on other threads count too
                delete old;
            }
        }
        return *this;
    }

    // 0
    T* ptr;
};

class MiddleHighProcessData;

class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand) const;  // callee at 0x720660
    NiNode*             GetBowDrawNode(BSTSmartPointer<BipedAnim>& a_biped);  // callee at 0x721400
    NiNode*             Function7214c0(BSTSmartPointer<BipedAnim>& a_biped);  // callee at 0x7214c0, the shield node
    bool                Function7216e0() const;  // callee at 0x7216e0

    // 00
    std::uint8_t unk00[0x8];
    // 08
    MiddleHighProcessData* middleHigh;
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F

    // 20; the other bases and members of a reference
    std::uint8_t unk20[0x80];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "a reference is 0xA0 bytes");

class Actor : public TESObjectREFR
{
public:
    // The weapon in the given hand, or null.
    TESObjectWEAP* GetWeaponInHand(bool a_leftHand) const
    {
        return currentProcess->GetCurrentlyEquippedWeapon(a_leftHand) ? static_cast<TESObjectWEAP*>(currentProcess->GetCurrentlyEquippedWeapon(a_leftHand)->GetObject()) : nullptr;
    }

    // A0; the other bases of an actor and the members before the process
    std::uint8_t unkA0[0x58];
    // F8
    AIProcess* currentProcess;
    // 100
    std::uint8_t unk100[0xF8];
    // 1F8
    TESRace* race;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "the actor's process");
static_assert(offsetof(Actor, race) == 0x1F8, "the actor's race");

class Character : public Actor
{
public:
    // Leaves blood on the weapon this character hit the target with.
    void Function69f4e0(float a_damage, const HitData& a_hit, Actor* a_target);  // compared: 0x69f4e0
};

class PlayerCharacter : public Character
{
};

extern Setting          g_disableAllGoreSetting20b6a10;  // data at 0x20b6a10
extern Setting          g_minBloodDamageSetting20b6938;  // data at 0x20b6938
extern Actor*           g_actor31df300;                  // data at 0x31df300
extern PlayerCharacter* g_player3230778;                 // data at 0x3230778

float Function1d6e40(float a_least, float a_most);  // callee at 0x1d6e40

constexpr float kLeastBloodDamage = 1.0f;
constexpr float kMinWeaponBlood = 0.1f;
constexpr float kMaxWeaponBlood = 0.4f;
