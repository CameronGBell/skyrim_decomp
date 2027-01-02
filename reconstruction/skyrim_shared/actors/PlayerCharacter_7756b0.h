// Source exposure: mixed (the pinned image listing; the image's run-time type information and registered setting texts; CrashLogger PDB names and layouts; community declarations; Fallout 4 sibling names; short helpers that resemble sibling source, found after the draft; merged units of this project).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator- and NiPoint3::Length are treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT), which has bodies of the same shape
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142ab0000_6_f4.cpp:10 has the names of the six settings (CC0-1.0); no body was adapted from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ef0000_b_f5_mbsintrusiverefcounted-bstarrayheap-bstarray-nipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:258 resembles TESObjectWEAP::GetWeaponType (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dfeab0.cpp:427 resembles TESObjectWEAP::IsMelee (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 resembles TESForm::AsActor (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiPoint3::operator-, NiPoint3::Length, x, y, z, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// MagicSystem, MagicSystem::CastingType, MagicSystem::Delivery, kConstantEffect, kFireAndForget, kConcentration, kSelf, kTouch, kAimed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, ActorValue::kHealth, WEAPON_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the values used here
// BGSProjectile, TESAmmo, TESObjectWEAP, EffectSetting, MagicItem, MagicCaster, TESObjectREFR, MagicTarget, ActorValueOwner, Actor, PlayerCharacter, bhkCharacterController: EXE_RTTI STANDIN; partial views
// BGSProjectile::data, BGSProjectileData, BGSProjectileData::flags, BGSProjectileData::types, BGSProjectileData::gravity, BGSProjectileData::speed, BGSProjectileData::range: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESAmmo::data, AMMO_DATA, AMMO_DATA::projectile, AMMO_DATA::flags, AMMO_DATA::damage: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectWEAP::weaponData, TESObjectWEAP::Data, TESObjectWEAP::RangedData, rangedData, speed, reach, minRange, maxRange, animationAttackMult, staggerValue, hitBehavior, skill, resistance, flags2, baseVATSToHitChance, attackAnimation, embeddedWeaponAV, animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type byte is unsigned there and signed here, as the compared code reads it
// MagicCaster::sounds, MagicCaster::desiredTarget, MagicCaster::currentSpell, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, LOADED_REF_DATA, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, BSSoundHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem::GetCastingType, MagicItem::GetDelivery, TESObjectREFR::Get3D2, TESObjectREFR::IsDead, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::CreateRefHandle, ActorValueOwner::GetActorValue, a_akValue, a_notEssential: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::GetAVEffect, Actor::IsOnMount, Actor::GetCharController, TESObjectWEAP::IsMelee: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::flags, CHARACTER_FLAGS, CHARACTER_FLAGS::kSupport, TESObjectWEAP::IsRanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::Get_weapon_speed, ActorValueOwner::Get_bow_power, Actor::GetIsDualCasting, PlayerCharacter::UpdateAutoAimTarget, PlayerCharacter::LaunchProjectile, ActionPoints, ActionPoints::GetAttackAction: CRASHLOGGER_PDB(59818@2026.10.24)
// VATS, VATS::commandList, VATS::mode, VATS::SetMode, VATS::ClearCommandQueue, VATS_MODE, VATSCommand, VATSCommand::actionPoints, VATSCommand::targetHandle, CrosshairPickData, CrosshairPickData::target: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// CombatManager, MenuControls, MenuControls::isProcessing, MenuControls::beastForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BGSCameraPath, BGSCameraPathManager, BGSCameraPathManager::GetCameraPathToPlay, arfMaxTime, apActionRef, apTargetRef, Setting, BSTArray, BSTArrayHeapAllocator, NiPointer, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, ActorHandle, ObjectRefHandle, ActorHandles, ActorRefPtr, ObjectRefPtr: from the included merged headers (skyrim/camera/BGSCameraPathManager_318300.h, bsmain/Setting_675110.h, bscore/BSTArray_ce0a20.h, skyrim/ai/BSPointerHandleManagerInterface.h), labelled there
// bVATSDisable, bVATSForceRanged, bVATSMultipleCombatants, bVATSAllowNoKill, bVATSIgnoreProjectileTest, bVATSRangedSelective: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); defined there in src/f4staging/f4blk_142ab0000_6_f4.cpp; the pinned image registers its settings under the same texts
// Host762090, Function762090: from the merged unit unmapped/wrappers/FreeFunction_762090.h, labelled there
// PlayerCharacter::bowShots: GUESS(low); the name of the merged unit skyrim_shared/actors/PlayerCharacter_7513d0.h
// PlayerCharacter::autoAimActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there too it follows the skills pointer
// PlayerCharacter::GetAutoAimTarget: GUESS(low); the body is read from the pinned image listing
// PlayerCharacter::vatsDOFInstance, VATS::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first as in the merged skyrim_shared/actors/PlayerCharacter_741580.h
// ImageSpaceModifierInstanceDOF: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// PlayerCharacter::UpdateVATSDepthOfField, VATS::IsInTargetFocusMode, VATS_MODE::kUnk2, VATS_MODE::kUnk3: GUESS(low)
// PlayerCharacter::StartRangedKillCam7756b0, PlayerCharacter::Function6cc490, Actor::Function6cc970, Actor::WouldSpellKill6d7160, Actor::GetWeapon, Actor::DistanceTo, MagicItem::HasAreaEffect1515a0, EffectSetting::GetProjectile, TESAmmo::GetProjectile: GUESS(low)
// bhkCharacterController::IsOnGround, ActorHandleList, ActorHandleList::Free, CombatManager::GetCombatTargets852300, VATS::Function8063a0, VATS::Function8061c0, VATS::AddCommand806840: GUESS(low)
// GetSpellKind, SpellKind, kOther, kArea, kStream, ClampRange, kSpellAction, kMaxAreaDistance, kMaxRange, kStreamHealthFactor, kFullDrawPower: GUESS(low)
// g_vats31a5720, g_global31dfd78, g_player3230778, g_combatManager3254a78, g_crosshairPickData31e0b70, g_cameraPathManager31df558: GUESS(low); the names merged units use for these globals
// a_dualCast, a_caster, a_force, a_target, a_spell, a_damage, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names it uses for the same roles
// a_left, a_leftHand, a_targets, a_healthLeft, a_area, a_weapon, a_drawTime, a_weaponSpeed, a_range, a_projectile, a_bow, a_type, a_attacker, a_command, a_mode, held, aimRange, weaponType: GUESS(low)
// Unk<slot>, unk<offset>: GUESS(low); purpose unknown
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESForm::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bsmain/Setting_675110.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "unmapped/wrappers/FreeFunction_762090.h"
#include "../forms/TESForm.h"

class ImageSpaceModifierInstanceDOF;
class NiAVObject;
class TESBoundObject;
class TESObjectCELL;
class TESObjectWEAP;
struct BSSoundHandle;
struct LOADED_REF_DATA;

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    float    Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

namespace MagicSystem
{
    enum class CastingType : std::uint32_t
    {
        kConstantEffect = 0,
        kFireAndForget = 1,
        kConcentration = 2
    };

    enum class Delivery : std::uint32_t
    {
        kSelf = 0,
        kTouch = 1,
        kAimed = 2
    };
}

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

class Actor;

struct BGSProjectileData
{
    std::uint16_t flags;    // 00
    std::uint16_t types;    // 02
    float         gravity;  // 04
    float         speed;    // 08
    float         range;    // 0C
};

class BGSProjectile : public TESForm
{
public:
    std::uint8_t      unk20[0x60];  // 20
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct AMMO_DATA
{
    BGSProjectile* projectile;  // 00
    std::uint8_t   flags;       // 08
    std::uint8_t   unk09;       // 09
    std::uint16_t  unk0A;       // 0A
    float          damage;      // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo : public TESForm
{
public:
    // What the ammunition turns into when it is shot.
    BGSProjectile* GetProjectile() const { return data.projectile; }

    std::uint8_t unk20[0xF0];  // 20
    AMMO_DATA    data;         // 110
};
static_assert(offsetof(TESAmmo, data) == 0x110, "TESAmmo::data offset");

enum class WEAPON_TYPE : std::int32_t
{
    kHandToHandMelee = 0,
    kTwoHandAxe = 6,
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

class TESObjectWEAP : public TESForm
{
public:
    struct RangedData;

    struct Data
    {
        RangedData*   rangedData;           // 00
        float         speed;                // 08
        float         reach;                // 0C
        float         minRange;             // 10
        float         maxRange;             // 14
        float         animationAttackMult;  // 18
        float         unk1C;                // 1C
        float         staggerValue;         // 20
        std::uint32_t hitBehavior;          // 24
        std::uint32_t skill;                // 28
        std::uint32_t resistance;           // 2C
        std::uint16_t flags2;               // 30
        std::uint8_t  baseVATSToHitChance;  // 32
        std::uint8_t  attackAnimation;      // 33
        std::uint8_t  embeddedWeaponAV;     // 34
        std::int8_t   animationType;        // 35
        std::uint8_t  flags;                // 36
        std::uint8_t  unk37;                // 37
    };
    static_assert(sizeof(Data) == 0x38, "TESObjectWEAP::Data size");

    WEAPON_TYPE GetWeaponType() const { return static_cast<WEAPON_TYPE>(weaponData.animationType); }

    // Tells whether the weapon strikes by hand; a weapon without a type counts too.
    bool IsMelee() const
    {
        const std::int32_t weaponType = weaponData.animationType;
        return weaponType >= -1 && weaponType <= 6;
    }

    // Tells whether the weapon shoots.
    bool IsRanged() const { return GetWeaponType() >= WEAPON_TYPE::kBow && GetWeaponType() <= WEAPON_TYPE::kCrossbow; }

    std::uint8_t unk20[0x148];  // 20
    Data         weaponData;    // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");

class EffectSetting : public TESForm
{
public:
    BGSProjectile* GetProjectile(bool a_dualCast) const;  // callee at 0x14b6a0
};

class MagicItem : public TESForm
{
public:
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual MagicSystem::CastingType GetCastingType() const;  // 055
    virtual void Unk056();  // 056
    virtual MagicSystem::Delivery GetDelivery() const;  // 057

    EffectSetting* GetAVEffect();            // callee at 0x150aa0
    bool           HasAreaEffect1515a0();    // callee at 0x1515a0
};

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    BSTArray<BSSoundHandle, BSTArrayHeapAllocator> sounds;  // 08
    ObjectRefHandle desiredTarget;  // 20
    std::uint32_t   unk24;          // 24
    MagicItem*      currentSpell;   // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual void Unk055();  // 055
    virtual void Unk056();  // 056
    virtual void Unk057();  // 057
    virtual void Unk058();  // 058
    virtual void Unk059();  // 059
    virtual void Unk05A();  // 05A
    virtual void Unk05B();  // 05B
    virtual void Unk05C();  // 05C
    virtual void Unk05D();  // 05D
    virtual void Unk05E();  // 05E
    virtual void Unk05F();  // 05F
    virtual void Unk060();  // 060
    virtual void Unk061();  // 061
    virtual void Unk062();  // 062
    virtual void Unk063();  // 063
    virtual void Unk064();  // 064
    virtual void Unk065();  // 065
    virtual void Unk066();  // 066
    virtual void Unk067();  // 067
    virtual void Unk068();  // 068
    virtual void Unk069();  // 069
    virtual void Unk06A();  // 06A
    virtual void Unk06B();  // 06B
    virtual void Unk06C();  // 06C
    virtual void Unk06D();  // 06D
    virtual void Unk06E();  // 06E
    virtual void Unk06F();  // 06F
    virtual NiAVObject* Get3D2() const;  // 070
    virtual void Unk071();  // 071
    virtual void Unk072();  // 072
    virtual void Unk073();  // 073
    virtual void Unk074();  // 074
    virtual void Unk075();  // 075
    virtual void Unk076();  // 076
    virtual void Unk077();  // 077
    virtual void Unk078();  // 078
    virtual void Unk079();  // 079
    virtual void Unk07A();  // 07A
    virtual void Unk07B();  // 07B
    virtual void Unk07C();  // 07C
    virtual void Unk07D();  // 07D
    virtual void Unk07E();  // 07E
    virtual void Unk07F();  // 07F
    virtual void Unk080();  // 080
    virtual void Unk081();  // 081
    virtual void Unk082();  // 082
    virtual void Unk083();  // 083
    virtual void Unk084();  // 084
    virtual void Unk085();  // 085
    virtual void Unk086();  // 086
    virtual void Unk087();  // 087
    virtual void Unk088();  // 088
    virtual void Unk089();  // 089
    virtual void Unk08A();  // 08A
    virtual void Unk08B();  // 08B
    virtual void Unk08C();  // 08C
    virtual void Unk08D();  // 08D
    virtual void Unk08E();  // 08E
    virtual void Unk08F();  // 08F
    virtual void Unk090();  // 090
    virtual void Unk091();  // 091
    virtual void Unk092();  // 092
    virtual void Unk093();  // 093
    virtual void Unk094();  // 094
    virtual void Unk095();  // 095
    virtual void Unk096();  // 096
    virtual void Unk097();  // 097
    virtual void Unk098();  // 098
    virtual bool IsDead(bool a_notEssential) const;  // 099
    virtual void Unk09A();  // 09A
    virtual void Unk09B();  // 09B
    virtual void Unk09C();  // 09C
    virtual void Unk09D();  // 09D
    virtual TESAmmo* GetCurrentAmmo() const;  // 09E
    virtual void Unk09F();  // 09F
    virtual void Unk0A0();  // 0A0
    virtual void Unk0A1();  // 0A1

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t    unk30;          // 30
    std::uint64_t    unk38;          // 38
    OBJ_REFR         data;           // 40
    TESObjectCELL*   parentCell;     // 60
    LOADED_REF_DATA* loadedData;     // 68
    std::uint64_t    unk70;          // 70
    std::uint64_t    unk78;          // 78
    std::uint64_t    unk80;          // 80
    std::uint64_t    unk88;          // 88
    std::uint16_t    refScale;       // 90
    std::int8_t      modelState;     // 92
    bool             preDestroyed;   // 93
    std::uint32_t    unk94;          // 94
    std::uint64_t    unk98;          // 98
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01

    float        Get_weapon_speed(TESObjectWEAP* a_weapon, bool a_leftHand);  // callee at 0x41ef20
    static float Get_bow_power(float a_drawTime, float a_weaponSpeed);        // callee at 0x41faf0
};

enum class CHARACTER_FLAGS : std::uint32_t
{
    kSupport = 1 << 8
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();  // 00

    // Tells whether the character stands on something.
    bool IsOnGround() const { return (flags & static_cast<std::uint32_t>(CHARACTER_FLAGS::kSupport)) != 0; }

    std::uint8_t  unk008[0x210];  // 008
    std::uint32_t flags;          // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    bool                    IsOnMount() const;               // callee at 0x285a30
    TESObjectWEAP*          GetWeapon(bool a_left);          // callee at 0x6ca140
    bhkCharacterController* GetCharController();             // callee at 0x675310
    bool                    GetIsDualCasting() const;        // callee at 0x6d6b30
    bool                    Function6cc970();                // callee at 0x6cc970
    // Works out what a spell of another actor would do to this one: the health left and the damage.
    bool WouldSpellKill6d7160(Actor* a_caster, MagicItem* a_spell, bool a_dualCast, float* a_healthLeft, float* a_damage, bool a_area);  // callee at 0x6d7160

    // How far away another actor is.
    float DistanceTo(const Actor* a_actor) const { return (data.location - a_actor->data.location).Length(); }

    std::uint8_t unkC0[0x1F8];  // C0
};
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

// This form as an actor, or nothing when it is of another kind.
inline Actor* TESForm::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    // Starts the kill camera for a shot or a spell when it is going to kill its target.
    void StartRangedKillCam7756b0(MagicCaster* a_caster, bool a_force, TESObjectREFR* a_target, bool a_dualCast);  // compared: 0x7756b0

    // Gives the actor the aim is drawn to, as long as it has a model.
    void GetAutoAimTarget(NiPointer<Actor>& a_target) const
    {
        NiPointer<Actor> held;
        ActorHandles::GetSmartPointer(autoAimActor, held);
        if (held && held->Get3D2()) {
            a_target = held;
        } else {
            a_target = nullptr;
        }
    }
    void UpdateAutoAimTarget(float a_range, bool a_bow);  // callee at 0x776fc0

    // The first thing a shot at the target would hit.
    TESObjectREFR* LaunchProjectile(TESObjectREFR* a_target, MagicItem* a_spell, bool a_dualCast);  // callee at 0x6cf490
    Actor*         Function6cc490();                                                                // callee at 0x6cc490

    void UpdateVATSDepthOfField();  // compared: 0x778a10

    std::uint8_t                   unk2B8[0x440];    // 2B8
    ImageSpaceModifierInstanceDOF* vatsDOFInstance;  // 6F8
    std::uint8_t                   unk700[0x2C8];    // 700
    ActorHandle                    autoAimActor;     // 9C8
    std::uint8_t                   unk9CC[0x1E4];    // 9CC
    Host762090                     bowShots;         // BB0; the last bow draws, the newest first
};
static_assert(offsetof(PlayerCharacter, vatsDOFInstance) == 0x6F8, "PlayerCharacter::vatsDOFInstance offset");
static_assert(offsetof(PlayerCharacter, autoAimActor) == 0x9C8, "PlayerCharacter::autoAimActor offset");
static_assert(offsetof(PlayerCharacter, bowShots) == 0xBB0, "PlayerCharacter::bowShots offset");

class ActionPoints
{
public:
    static std::uint32_t GetAttackAction(std::int32_t a_type);  // callee at 0x441710
};

constexpr std::uint32_t kSpellAction = 3;
constexpr float         kMaxAreaDistance = 2500.0f;
constexpr float         kMaxRange = 10000.0f;
constexpr float         kStreamHealthFactor = 2.0f;
constexpr float         kFullDrawPower = 0.8f;

// How the camera treats a spell.
enum class SpellKind : std::uint32_t
{
    kOther = 0,
    kArea = 1,
    kStream = 2
};

inline SpellKind GetSpellKind(MagicItem* a_spell)
{
    SpellKind kind = SpellKind::kOther;
    if (a_spell) {
        if (a_spell->GetCastingType() == MagicSystem::CastingType::kFireAndForget && a_spell->GetDelivery() == MagicSystem::Delivery::kSelf &&
            a_spell->HasAreaEffect1515a0()) {
            kind = SpellKind::kArea;
        } else if (a_spell->GetCastingType() == MagicSystem::CastingType::kConcentration && a_spell->GetDelivery() == MagicSystem::Delivery::kAimed) {
            kind = SpellKind::kStream;
        }
    }
    return kind;
}

// The range of a projectile, kept between nothing and the longest aim.
inline float ClampRange(const BGSProjectile* a_projectile)
{
    const float aimRange = a_projectile->data.range > 0.0f ? a_projectile->data.range : 0.0f;
    return aimRange < kMaxRange ? aimRange : kMaxRange;
}

// One action the camera is asked to show.
class VATSCommand
{
public:
    VATSCommand();  // callee at 0x805a40

    std::uint32_t   actionPoints;  // 00
    std::uint8_t    unk04;         // 04
    std::uint8_t    unk05;         // 05
    std::uint8_t    unk06;         // 06
    bool            unk07;         // 07
    bool            unk08;         // 08
    bool            unk09;         // 09
    std::uint16_t   unk0A;         // 0A
    ObjectRefHandle targetHandle;  // 0C
    std::uint8_t    unk10[0xA8];   // 10
};
static_assert(offsetof(VATSCommand, targetHandle) == 0xC, "VATSCommand::targetHandle offset");
static_assert(sizeof(VATSCommand) == 0xB8, "VATSCommand size");

enum class VATS_MODE : std::uint32_t
{
    kNone = 0,
    kUnk2 = 2,
    kUnk3 = 3,
    kKillCam = 4
};

class VATS
{
public:
    // Asks whether the shot at the target may be shown.
    bool Function8063a0(Actor* a_attacker, Actor* a_target, TESObjectWEAP* a_weapon);  // callee at 0x8063a0
    bool Function8061c0(Actor* a_target);                                              // callee at 0x8061c0
    void AddCommand806840(VATSCommand* a_command);                                     // callee at 0x806840
    void ClearCommandQueue();                                                          // callee at 0x808760
    void SetMode(VATS_MODE a_mode);                                                    // callee at 0x805d50

    // Whether VATS is in one of the two modes in which the player's depth of field follows its target.
    bool IsInTargetFocusMode() const { return mode == VATS_MODE::kUnk2 || mode == VATS_MODE::kUnk3; }

    std::uint64_t                                 unk00;        // 00
    BSTArray<VATSCommand*, BSTArrayHeapAllocator> commandList;  // 08
    VATS_MODE                                     mode;         // 20
    std::uint8_t                                  unk24[0x74];  // 24
    NiPointer<Actor>                              target;       // 98
};
static_assert(offsetof(VATS, mode) == 0x20, "VATS::mode offset");
static_assert(offsetof(VATS, target) == 0x98, "VATS::target offset");

// A list of actors that gives its storage back when it goes away.
class ActorHandleList : public BSTArray<ActorHandle, BSTArrayHeapAllocator>
{
public:
    ~ActorHandleList()
    {
        if (QBuffer()) {
            Free();
            iSize = 0;
        }
    }

    void Free();  // callee at 0xce0ed0
};
static_assert(sizeof(ActorHandleList) == 0x18, "ActorHandleList size");

class CombatManager
{
public:
    bool GetCombatTargets852300(Actor* a_actor, ActorHandleList& a_targets);  // callee at 0x852300
};

class BGSCameraPath;

class BGSCameraPathManager
{
public:
    BGSCameraPath* GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef, float& arfMaxTime);  // callee at 0x318300
};

class MenuControls
{
public:
    virtual ~MenuControls();  // 00

    std::uint8_t unk08[0x78];   // 08
    bool         isProcessing;  // 80
    bool         beastForm;     // 81
};
static_assert(offsetof(MenuControls, beastForm) == 0x81, "MenuControls::beastForm offset");

struct CrosshairPickData
{
    std::uint32_t   unk00;   // 00
    ObjectRefHandle target;  // 04
};
static_assert(offsetof(CrosshairPickData, target) == 0x4, "CrosshairPickData::target offset");

extern VATS*                 g_vats31a5720;               // rva: 0x31a5720
extern MenuControls*         g_global31dfd78;             // rva: 0x31dfd78
extern PlayerCharacter*      g_player3230778;             // rva: 0x3230778
extern CombatManager*        g_combatManager3254a78;      // rva: 0x3254a78
extern CrosshairPickData*    g_crosshairPickData31e0b70;  // rva: 0x31e0b70
extern BGSCameraPathManager* g_cameraPathManager31df558;  // rva: 0x31df558

extern Setting bVATSDisable;               // rva: 0x20b7808
extern Setting bVATSForceRanged;           // rva: 0x20b7820
extern Setting bVATSMultipleCombatants;    // rva: 0x20b7838
extern Setting bVATSAllowNoKill;           // rva: 0x20b7850
extern Setting bVATSIgnoreProjectileTest;  // rva: 0x20b7868
extern Setting bVATSRangedSelective;       // rva: 0x20b7880
