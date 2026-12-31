// Source exposure: mixed (CrashLogger PDB names; community declarations; FO4 sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; MIT); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPoint3 is in the included gamebryo/nimain/NiPoint3_2dfa60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_b_f4.cpp:60 resembles BSHandleRefObject::DecRefHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bf0000_2_o2.cpp:156 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_0_o2.cpp:186 resembles ReferencePointer::~ReferencePointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatUtilities, CombatUtilities::IsTargetWithinStrikeAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names taken over from the merged header skyrim/ai/combat/CombatController.h
// PlayerCharacter::ApplyAutoAim, Actor::IsOnMount, NiAVObject::LookupBoneNodeByName: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, BSFixedString::data, FixedStrings::GetSingleton, FixedStrings::projectileNode, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); isolated partial declarations
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); isolated partial declarations
// TESObjectREFR, TESObjectREFR::Get3D1, TESObjectREFR::IsDead, Actor, Actor::GetHeading, PlayerCharacter, AttackData, AttackData::kRotatingAttack, AttackData::damageMult, AttackData::attackChance, AttackData::attackSpell, AttackData::flags, AttackData::attackAngle, AttackData::strikeAngle, BGSAttackData, BGSAttackData::event, BGSAttackData::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); isolated partial declarations
// Setting: EXE_RTTI STANDIN; through skyrim/ai/combat/Setting.h
// Setting::Data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through skyrim/ai/combat/Setting.h
// Setting::Data::f, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/combat/Setting.h
// a_name, a_firstPerson, a_notEssential, a_ignoreRaceSettings, a_origin, a_node, a_targetRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferencePointer: STANDIN GUESS(low); partial smart pointer for TESObjectREFR
// g_player, g_strikeConeAngleSetting, g_deadTargetConeMultSetting: GUESS(low); named from use
// Functionedbe70, BSHandleRefObject::DecRefHandle, PlayerCharacter::GetAutoAimTarget, TESObjectREFR::AsActor, Actor::GetProjectileNode, BGSAttackData::IsRotatingAttack, TESObjectREFR::kActorCharacter, Slot00 through SlotA3: GUESS(low); names from use
// ReferencePointer::object, BSHandleRefObject::refCount, BGSAttackData::refCount, stringsBefore, stringsAfter, unk0C, unk1B, unk1C: GUESS(low); fields and unknown ranges
// a_attacker, a_attackerLocation, a_targetLocation, a_attackData, a_angleMult, a_delta, a_striking: GUESS(low)
// nodeName, root, a_vector, a_root, a_searchSubtree, a_yaw, a_pitch, a_unk5, a_unk6, a_unk7: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../skyrim/ai/combat/Setting.h"

static_assert(sizeof(NiPoint3) == 0x0C, "point size");

struct BSFixedString
{
    const char* data;  // 00
};

class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // Gives the shared strings, which the first use builds.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    BSFixedString stringsBefore[0x41];  // 000
    BSFixedString projectileNode;       // 208
    BSFixedString stringsAfter[0x7C];   // 210
};
static_assert(offsetof(FixedStrings, projectileNode) == 0x208, "projectile node name offset");
static_assert(sizeof(FixedStrings) == 0x5F0, "fixed strings size");

class NiAVObject
{
public:
    static NiAVObject* LookupBoneNodeByName(NiAVObject* a_root, const BSFixedString& a_name, bool a_searchSubtree);  // callee at 0xfddac0
};

class Actor;

class TESForm
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");
static_assert(sizeof(TESForm) == 0x20, "form size");

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    // Drops one reference; the bits above the count hold the handle.
    void DecRefHandle()
    {
        // intrinsic: the reference count is shared across threads.
        if ((static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle object size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;

    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual bool IsDead(bool a_notEssential) const;  // 99

    // Gives this reference as an actor, or null when it is none.
    const Actor* AsActor() const;
};

class Actor : public TESObjectREFR
{
public:
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    bool IsOnMount() const;  // callee at 0x285a30

    // Gives the node this actor's projectiles leave from.
    NiAVObject* GetProjectileNode() const
    {
        const BSFixedString& nodeName = FixedStrings::GetSingleton()->projectileNode;
        NiAVObject* const root = Get3D1(false);
        return NiAVObject::LookupBoneNodeByName(root, nodeName, true);
    }
};

inline const Actor* TESObjectREFR::AsActor() const
{
    return formType == kActorCharacter ? static_cast<const Actor*>(this) : nullptr;
}

struct ReferencePointer
{
    ReferencePointer() : object(nullptr) {}

    // Releases the held reference.
    ~ReferencePointer()
    {
        if (object) {
            object->DecRefHandle();
        }
    }

    explicit operator bool() const { return object != nullptr; }

    TESObjectREFR* object;  // 00
};

class PlayerCharacter : public Actor
{
public:
    void ApplyAutoAim(const NiPoint3* a_origin, NiAVObject* a_node, float* a_yaw, float* a_pitch, void* a_unk5, float a_unk6, float a_unk7);  // callee at 0x777c00
    void GetAutoAimTarget(ReferencePointer& a_targetRef);  // callee at 0x777b20
};

struct AttackData
{
    static constexpr std::uint32_t kRotatingAttack = 1 << 4;

    float         damageMult;    // 00
    float         attackChance;  // 04
    void*         attackSpell;   // 08
    std::uint32_t flags;         // 10
    float         attackAngle;   // 14
    float         strikeAngle;   // 18
};
static_assert(offsetof(AttackData, flags) == 0x10, "attack flags offset");
static_assert(offsetof(AttackData, strikeAngle) == 0x18, "strike angle offset");

class BGSAttackData
{
public:
    virtual ~BGSAttackData();  // 00

    // Tells whether the attack sweeps sideways through its angle.
    bool IsRotatingAttack() const { return (data.flags & AttackData::kRotatingAttack) != 0; }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    BSFixedString event;     // 10
    AttackData    data;      // 18
};
static_assert(offsetof(BGSAttackData, data) == 0x18, "attack data offset");
static_assert(offsetof(BGSAttackData, data) + offsetof(AttackData, flags) == 0x28, "attack flags offset");
static_assert(offsetof(BGSAttackData, data) + offsetof(AttackData, strikeAngle) == 0x30, "strike angle offset");

static_assert(offsetof(Setting, data) == 0x08, "setting value offset");

extern PlayerCharacter* g_player;                     // data at 0x3230778
extern Setting          g_strikeConeAngleSetting;     // data at 0x20a5ce8
extern Setting          g_deadTargetConeMultSetting;  // data at 0x20a5d00

float Functionedbe70(const NiPoint3& a_vector);  // callee at 0xedbe70

class CombatUtilities
{
public:
    static bool IsTargetWithinStrikeAngle(const Actor* a_attacker, const TESObjectREFR* a_targetRef, const NiPoint3& a_attackerLocation,
        const NiPoint3& a_targetLocation, const BGSAttackData* a_attackData, float a_angleMult, float* a_delta, bool a_striking);  // compared: 0x867ca0
};
