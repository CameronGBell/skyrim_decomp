// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/AutoMemContext.h, bscore/BSSimpleList_183cb0.h, skyrim_shared/refs/TESObjectREFR_36d190.h, skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h, skyrim_shared/tempeffects/ShaderReferenceEffect_5e05e0.h and the headers they include, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bbc00 ActiveEffect::LoadGame
// AutoMemContext, BSSimpleList, AddHead, ReferenceEffect, ReferenceEffectController, ModelReferenceEffect, TESForm, TESBoundObject, LookupByID, BGSSaveFormBuffer, TESObjectREFR, BGSArtObject, QRefCount, g_invalidHandle219e55c, ObjectRefHandle, NiPoint3, ShaderReferenceEffect, TESEffectShader, BGSLoadGameBuffer, BGSLoadFormBuffer, LoadValue, LoadFormID, LoadPackedSize, LogLoadGameError: from bscore/AutoMemContext.h, bscore/BSSimpleList_183cb0.h, skyrim_shared/tempeffects/ReferenceEffect_36d190.h, skyrim_shared/refs/TESObjectREFR_36d190.h, skyrim_shared/forms/TESForm_6b3a20.h, skyrim_shared/refs/TESObjectREFR_785fe0.h, skyrim_shared/refs/BSPointerHandle_4792c0.h, gamebryo/nimain/NiPoint3_7ab700.h, skyrim_shared/tempeffects/ShaderReferenceEffect_5e05e0.h and skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h, labelled there
// ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ActiveEffect_5bd8f0.h declares the whole class, but its TESForm and BSPointerHandle clash with those of TESObjectREFR_36d190.h, which the hit effects need
// ActiveEffectReferenceEffectController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the function the load calls and those the base leaves open, since the merged ActiveEffectReferenceEffectController_5dc8e0.h declares ReferenceEffectController a second time
// MagicTarget::GetMagicTargetByNumericID: STANDIN GUESS(low); the name the merged MagicTarget_5d2e80.h gives it
// Actor, MagicItem, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::LoadGame, ActiveEffectReferenceEffectController::~ActiveEffectReferenceEffectController, GetTargetReference, GetHitEffectArt, GetHitEffectShader, GetManagerHandlesSaveLoad, ActiveEffectReferenceEffectController::LoadGame, effect, windPoint, hitEffectController, caster, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, conditionStatus, castingSource, usUniqueID, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AdjustForPerks, OnAdd, OnRemove, GetVisualsTarget, Update, EvaluateConditions, IsCausingHealthDamage, SetLocation, SaveGame, a_caster, a_target, a_delta, a_forceUpdate, a_location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the functions before LoadGame in the table
// unk28, unk38, unk86, kText_18f5c90, CreateRefHandle17e4b0, kActiveEffectLoadContext, kShaderEffect, kModelEffect, ReadFormAs, HandleOf, a_outHandle, a_ref, a_buffer, a_formID, formID: GUESS(low)
// count, hitEffect, handle, i, kind, targetID, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList_183cb0.h"
#include "../../skyrim_shared/refs/TESObjectREFR_36d190.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"
#include "../../skyrim_shared/tempeffects/ShaderReferenceEffect_5e05e0.h"

class ActiveEffect;

// The types a saved form identifier is checked against, as far as the check needs them: name and base.
class Actor : public TESObjectREFR
{
};

class MagicItem : public TESBoundObject
{
};

// Partial view: only the lookup.
class MagicTarget
{
public:
    static MagicTarget* GetMagicTargetByNumericID(std::uint32_t a_formID);  // callee at 0x5d2e80
};

extern const char kText_18f5c90[];

// Callee that is only declared.
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0

// What the game asks about a hit effect of a magic effect.
class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
public:
    ~ActiveEffectReferenceEffectController() override;     // 00
    TESObjectREFR*   GetTargetReference() override;        // 0B
    BGSArtObject*    GetHitEffectArt() override;           // 0C
    TESEffectShader* GetHitEffectShader() override;        // 0D
    bool             GetManagerHandlesSaveLoad() override;  // 0E
    void             LoadGame(BGSLoadGameBuffer* a_buf) override;  // 22

    ActiveEffect*   effect;     // 08
    ObjectRefHandle target;     // 10
    NiPoint3        windPoint;  // 14
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

// The effect, with the members the load fills.
class ActiveEffect
{
public:
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void           OnAdd(MagicTarget* a_target);                              // 01
    virtual void           OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                                        // 03
    virtual void           Update(float a_delta);                                     // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool           IsCausingHealthDamage();                                   // 06
    virtual void           SetLocation(const NiPoint3& a_location);                   // 07
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                        // 09, compared: 0x5bbc00

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    std::uint8_t                          unk28[0xC];           // 28
    std::uint32_t                         caster;               // 34
    std::uint8_t                          unk38[0x18];          // 38
    MagicTarget*                          target;               // 50
    TESBoundObject*                       source;               // 58
    BSSimpleList<ReferenceEffect*>*       hitEffects;           // 60
    MagicItem*                            displacementSpell;    // 68
    float                                 elapsedSeconds;       // 70
    float                                 duration;             // 74
    float                                 magnitude;            // 78
    std::uint32_t                         flags;                // 7C
    std::int32_t                          conditionStatus;      // 80
    std::uint16_t                         usUniqueID;           // 84
    std::uint16_t                         unk86;                // 86
    std::uint32_t                         castingSource;        // 88
};
static_assert(offsetof(ActiveEffect, hitEffects) == 0x60, "ActiveEffect::hitEffects offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect::castingSource offset");

// The allocation context while an active effect is read.
constexpr std::uint32_t kActiveEffectLoadContext = 0x5F;

// The numbers a saved hit effect begins with.
constexpr std::uint8_t kShaderEffect = 10;
constexpr std::uint8_t kModelEffect = 9;

// Reads a saved form identifier and returns the form it names now when it is of the wanted type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->LoadFormID(formID);
    return dynamic_cast<T*>(LookupByID(formID));
}

// The handle of a reference; the invalid one for an object that nothing counts.
inline std::uint32_t HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && a_ref->QRefCount() == 0) {
        return g_invalidHandle219e55c;
    }
    std::uint32_t handle;
    CreateRefHandle17e4b0(&handle, a_ref);
    return handle;
}
