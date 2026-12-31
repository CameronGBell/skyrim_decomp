// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; the pinned image listing).
// Code origin: Actor::ObjectHit and Actor::GetWeaponMovement are adapted from the Fallout 4 sibling named below; layouts, offsets, callees and constants come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::ObjectHit and Actor::GetWeaponMovement, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e060a0.cpp (CC0-1.0); GetReal and ToNiPoint3, from the merged skyrim/ai/ActorProcess_723b60.h; bhkWorldObject::GetCollisionFilter and GetShapeHolder, from the merged unmapped/support/FreeFunction_404540.h. The origin check reports NiPoint3::operator*, NiPoint3::operator-=, NiPoint3::operator*=, NiPoint3::Dot, and NiPoint3::Length as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e060a0.cpp:1
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:135800 (consulted for comparison only; nothing adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:87780 (consulted for comparison only; nothing adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, NiPoint3::operator-=, NiPoint3::operator*=, NiPoint3::Dot, NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140910000_0_f2.cpp:29 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-=, NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*=, NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*=, NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_f2.cpp:248 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_1_f5_mbsfixedstring-bsscraparray-bstarray-nipoint3a-nipoint3copy-nipoint3math-nipoint3.cpp:128 resembles NiMatrix3::GetEntry (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:35965 resembles NiMatrix3::GetCol (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:80351 resembles CFilter::GetGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:102 resembles CFilter::GetGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_3_o2.cpp:54 resembles TESObjectREFR::IsObjectDestroyed (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor, PlayerCharacter, TESObjectREFR, TESForm, TESObjectCELL, BGSAttackData, TESObjectWEAP, InventoryEntryData, AIProcess, BGSImpactData, BGSImpactDataSet, BGSTextureSet, BGSMaterialType, BGSBlockBashData, TESModel, TES, NiAVObject, NiNode, NiPoint3, NiMatrix3, NiColor, BSFixedString, hkVector4, hkpShape, hkpCollidable, hkpMotion, hkpWorldObject, hkpRigidBody, hkpWorld, bhkShape, bhkWorldObject, bhkWorld, bhkNiCollisionObject, ScriptEventSourceHolder, TESHitEvent, BGSImpactManager, bhkCollisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with only the members and virtual slots used here
// WeaponType, kHandToHandMelee, kTwoHandSword, kTwoHandAxe, DecalFlag, kParallax, kAlphaBlending, kAlphaTesting, kNoSubtextures, kActionDestroyObject: GUESS(low); the values are those the listing uses
// IsLeftAttack, GetCollisionFilterInfo, CreateRefHandle, DamageObject, SetActorCause, GetActorCause, Get3D1, Get3D2, GetEyeVector, GetbhkWorld, GetLandMaterialType, GetMaterialID, Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ObjectHit, Actor::GetWeaponMovement, PlayerCharacter::AddPlayerAction, GetRotationZToVectorTranspose: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetChildShapeHolder: GUESS(low)
// HitData, HitData::Populate, DECAL_CREATION_DATA, CFilter, CFilter::filter, ImpactSoundData, impactData, position, objectToFollow, sound1, sound2, playSound1, playSound2, lowPriority, pool: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdBodyPairCollector, hkpAllCdBodyPairCollector, bhkFilteredCdBodyCollector: EXE_RTTI STANDIN; only what this function needs is declared
// hkpCdBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkInplaceArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// hkpRootCdBodyPair, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, earlyOut, hits, Reset: GUESS(low); the first class and the pair callback are named as in the merged bshavok/hkpCdBody_b3fce0.h
// GetReal, ToNiPoint3, kHavokToGame, kGameToHavok: GUESS(low); as in the merged skyrim/ai/ActorProcess_723b60.h
// GetShapeHolder, GetHitMaterial, GetCollidable, GetCollisionFilter, GetLayer, GetGroup, IsBipedLayer, kInvalidShapeKey, CollisionLayer, kLayerBiped, kLayerGround, kLayerDeadBiped, kLayerBipedNoCharacter, kLayerUnused, FormType, kFormWeapon, kFormActorCharacter: GUESS(low)
// HitCaster, HitCasterResult, DecalQuery, HavokWorldLock, WorldWriteLock, FixedStringHolder, HitEventSource, RandomGenerator: GUESS(low) STANDIN
// GetHitCaster, SetCollisionGroup, Cast, GetDecalQuery, CollectHits, SetCollisionEnabled, GetAVObjectFromCollidable, GetNodeFromCollidable, GetRefFromAVObject, GetFixedStringHolder, FindMountBone, GetAnyEquippedWeapon, GetWeaponEntry, GetAttackData, IsBash, kBashBit, IsObjectDestroyed, kDestroyedBit, CheckImpactCooldown, GetHandWeaponPos, GetLastWeaponPos: GUESS(low)
// CanAcceptDecals, AsActor, ApplyDecal, GetLandAVObject, SpawnImpactParticle, PlayImpactSound, IsMovableMotionType, GetScriptEventSourceHolder, SendHitEvent, SendEvent: GUESS(low)
// MultiplyMatrices, ComputeSinCos, Normalize2b6540, RandomFloat, RandomFloatRange, NextRandomInt, NormalizeRandomUint, GetRandomGenerator, kTwoPi, kColorScale: GUESS(low)
// g_noAttack31e7950, g_tes32303b8, g_unarmedWeapon31df2c0, g_player31df300, g_playerSingleton3230778, g_collisionFilter21a3e00, g_zeroPoint331c458, g_identityMatrix20ced98, g_nullHandle219e55c, g_impactManager31dfd70, g_iObjectHitWeaponReach, g_fObjectHitTwoHandReach, g_fObjectHitOneHandReach, g_fObjectHitH2HReach, g_fWeaponClutterKnockMaxWeaponMass, g_fWeaponClutterKnockMult, g_fWeaponClutterKnockMinClutterMass, g_fWeaponClutterKnockBipedScale, g_disableHitEffectsOnActors20b6a10, g_frameTime3275608: GUESS(low)
// Setting, NiPointer, NiObject, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, hkArray: from the included headers, labelled there
// AddCdBodyPair, GetDecalTextureSet, GetCol, GetRow, SetEntry, GetEntry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ApplyPointImpulse, GetMass, GetWorld1, GetObjectByName, IsOnMount, GetWeight, GetModel, GetMaterialType, GetCell, GetEquippedLeftHand, GetEquippedRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WakeBody, MarkForWrite, UnmarkForWrite, GetBlockBashData, GetImpactData, GetRigidBody, GetCurrentAttackData, GetHandWeapon, boneName, hitEventSource: GUESS(low)
// Unk_00 to Unk_BD, Slot_BE, Slot_BF, Slot_C0, Slot_C1, unk00 to unkF8, a_*: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkArray.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../refs/BSPointerHandle_194880.h"

// Three-component floating-point vector.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    NiPoint3& operator-=(const NiPoint3& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        z -= a_other.z;
        return *this;
    }

    NiPoint3& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

    float Dot(const NiPoint3& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Normalizes the vector in place and returns its previous length.
    float Unitize()
    {
        float len = Length();
        if (len > 1e-06f) {
            float inv = 1.0f / len;
            x *= inv;
            y *= inv;
            z *= inv;
        } else {
            *this = NiPoint3(0.0f, 0.0f, 0.0f);
            len = 0.0f;
        }
        return len;
    }

    void Normalize2b6540();  // callee at 0x2b6540
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");


extern NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// 3x3 floating-point rotation matrix.
struct NiMatrix3
{
    float entry[3][3];  // 00

    NiMatrix3() {}

    float GetEntry(std::uint32_t a_row, std::uint32_t a_col) const { return entry[a_row][a_col]; }
    void  SetEntry(std::uint32_t a_row, std::uint32_t a_col, float a_val) { entry[a_row][a_col] = a_val; }

    NiPoint3 GetCol(int a_col) const
    {
        NiPoint3 col;
        col.x = entry[0][a_col];
        col.y = entry[1][a_col];
        col.z = entry[2][a_col];
        return col;
    }

    NiPoint3 GetRow(std::uint32_t a_row) const
    {
        return NiPoint3(GetEntry(a_row, 0), GetEntry(a_row, 1), GetEntry(a_row, 2));
    }
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Multiplies two 3x3 matrices column by column.
inline NiMatrix3 MultiplyMatrices(const NiMatrix3& a_lhs, const NiMatrix3& a_rhs)
{
    NiMatrix3 result;
    result.entry[0][0] = a_rhs.GetCol(0).Dot(a_lhs.GetRow(0));
    result.entry[1][0] = a_rhs.GetCol(0).Dot(a_lhs.GetRow(1));
    result.entry[2][0] = a_rhs.GetCol(0).Dot(a_lhs.GetRow(2));
    result.entry[0][1] = a_rhs.GetCol(1).Dot(a_lhs.GetRow(0));
    result.entry[1][1] = a_rhs.GetCol(1).Dot(a_lhs.GetRow(1));
    result.entry[2][1] = a_rhs.GetCol(1).Dot(a_lhs.GetRow(2));
    result.entry[0][2] = a_rhs.GetCol(2).Dot(a_lhs.GetRow(0));
    result.entry[1][2] = a_rhs.GetCol(2).Dot(a_lhs.GetRow(1));
    result.entry[2][2] = a_rhs.GetCol(2).Dot(a_lhs.GetRow(2));
    return result;
}

// One full turn in radians.
constexpr float kTwoPi = 6.2831853f;

// Computes sine and cosine of an angle.
inline void ComputeSinCos(float a_angle, float& a_sin, float& a_cos)
{
    a_sin = sinf(a_angle);
    a_cos = cosf(a_angle);
}

// Four-lane SIMD physics vector.
struct hkVector4
{
    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// Game units in one unit of the physics world, and the other way round.
constexpr float kHavokToGame = 69.99125f;
constexpr float kGameToHavok = 0.0142875f;

// The lowest lane as a scalar.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the vector is a packed four-lane value
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// A physics vector as a point in game units.
inline NiPoint3 ToNiPoint3(const hkVector4& a_vector, float a_scale)
{
    const __m128& quad = a_vector.quad;
    NiPoint3      point;
    point.x = GetReal(quad) * a_scale;
    // the second lane holds the y part
    point.y = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // the third lane holds the z part
    point.z = GetReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

struct hkpShape;
class bhkWorldObject;
class TESObjectREFR;
class NiAVObject;
class Actor;
class NiNode;
struct TESObjectCELL;
struct BGSTextureSet;
struct hkpRigidBody;
struct bhkWorld;
struct DECAL_CREATION_DATA;
class TESObjectWEAP;
struct InventoryEntryData;
struct BGSBlockBashData;
struct BGSImpactDataSet;
struct BGSBlockBashData;
struct BGSMaterialType;
class hkpAllCdBodyPairCollector;

// Engine wrapper around a Havok collision shape.
struct bhkShape
{
    virtual void      Unk_00();
    virtual void      Unk_01();
    virtual void      Unk_02();
    virtual void      Unk_03();
    virtual void      Unk_04();
    virtual void      Unk_05();
    virtual void      Unk_06();
    virtual void      Unk_07();
    virtual void      Unk_08();
    virtual void      Unk_09();
    virtual void      Unk_0A();
    virtual void      Unk_0B();
    virtual void      Unk_0C();
    virtual void      Unk_0D();
    virtual void      Unk_0E();
    virtual void      Unk_0F();
    virtual void      Unk_10();
    virtual void      Unk_11();
    virtual void      Unk_12();
    virtual void      Unk_13();
    virtual void      Unk_14();
    virtual void      Unk_15();
    virtual void      Unk_16();
    virtual void      Unk_17();
    virtual void      Unk_18();
    virtual void      Unk_19();
    virtual void      Unk_1A();
    virtual void      Unk_1B();
    virtual void      Unk_1C();
    virtual void      Unk_1D();
    virtual void      Unk_1E();
    virtual void      Unk_1F();
    virtual void      Unk_20();
    virtual void      Unk_21();
    virtual void      Unk_22();
    virtual void      Unk_23();
    virtual void      Unk_24();
    virtual void      Unk_25();
    virtual void      Unk_26();
    virtual void      Unk_27();
    virtual void      Unk_28();
    virtual void      Unk_29();
    virtual void      Unk_2A();
    virtual void      Unk_2B();
    virtual void      Unk_2C();
    virtual void      Unk_2D();
    virtual void      Unk_2E();
    virtual void      Unk_2F();
    virtual void      Unk_30();
    virtual void      Unk_31();
    virtual void      Unk_32();
    virtual void      Unk_33();
    virtual bhkShape* GetChildShapeHolder();       // 34
    virtual void      Unk_35();                    // 35
    virtual std::uint32_t GetMaterialID(std::uint32_t a_key);  // 36

    void*         unk08;       // 08
    void*         unk10;       // 10
    std::uint8_t  unk18[8];    // 18
    std::uint32_t materialID;  // 20
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape::materialID offset");

// The key of a shape that has no parts.
constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

struct hkpShape
{
    void*     vtable;    // 00
    void*     unk08;     // 08
    bhkShape* userData;  // 10
};
static_assert(offsetof(hkpShape, userData) == 0x10, "hkpShape::userData offset");

struct hkpCollidable
{
    hkpShape*     shape;        // 00
    std::uint8_t  unk08[0x18];  // 08
    std::int8_t   ownerOffset;  // 20
    std::uint8_t  unk21[7];     // 21
    std::uint8_t  type;         // 28
    std::uint8_t  unk29[3];     // 29
    std::uint32_t filterInfo;   // 2C

    // Returns the owning rigid body when this collidable belongs to an entity.
    hkpRigidBody* GetRigidBody()
    {
        return type == 1
                   ? reinterpret_cast<hkpRigidBody*>(reinterpret_cast<std::intptr_t>(this) + ownerOffset)
                   : nullptr;
    }
};
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable::ownerOffset offset");
static_assert(offsetof(hkpCollidable, type) == 0x28, "hkpCollidable::type offset");
static_assert(offsetof(hkpCollidable, filterInfo) == 0x2C, "hkpCollidable::filterInfo offset");

struct hkpMotion
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point);  // 14

    void*        unk08;  // 08
    std::uint8_t type;   // 10

    float GetMass() const;  // callee at 0xb4f4b0
};
static_assert(offsetof(hkpMotion, type) == 0x10, "hkpMotion::type offset");

struct hkpWorldObject
{
    void*         vtable;      // 00
    void*         unk08;       // 08
    void*         world;       // 10
    bhkWorldObject* userData;  // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// Collision layers that this unit tells apart.
enum CollisionLayer : std::uint32_t
{
    kLayerBiped = 8,
    kLayerGround = 17,
    kLayerDeadBiped = 32,
    kLayerBipedNoCharacter = 33,
    kLayerUnused = 43,
};

struct CFilter
{
    std::uint32_t filter;  // 00

    CFilter() : filter(0) {}

    std::uint32_t GetLayer() const { return filter & 0x7F; }
    std::uint32_t GetGroup() const { return filter >> 16; }
};
static_assert(sizeof(CFilter) == 0x4, "CFilter size");

// Whether a filter is that of a living or dead character.
inline bool IsBipedLayer(const CFilter& a_filter)
{
    return a_filter.GetLayer() == kLayerBiped || a_filter.GetLayer() == kLayerDeadBiped || a_filter.GetLayer() == kLayerBipedNoCharacter;
}

class bhkWorldObject
{
public:
    void*           vtable;            // 00
    void*           unk08;             // 08
    hkpWorldObject* referencedObject;  // 10

    // The body's collision data, or null without a body.
    hkpCollidable* GetCollidable() const { return referencedObject ? &referencedObject->collidable : nullptr; }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* coll = GetCollidable();
        CFilter              filter;
        // NOTE: original also tests the body itself, although a collidable is only there with a body.
        if (referencedObject && coll) {
            filter.filter = coll->filterInfo;
        }
        return filter;
    }
};
static_assert(offsetof(bhkWorldObject, referencedObject) == 0x10, "bhkWorldObject::referencedObject offset");

struct hkpRigidBody : hkpWorldObject
{
    std::uint8_t unk50[0x150 - 0x50];  // 50
    hkpMotion    motion;               // 150

    void WakeBody();  // callee at 0xb4aff0
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

struct WorldWriteLock
{
    void MarkForWrite();    // callee at 0x104fce0
    void UnmarkForWrite();  // callee at 0x104fd00
};

struct hkpWorld
{
    std::uint8_t    unk00[0x430];  // 000
    WorldWriteLock* lock;          // 430
};
static_assert(offsetof(hkpWorld, lock) == 0x430, "hkpWorld::lock offset");

struct bhkWorld
{
    virtual void      Unk_00();
    virtual void      Unk_01();
    virtual void      Unk_02();
    virtual void      Unk_03();
    virtual void      Unk_04();
    virtual void      Unk_05();
    virtual void      Unk_06();
    virtual void      Unk_07();
    virtual void      Unk_08();
    virtual void      Unk_09();
    virtual void      Unk_0A();
    virtual void      Unk_0B();
    virtual void      Unk_0C();
    virtual void      Unk_0D();
    virtual void      Unk_0E();
    virtual void      Unk_0F();
    virtual void      Unk_10();
    virtual void      Unk_11();
    virtual void      Unk_12();
    virtual void      Unk_13();
    virtual void      Unk_14();
    virtual void      Unk_15();
    virtual void      Unk_16();
    virtual void      Unk_17();
    virtual void      Unk_18();
    virtual void      Unk_19();
    virtual void      Unk_1A();
    virtual void      Unk_1B();
    virtual void      Unk_1C();
    virtual void      Unk_1D();
    virtual void      Unk_1E();
    virtual void      Unk_1F();
    virtual void      Unk_20();
    virtual void      Unk_21();
    virtual void      Unk_22();
    virtual void      Unk_23();
    virtual void      Unk_24();
    virtual void      Unk_25();
    virtual void      Unk_26();
    virtual void      Unk_27();
    virtual hkpWorld* GetWorld1();  // 28
};

// Scoped write lock on a Havok physics world.
struct HavokWorldLock
{
    hkpWorld* world;  // 00
    int       mode;   // 08

    explicit HavokWorldLock(bhkWorld* a_world) : mode(1)
    {
        world = a_world->GetWorld1();
        if (world && world->lock) {
            world->lock->MarkForWrite();
        }
    }

    ~HavokWorldLock()
    {
        if (world && world->lock) {
            world->lock->UnmarkForWrite();
        }
    }
};

// The link from a scene object to its body in the physics world.
class bhkNiCollisionObject : public NiObject
{
public:
    void*           sceneObject;  // 10
    void*           unk18;        // 18
    bhkWorldObject* body;         // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

struct BSFixedString
{
    const char* data;  // 00
};

class NiAVObject : public NiObject
{
public:
    NiAVObject* GetObjectByName(const BSFixedString& a_name, bool a_tryInternal);  // callee at 0xfddac0

    void*     unk10[4];         // 10
    NiNode*   parent;           // 30
    void*     unk38;            // 38
    NiObject* collisionObject;  // 40
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");

class NiNode : public NiAVObject
{
};

// Form types that this unit tells apart.
enum FormType : std::uint8_t
{
    kFormWeapon = 0x29,
    kFormActorCharacter = 0x3E,
};

class TESForm
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();

    void*         unk08;     // 08
    std::uint32_t formFlags; // 10
    std::uint32_t formID;    // 14
    std::uint16_t unk18;     // 18
    std::uint8_t  formType;  // 1A

    float             GetWeight();          // callee at 0x1f37b0
    BGSBlockBashData* GetBlockBashData();   // callee at 0x1d2390
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The slots added to those of TESForm.
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void DamageObject(float a_damage, bool a_flag);  // 42
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void  SetActorCause(void* a_cause);  // 50
    virtual void* GetActorCause();               // 51
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson);  // 6F
    virtual NiAVObject* Get3D2();                    // 70
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();

    std::uint8_t      unk30[0x30];      // 30
    TESObjectCELL*    parentCell;       // 60

    static constexpr std::uint32_t kDestroyedBit = 23;

    bool            IsObjectDestroyed() const { return (formFlags >> kDestroyedBit) & 1; }
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    bool            CanAcceptDecals();  // callee at 0x200340
    Actor*          AsActor();
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

using ObjectRefSmartPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct TESObjectCELL
{
    bhkWorld* GetbhkWorld();                                            // callee at 0x2be9b0
    void      ApplyDecal(DECAL_CREATION_DATA& a_data, void* a_unused);  // callee at 0x2c3980
};

struct BGSAttackData
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t flags;        // 28

    bool IsLeftAttack() const { return (flags >> 3) & 1; }
};
static_assert(offsetof(BGSAttackData, flags) == 0x28, "BGSAttackData::flags offset");

extern BGSAttackData* g_noAttack31e7950;  // data at 0x31e7950

struct AIProcess
{
    BGSAttackData*&     GetCurrentAttackData();         // callee at 0x700c60
    InventoryEntryData* GetHandWeapon(bool a_left);  // callee at 0x720660
    TESForm*            GetEquippedLeftHand();          // callee at 0x6eb4a0
    TESForm*            GetEquippedRightHand();         // callee at 0x6eb4b0
    NiPoint3*           GetLastWeaponPos(bool a_left);  // callee at 0x6f66f0
};

class Actor : public TESObjectREFR
{
public:
    // The slots added to those of TESObjectREFR.
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual void Unk_A4();
    virtual void Unk_A5();
    virtual void Unk_A6();
    virtual void Unk_A7();
    virtual void Unk_A8();
    virtual void Unk_A9();
    virtual void Unk_AA();
    virtual void Unk_AB();
    virtual void Unk_AC();
    virtual void Unk_AD();
    virtual void Unk_AE();
    virtual void Unk_AF();
    virtual void Unk_B0();
    virtual void Unk_B1();
    virtual void Unk_B2();
    virtual void Unk_B3();
    virtual void Unk_B4();
    virtual void Unk_B5();
    virtual void Unk_B6();
    virtual void Unk_B7();
    virtual void Unk_B8();
    virtual void Unk_B9();
    virtual void Unk_BA();
    virtual void Unk_BB();
    virtual void Unk_BC();
    virtual void Unk_BD();
    virtual void Slot_BE();
    virtual void Slot_BF();
    virtual void Slot_C0();
    virtual void Slot_C1();
    virtual void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_direction, bool a_flag);  // C2

    std::uint8_t unk68[0xF8 - 0x68];  // 68
    AIProcess*   currentProcess;      // F8

    bool           IsOnMount();                                              // callee at 0x285a30
    std::uint32_t* GetCollisionFilterInfo(std::uint32_t& a_out) const;       // callee at 0x690be0
    std::uint32_t  CheckImpactCooldown(float a_time);                        // callee at 0x6a5f80
    NiPoint3*      GetHandWeaponPos(bool a_left);                         // callee at 0x6c9fa0
    Actor*         ObjectHit();                                              // compared: 0x6cd850

    // The direction one weapon moved in since the last frame, as a unit vector; zero without a body or a process.
    bool GetWeaponMovement(bool a_left, NiPoint3& a_direction);

    TESForm* GetAnyEquippedWeapon()
    {
        TESForm* weapon = currentProcess->GetEquippedLeftHand();
        if (!weapon) {
            weapon = currentProcess->GetEquippedRightHand();
        }
        return weapon;
    }

    BGSAttackData*& GetAttackData()
    {
        return currentProcess ? currentProcess->GetCurrentAttackData() : g_noAttack31e7950;
    }

    InventoryEntryData* GetWeaponEntry(bool a_left) { return currentProcess->GetHandWeapon(a_left); }
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint32_t kActionDestroyObject = 9;

    void AddPlayerAction(std::uint32_t a_action, TESObjectREFR* a_ref);  // callee at 0x756d20
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kFormActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

inline bool Actor::GetWeaponMovement(bool a_left, NiPoint3& a_direction)
{
    a_direction = g_zeroPoint331c458;
    if (Get3D1(false) && currentProcess) {
        const NiPoint3&       last = *currentProcess->GetLastWeaponPos(a_left);
        const NiPoint3* const current = GetHandWeaponPos(a_left);
        a_direction = NiPoint3(current->x - last.x, current->y - last.y, current->z - last.z);
        a_direction.Unitize();
        return true;
    }
    return false;
}

struct HitData
{
    std::uint8_t   unk00[0x30];  // 00
    TESObjectWEAP* weapon;       // 30
    std::uint8_t   unk38[0x18];  // 38
    float          totalDamage;  // 50
    std::uint8_t   unk54[0x2C];  // 54
    std::uint32_t  flags;        // 80
    std::uint8_t   unk84[0x0C];  // 84

    HitData();   // callee at 0x7ef7d0
    ~HitData();  // callee at 0x7ef9e0

    void Populate(Actor* a_aggressor, Actor* a_target, InventoryEntryData* a_weapon, bool a_left);  // callee at 0x7efca0
    static constexpr std::uint32_t kBashBit = 14;

    bool IsBash() const { return (flags >> kBashBit) & 1; }
};
static_assert(offsetof(HitData, weapon) == 0x30, "HitData::weapon offset");
static_assert(offsetof(HitData, totalDamage) == 0x50, "HitData::totalDamage offset");
static_assert(offsetof(HitData, flags) == 0x80, "HitData::flags offset");
static_assert(sizeof(HitData) == 0x90, "HitData size");

struct BGSBlockBashData
{
    void*             unk00;                // 00
    BGSImpactDataSet* blockBashImpactData;  // 08
};
static_assert(offsetof(BGSBlockBashData, blockBashImpactData) == 0x08, "BGSBlockBashData::blockBashImpactData offset");

class TESObjectWEAP : public TESForm
{
public:
    enum WeaponType : std::uint8_t
    {
        kHandToHandMelee = 0,
        kTwoHandSword = 5,
        kTwoHandAxe = 6,
    };

    std::uint8_t      unk20[0x19D - 0x20];    // 20
    std::uint8_t      animationType;          // 19D
    std::uint8_t      unk19E[0x1F8 - 0x19E];  // 19E
    BGSImpactDataSet* impactDataSet;          // 1F8

};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");
static_assert(offsetof(TESObjectWEAP, impactDataSet) == 0x1F8, "TESObjectWEAP::impactDataSet offset");

struct TESModel
{
    virtual void        Unk_00();
    virtual void        Unk_01();
    virtual void        Unk_02();
    virtual void        Unk_03();
    virtual const char* GetModel();  // 04
};

struct BGSImpactData
{
    // Bits of the decal flags.
    enum DecalFlag : std::uint8_t
    {
        kParallax = 1 << 0,
        kAlphaBlending = 1 << 1,
        kAlphaTesting = 1 << 2,
        kNoSubtextures = 1 << 3,
    };

    BGSTextureSet* GetDecalTextureSet() const { return decalTextureSet; }

    std::uint8_t   unk00[0x20];          // 00
    TESModel       model;                // 20
    std::uint8_t   unk28[0x48 - 0x28];   // 28
    float          duration;             // 48
    std::uint8_t   unk4C[4];             // 4C
    float          angleThreshold;       // 50
    std::uint8_t   unk54[0x60 - 0x54];   // 54
    BGSTextureSet* decalTextureSet;      // 60
    BGSTextureSet* secondaryTextureSet;  // 68
    std::uint8_t   unk70[0x88 - 0x70];   // 70
    float          minWidth;             // 88
    float          maxWidth;             // 8C
    std::uint8_t   unk90[8];             // 90
    float          depth;                // 98
    float          shininess;            // 9C
    float          parallaxScale;        // A0
    std::uint8_t   parallaxPasses;       // A4
    std::uint8_t   decalFlags;           // A5
    std::uint8_t   unkA6[2];             // A6
    std::uint32_t  color;                // A8
};
static_assert(offsetof(BGSImpactData, model) == 0x20, "BGSImpactData::model offset");
static_assert(offsetof(BGSImpactData, duration) == 0x48, "BGSImpactData::duration offset");
static_assert(offsetof(BGSImpactData, angleThreshold) == 0x50, "BGSImpactData::angleThreshold offset");
static_assert(offsetof(BGSImpactData, decalTextureSet) == 0x60, "BGSImpactData::decalTextureSet offset");
static_assert(offsetof(BGSImpactData, minWidth) == 0x88, "BGSImpactData::minWidth offset");
static_assert(offsetof(BGSImpactData, color) == 0xA8, "BGSImpactData::color offset");

struct BGSImpactDataSet
{
    BGSImpactData* GetImpactData(BGSMaterialType* a_material);  // callee at 0x31e680
};

BGSMaterialType* GetMaterialType(std::uint32_t a_materialID);  // callee at 0x3226f0

struct HitCasterResult
{
    hkVector4      position;    // 00
    hkVector4      normal;      // 10
    void*          unk20[2];    // 20
    hkpCollidable* collidable;  // 30
    std::uint32_t  shapeKey;    // 38
};
static_assert(offsetof(HitCasterResult, collidable) == 0x30, "HitCasterResult::collidable offset");
static_assert(offsetof(HitCasterResult, shapeKey) == 0x38, "HitCasterResult::shapeKey offset");

struct HitCaster
{
    std::uint8_t     unk00[0x10];         // 000
    HitCasterResult* hit;                 // 010
    std::uint8_t     unk18[0x22C - 0x18]; // 018
    std::uint32_t    collisionGroup;      // 22C

    void SetCollisionGroup(std::uint32_t a_group);                                       // callee at 0x3ffb10
    bool Cast(bhkWorld* a_world, NiPoint3& a_from, NiPoint3& a_dir, float a_reach);      // callee at 0x3ff900
};
static_assert(offsetof(HitCaster, hit) == 0x10, "HitCaster::hit offset");
static_assert(offsetof(HitCaster, collisionGroup) == 0x22C, "HitCaster::collisionGroup offset");

HitCaster*     GetHitCaster(bool a_flag1, bool a_flag2);        // callee at 0x3ff300
NiAVObject*    GetAVObjectFromCollidable(hkpCollidable* a_col); // callee at 0x2236d0
NiAVObject*    GetNodeFromCollidable(hkpCollidable* a_col);     // callee at 0x1051de0
TESObjectREFR* GetRefFromAVObject(NiAVObject* a_obj);           // callee at 0x2eece0

struct TES
{
    std::uint32_t  GetLandMaterialType(const NiPoint3& a_pos);  // callee at 0x1a59d0
    NiAVObject*    GetLandAVObject(const NiPoint3& a_pos);      // callee at 0x1a5760
    TESObjectCELL* GetCell(NiPoint3 a_pos);              // callee at 0x1a3c60
};

extern TES*           g_tes32303b8;            // data at 0x32303b8
extern TESObjectWEAP* g_unarmedWeapon31df2c0;  // data at 0x31df2c0
extern Actor*         g_player31df300;         // data at 0x31df300
extern PlayerCharacter* g_playerSingleton3230778;  // data at 0x3230778

struct FixedStringHolder
{
    std::uint8_t  unk00[0x228];  // 000
    BSFixedString boneName;      // 228
};
static_assert(offsetof(FixedStringHolder, boneName) == 0x228, "FixedStringHolder::boneName offset");

FixedStringHolder* GetFixedStringHolder();  // callee at 0x1544f0

inline NiAVObject* FindMountBone(NiAVObject* a_root, FixedStringHolder* a_holder)
{
    return a_root->GetObjectByName(a_holder->boneName, true);
}

struct TESHitEvent
{
    NiPointer<TESObjectREFR> target;      // 00
    NiPointer<TESObjectREFR> cause;       // 08
    std::uint32_t            source;      // 10
    std::uint32_t            projectile;  // 14
    std::uint8_t             powerAttack : 1;
    std::uint8_t             sneakAttack : 1;
    std::uint8_t             bashAttack : 1;
    std::uint8_t             hitBlocked : 1;

    TESHitEvent(const NiPointer<TESObjectREFR>& a_target,
                const NiPointer<TESObjectREFR>& a_cause,
                std::uint32_t                   a_source,
                std::uint32_t                   a_projectile)
        : target(a_target)
        , cause(a_cause)
        , source(a_source)
        , projectile(a_projectile)
        , powerAttack(0)
        , sneakAttack(0)
        , bashAttack(0)
        , hitBlocked(0)
    {}
};

struct HitEventSource
{
    void SendEvent(const TESHitEvent* a_event);  // callee at 0x6d1330
};

struct ScriptEventSourceHolder
{
    std::uint8_t   unk00[0x5D8];  // 000
    HitEventSource hitEventSource;// 5D8

    void SendHitEvent(const NiPointer<TESObjectREFR>& a_target,
                      const NiPointer<TESObjectREFR>& a_cause,
                      std::uint32_t                   a_source,
                      std::uint32_t                   a_projectile)
    {
        TESHitEvent event(a_target, a_cause, a_source, a_projectile);
        hitEventSource.SendEvent(&event);
    }
};
static_assert(offsetof(ScriptEventSourceHolder, hitEventSource) == 0x5D8, "ScriptEventSourceHolder::hitEventSource offset");

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0

float RandomFloat(float a_min, float a_max);  // callee at 0x1d6e40

struct RandomGenerator
{
    std::uint32_t Next(std::uint32_t a_max);  // callee at 0xce44e0
};

RandomGenerator* GetRandomGenerator();  // callee at 0x1ea850

inline std::uint32_t NextRandomInt(RandomGenerator* a_rng, std::uint32_t a_max)
{
    return a_rng->Next(a_max);
}

inline float NormalizeRandomUint(std::uint32_t a_value)
{
    return static_cast<float>(a_value) * 2.3283064e-10f;
}

inline float RandomFloatRange(float a_min, float a_max)
{
    return NormalizeRandomUint(NextRandomInt(GetRandomGenerator(), 0xFFFFFFFFu)) * (a_max - a_min) + a_min;
}

struct DecalQuery
{
    void SetCollisionGroup(std::uint32_t a_group);                                  // callee at 0x105df00
    void CollectHits(bhkWorld* a_world, NiPoint3& a_pos, hkpAllCdBodyPairCollector& a_out);    // callee at 0x105e0a0
};

DecalQuery* GetDecalQuery(float a_radius, bool a_flag);  // callee at 0x105e1d0

struct bhkCollisionFilter
{
    void SetCollisionEnabled(std::uint32_t a_layerA, std::uint32_t a_layerB, bool a_enabled);  // callee at 0x107cae0
};

extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// Two bodies that overlap, each with the key of the part of its shape.
struct hkpRootCdBodyPair
{
    hkpCollidable* rootCollidableA;  // 00
    std::uint32_t  shapeKeyA;        // 08
    hkpCollidable* rootCollidableB;  // 10
    std::uint32_t  shapeKeyB;        // 18
};
static_assert(sizeof(hkpRootCdBodyPair) == 0x20, "hkpRootCdBodyPair size");

// A Havok array with room for its first elements in itself.
template <class T, int kCount>
struct hkInplaceArray : hkArray<T>
{
    hkInplaceArray() : hkArray<T>(storage, 0, hkArray<T>::kDontDeallocate | kCount) {}

    T storage[kCount];  // 10
};

class hkpCdBody;

// Is told about each pair of bodies that overlap.
class hkpCdBodyPairCollector
{
public:
    virtual ~hkpCdBodyPairCollector() {}                                                     // 00
    virtual void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;  // 01
    virtual void Reset() { earlyOut = false; }                                               // 02

    bool earlyOut;  // 08
};

// Keeps all the pairs.
class hkpAllCdBodyPairCollector : public hkpCdBodyPairCollector
{
public:
    hkpAllCdBodyPairCollector() { hkpAllCdBodyPairCollector::Reset(); }
    ~hkpAllCdBodyPairCollector() override;                                             // 00
    void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // 01, body at 0xb3b0d0

    // Drops the pairs.
    void Reset() override  // 02
    {
        hits._size = 0;
        hkpCdBodyPairCollector::Reset();
    }

    hkInplaceArray<hkpRootCdBodyPair, 16> hits;  // 10
};
static_assert(offsetof(hkpAllCdBodyPairCollector, hits) == 0x10, "hkpAllCdBodyPairCollector::hits offset");
static_assert(sizeof(hkpAllCdBodyPairCollector) == 0x220, "hkpAllCdBodyPairCollector size");

// The pairs that the decals of a hit are placed on.
class bhkFilteredCdBodyCollector : public hkpAllCdBodyPairCollector
{
public:
    ~bhkFilteredCdBodyCollector() override;                                            // 00, callee at 0x109f070
    void AddCdBodyPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // 01, body at 0x109f090
};

// Scales a color channel of one byte to the range from 0 to 1.
constexpr float kColorScale = 0.0039215689f;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08

    NiColor() {}
    NiColor(float a_red, float a_green, float a_blue) : red(a_red), green(a_green), blue(a_blue) {}
};
static_assert(sizeof(NiColor) == 0xC, "NiColor size");

extern NiMatrix3     g_identityMatrix20ced98; // data at 0x20ced98
extern std::uint32_t g_nullHandle219e55c;     // data at 0x219e55c

struct DECAL_CREATION_DATA
{
    NiPoint3              origin;          // 00
    NiPoint3              direction;       // 0C
    NiPoint3              surfaceNormal;   // 18
    ObjectRefHandle       objRef;          // 24
    NiPointer<NiAVObject> avObj;           // 28
    NiNode*               clone;           // 30
    BGSTextureSet*        texSet;          // 38
    BGSTextureSet*        texSet2;         // 40
    int                   unk48;           // 48
    float                 width;           // 4C
    float                 height;          // 50
    float                 depth;           // 54
    NiMatrix3             rotation;        // 58
    TESObjectCELL*        parentCell;      // 80
    float                 parallaxScale;   // 88
    void*                 unk90;           // 90
    float                 shininess;       // 98
    float                 angleThreshold;  // 9C
    float                 unkA0;           // A0
    NiColor               color;           // A4
    std::uint32_t         unkB0;           // B0
    std::uint8_t          subtextureIndex; // B4
    bool                  permanent;       // B5
    bool                  unkB6;           // B6
    bool                  parallax;        // B7
    bool                  alphaTesting;    // B8
    bool                  alphaBlending;   // B9
    std::uint8_t          parallaxPasses;  // BA
    bool                  unkBB;           // BB
    bool                  unkBC;           // BC
    bool                  unkBD;           // BD
    bool                  unkBE;           // BE
    bool                  unkBF;           // BF
    std::uint32_t         unkC0;           // C0

    DECAL_CREATION_DATA()
    {
        origin = g_zeroPoint331c458;
        direction = g_zeroPoint331c458;
        surfaceNormal = g_zeroPoint331c458;
        objRef.handle = g_nullHandle219e55c;
        clone = nullptr;
        texSet = nullptr;
        texSet2 = nullptr;
        unk48 = -1;
        width = 0.0f;
        height = 0.0f;
        depth = 0.0f;
        rotation = g_identityMatrix20ced98;
        subtextureIndex = 0;
        permanent = false;
        unkB6 = true;
        parallax = false;
        parentCell = nullptr;
        parallaxScale = 0.0f;
        alphaBlending = false;
        parallaxPasses = 0;
        unkBB = false;
        unkBC = false;
        unk90 = nullptr;
        alphaTesting = true;
        shininess = 4.0f;
        angleThreshold = 15.0f;
        unkA0 = 16.0f;
        color = NiColor(1.0f, 1.0f, 1.0f);
        unkBD = false;
        unkBE = false;
        unkB0 = 0;
        unkBF = false;
        unkC0 = 0;
    }
};
static_assert(offsetof(DECAL_CREATION_DATA, unkC0) == 0xC0, "DECAL_CREATION_DATA::unkC0 offset");
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");

void GetRotationZToVectorTranspose(const NiPoint3& a_normal, NiMatrix3& a_out);  // callee at 0xfddc20
void SpawnImpactParticle(TESObjectCELL*  a_cell,
                         float           a_duration,
                         const char*     a_model,
                         const NiPoint3& a_direction,
                         const NiPoint3& a_pos,
                         float           a_scale,
                         std::uint32_t   a_flags,
                         NiAVObject*     a_obj);  // callee at 0x4ae870

// Request payload passed to BGSImpactManager::PlayImpactSound.
struct ImpactSoundData
{
    BGSImpactData* impactData;      // 00
    NiPoint3*      position;        // 08
    NiAVObject*    objectToFollow;  // 10
    void*          sound1;          // 18
    void*          sound2;          // 20
    bool           playSound1;      // 28
    bool           playSound2;      // 29
    bool           lowPriority;     // 2A
    void*          pool;            // 30

    ImpactSoundData(BGSImpactData* a_impact, NiPoint3* a_pos)
        : impactData(a_impact)
        , position(a_pos)
        , objectToFollow(nullptr)
        , sound1(nullptr)
        , sound2(nullptr)
        , playSound1(true)
        , playSound2(true)
        , lowPriority(false)
        , pool(nullptr)
    {}
};

struct BGSImpactManager
{
    bool PlayImpactSound(ImpactSoundData& a_data, bool* a_outPlayed);  // callee at 0x642610
};

extern BGSImpactManager* g_impactManager31dfd70;  // data at 0x31dfd70

bool IsMovableMotionType(const std::uint32_t& a_motionType);                          // callee at 0x105a590

extern Setting g_iObjectHitWeaponReach;               // data at 0x20a9b10
extern Setting g_fObjectHitOneHandReach;              // data at 0x20a9b28
extern Setting g_fObjectHitH2HReach;                  // data at 0x20a9b40
extern Setting g_fObjectHitTwoHandReach;              // data at 0x20a9b58
extern Setting g_fWeaponClutterKnockMult;             // data at 0x20a6648
extern Setting g_fWeaponClutterKnockMaxWeaponMass;    // data at 0x20a6660
extern Setting g_fWeaponClutterKnockMinClutterMass;   // data at 0x20a6678
extern Setting g_fWeaponClutterKnockBipedScale;       // data at 0x20a6690
extern Setting g_disableHitEffectsOnActors20b6a10;    // data at 0x20b6a10
extern float   g_frameTime3275608;                    // data at 0x3275608

// The engine's holder of a collidable's shape, or null.
inline bhkShape* GetShapeHolder(const hkpCollidable* a_collidable)
{
    return a_collidable && a_collidable->shape ? a_collidable->shape->userData : nullptr;
}

// The material of one part of a body's shape, or of the whole shape if it has no parts. Leaves the output alone
// without a shape.
inline void GetHitMaterial(const bhkWorldObject* a_worldObj, std::uint32_t a_shapeKey, std::uint32_t& a_outMaterial)
{
    const hkpWorldObject* const havokObj = a_worldObj->referencedObject;
    if (havokObj) {
        // NOTE: original also tests the address of the collidable, which a body always has; the test is the helper's.
        bhkShape* shape = GetShapeHolder(&havokObj->collidable);
        if (shape) {
            a_outMaterial = shape->materialID;
            if (a_shapeKey != kInvalidShapeKey) {
                shape = shape->GetChildShapeHolder();
                if (shape) {
                    a_outMaterial = shape->GetMaterialID(a_shapeKey);
                }
            }
        }
    }
}
