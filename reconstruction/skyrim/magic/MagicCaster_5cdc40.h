// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project).
// Code origin: declarations as labelled below; the inline bodies follow the merged unit skyrim_shared/refs/ConeProjectile_7e2920.h and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: hkVector4, ToHavok, CFilter, bhkCollisionFilter, bhkCharacterController, hkpWorldRayCastInput, hkpShapeRayCastOutput, hkpWorldRayCastOutput and bhkPickData (without SetEnd, with SetRay) from the merged skyrim_shared/refs/ConeProjectile_7e2920.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c66c50.cpp:77
// MagicCaster, MagicItem, NiNode, BGSSaveGameBuffer, BGSLoadGameBuffer, ActiveEffect, MagicSystem, CannotCastReason, CastingSource, SoundID, MagicCaster::~MagicCaster, MagicCaster::CastSpellImmediate, MagicCaster::FindTouchTarget, MagicCaster::RequestCastImpl, MagicCaster::StartChargeImpl, MagicCaster::StartReadyImpl, MagicCaster::StartCastImpl, MagicCaster::FinishCastImpl, MagicCaster::InterruptCastImpl, MagicCaster::SpellCast, MagicCaster::CheckCast, MagicCaster::GetCasterStatsObject, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicCaster::ClearMagicNode, MagicCaster::SetCurrentSpellImpl, MagicCaster::SelectSpellImpl, MagicCaster::DeselectSpellImpl, MagicCaster::SetSkipCheckCast, MagicCaster::SetCastingTimerForCharge, MagicCaster::GetCastingSource, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::SaveGame, MagicCaster::LoadGame, MagicCaster::FinishLoadGame, MagicCaster::PrepareSound, MagicCaster::AdjustActiveEffect, desiredTarget, currentSpell, state, castingTimer, currentSpellCost, magnitudeOverride, nextTargetUpdate, projectileTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::RunExplosionLOSPick: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a static member there too. CrashLogger calls the function HasClearLineOfSightToActor
// Actor, TESObjectCELL, COL_LAYER, kUnused0, kSpellExplosion, GetbhkWorld, Actor::GetHeight, Actor::GetCharController, GetNewSystemGroup, CFilter, hkVector4, a_rhs, quad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// bhkCharacterController: STANDIN EXE_RTTI
// bhkCharacterController::GetCollisionFilterInfo, filterInfo, normal, hitFraction, extraInfo, shapeKey, Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter::GetSystemGroup, CFilter::filter: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); names only
// hkpClosestRayHitCollector, hkpAllRayHitCollector, hkpAllRayHitTempCollector, bhkCollisionFilter, SetLayerBitfield, a_layer, a_layerBitfield, nextSystemGroup: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData, rayInput, rayOutput, ray, aabbCache, closestRayHitCollector, allRayHitCollector, allRayHitTempCollector, pickFailed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, hkpWorldRayCastOutput, rootCollidable, hkpShapeRayCastOutput, shapeKeys, shapeKeyIndex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterController::GetFilter, a_filter, kFirstFreeGroup, ToHavok, kHavokScale, a_point, result, SetStart, a_start, g_vector19ba670, g_collisionFilter21a3e00, unk*, Unk_*: GUESS(low); as in the merged ConeProjectile_7e2920.h
// SetRay, a_ray, a_location, MagicCaster::RunExplosionLOSPick::a_target: GUESS(low)
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// TESFullName: EXE_RTTI STANDIN
// InitializeDataComponent, ClearDataComponent, CopyComponent, GetFullNameLength, GetFullName, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, BaseFormComponent, TESForm, bhkWorld, TESObjectREFR, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, BSTEventSink, NiPoint3, NiRefObject: from the included headers, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141010000_2_f5_mbstarray-nipoint3a-nipoint3copy-nipoint3ops-nipoint3.cpp:206 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f00bd0.cpp:1158 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:1725 resembles ToHavok (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_3_o2.cpp:310 resembles CFilter::GetSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_f4.cpp:271 resembles bhkCollisionFilter::GetNewSystemGroup (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblances noted in the merged ConeProjectile_7e2920.h, nothing adapted: hkVector4::operator= and bhkCollisionFilter::GetNewSystemGroup to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 and include/RE/B/bhkCollisionFilter.h:23 (MIT), CFilter::GetSystemGroup to powerof3/CommonLibSSE@654e55f src/RE/C/CFilter.cpp:26
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "bshavok/bhkWorld.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiRefObject_435d30.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/refs/TESObjectREFR_2e6f30.h"

struct bhkPickData;
class hkpClosestRayHitCollector;
class hkpAllRayHitCollector;
class hkpAllRayHitTempCollector;
class MagicItem;
class NiNode;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class ActiveEffect;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

namespace MagicSystem
{
    enum class CannotCastReason;
    enum class SoundID;
}

// Four floats of the physics engine.
struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.quad) {}

    // Copies all four lanes.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// A vector of zeros.
extern const hkVector4 g_vector19ba670;  // data at 0x19ba670

// Physics units in one game unit.
constexpr float kHavokScale = 0.0142875f;

// A point in game units as a physics vector.
inline hkVector4 ToHavok(const NiPoint3& a_point)
{
    hkVector4 result;
    result.quad.m128_f32[0] = a_point.x * kHavokScale;
    result.quad.m128_f32[1] = a_point.y * kHavokScale;
    result.quad.m128_f32[2] = a_point.z * kHavokScale;
    result.quad.m128_f32[3] = 0.0f;
    return result;
}

// The collision layers used here.
enum class COL_LAYER : std::uint32_t
{
    kUnused0 = 43,
    kSpellExplosion = 45
};

// What a body collides with: the layer in the low half, the group in the high half.
struct CFilter
{
    // The group whose members do not collide with each other.
    std::uint32_t GetSystemGroup() const { return filter >> 16; }

    std::uint32_t filter;  // 0
};

// Decides which layers and groups collide. Partial view.
class bhkCollisionFilter
{
public:
    void SetLayerBitfield(int a_layer, std::uint64_t a_layerBitfield);  // callee at 0x107cb70

    // Takes the next collision group. After the last one the count starts again behind the numbers that are kept free.
    std::uint32_t GetNewSystemGroup()
    {
        nextSystemGroup = (nextSystemGroup + 1) & 0xFFFF;
        if (nextSystemGroup == 0) {
            nextSystemGroup = kFirstFreeGroup;
        }
        return nextSystemGroup;
    }

    static constexpr std::uint32_t kFirstFreeGroup = 10;

    std::uint8_t  unk000[0x4C];     // 000
    std::uint32_t nextSystemGroup;  // 04C
};
static_assert(offsetof(bhkCollisionFilter, nextSystemGroup) == 0x4C, "bhkCollisionFilter::nextSystemGroup offset");

// The filter of the game's physics worlds.
extern bhkCollisionFilter* g_collisionFilter21a3e00;  // data at 0x21a3e00

// Moves a character through the physics world. Partial view.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void Unk_02();                                         // 02
    virtual void Unk_03();                                         // 03
    virtual void Unk_04();                                         // 04
    virtual void Unk_05();                                         // 05
    virtual void Unk_06();                                         // 06
    virtual void Unk_07();                                         // 07
    virtual void GetCollisionFilterInfo(CFilter& a_filter) const;  // 08

    // The controller's collision filter.
    CFilter GetFilter() const
    {
        CFilter filter;
        GetCollisionFilterInfo(filter);
        return filter;
    }
};

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    BSFixedString fullName;  // 08
};

// Partial view: only the method called here is declared.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// A person or creature. Partial view: the members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    float                   GetHeight() const;          // callee at 0x685a30
    bhkCharacterController* GetCharController() const;  // callee at 0x675310
};

// The ray to cast.
struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false), filterInfo(0) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

// What the ray hit on a shape.
struct hkpShapeRayCastOutput
{
    hkpShapeRayCastOutput() { Reset(); }

    // Forgets the hit.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKeyIndex = 0;
        shapeKey = 0xFFFFFFFF;
        shapeKeys[0] = 0xFFFFFFFF;
    }

    hkVector4     normal;         // 00
    float         hitFraction;    // 10
    std::int32_t  extraInfo;      // 14
    std::uint32_t shapeKey;       // 18
    std::uint32_t unk1C;          // 1C
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
    std::uint32_t unk44[3];       // 44
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// What the ray hit in the world.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    const void*   rootCollidable;  // 50
    std::uint64_t unk58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

// A ray cast: the query and its result.
struct bhkPickData
{
    bhkPickData() :
        ray(g_vector19ba670), aabbCache(nullptr), closestRayHitCollector(nullptr), allRayHitCollector(nullptr), allRayHitTempCollector(nullptr), pickFailed(false)
    {}

    // Sets where the ray starts.
    void SetStart(const hkVector4& a_start) { rayInput.from = a_start; }

    // Sets how far and in which direction the ray goes from its start.
    void SetRay(const hkVector4& a_ray) { ray = a_ray; }

    hkpWorldRayCastInput       rayInput;                // 00
    hkpWorldRayCastOutput      rayOutput;               // 30
    hkVector4                  ray;                     // 90
    unsigned char*             aabbCache;               // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    hkpAllRayHitCollector*     allRayHitCollector;      // B0
    hkpAllRayHitTempCollector* allRayHitTempCollector;  // B8
    bool                       pickFailed;              // C0
};
static_assert(sizeof(bhkPickData) == 0xD0, "bhkPickData size");

// Casts the spells of its owner.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor);  // 01
    virtual void FindTouchTarget();  // 02
    virtual void RequestCastImpl();  // 03
    virtual bool StartChargeImpl();  // 04
    virtual void StartReadyImpl();  // 05
    virtual void StartCastImpl();  // 06
    virtual void FinishCastImpl();  // 07
    virtual void InterruptCastImpl(bool a_depleteEnergy);  // 08
    virtual void SpellCast(bool a_doCast, std::uint32_t a_arg2, MagicItem* a_spell);  // 09
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, float* a_effectStrength, MagicSystem::CannotCastReason* a_reason, bool a_useBaseValueForCost);  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual TESObjectREFR* GetCasterObjectReference(Actor** a_outCaster) const;  // 0D
    virtual NiNode* GetMagicNode();  // 0E
    virtual void ClearMagicNode();  // 0F
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void SelectSpellImpl();  // 11
    virtual void DeselectSpellImpl();  // 12
    virtual void SetSkipCheckCast();  // 13
    virtual void SetCastingTimerForCharge();  // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15
    virtual bool GetIsDualCasting() const;  // 16
    virtual void SetDualCasting(bool a_set);  // 17
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 18
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 19
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buf);  // 1A
    virtual void PrepareSound(MagicSystem::SoundID a_sound, MagicItem* a_spell);  // 1B
    virtual void AdjustActiveEffect(ActiveEffect* a_activeEffect, float a_power, bool a_arg3);  // 1C

    // Whether nothing stands between a place and the middle of an actor.
    static bool RunExplosionLOSPick(const NiPoint3& a_location, Actor* a_target);  // compared: 0x5cdc40

    std::uint64_t unk08[3];           // 08, the sounds
    std::uint32_t desiredTarget;      // 20, a handle
    std::uint32_t unk24;              // 24
    MagicItem*    currentSpell;       // 28
    std::uint32_t state;              // 30
    float         castingTimer;       // 34
    float         currentSpellCost;   // 38
    float         magnitudeOverride;  // 3C
    float         nextTargetUpdate;   // 40
    float         projectileTimer;    // 44
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");
