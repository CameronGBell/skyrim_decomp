// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; the class layouts follow the CommonLibSSE-NG declarations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:450
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObject, TESBoundObject, TESFullName, TESModel, TESModelTextureSwap, BGSMenuDisplayObject, BGSKeywordForm, MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectile, BGSExplosion, BGSArtObject, TESObjectWEAP, BGSReferenceEffect, BGSDualCastData, EffectSetting, Effect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, TESObject::IsOcclusionMarker, TESObject::ReplaceModel, TESObject::IncRef, TESObject::DecRef, TESObject::LoadGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::SetObjectVoiceType, TESBoundObject::GetObjectVoiceType, TESBoundObject::Clone3D, TESBoundObject::ReplaceModel, TESBoundObject::GetActivateText, TESBoundObject::CalculateDoFavor, TESBoundObject::HandleRemoveItemFromContainer, TESBoundObject::OnRemove3D, TESBoundObject::OnCheckModels, TESBoundObject::OnCopyReference, TESBoundObject::OnFinishScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::GetSpellType, MagicItem::SetCastingType, MagicItem::GetCastingType, MagicItem::SetDelivery, MagicItem::GetDelivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::PreloadableVisitor, MagicItem::PreloadableVisitor::VisitModel, MagicItem::PreloadableVisitor::VisitWeapon, MagicSystem::SpellType, MagicSystem::CastingType, MagicSystem::Delivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDisease, kAbility, kAddiction, kAimed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boundData, BOUND_DATA, fullName, model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, keywords, numKeywords: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::EffectSettingData, EffectSetting::data, flags, baseCost, associatedForm, archetype, projectileBase, explosion, castingArt, hitEffectArt, dualCastData, hitVisuals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDualCastDataDEF, pProjectile, pExplosion, pEffectShader, pHitEffectArt, BGSReferenceEffect::Data, artObject, magnitude, area, duration, baseEffect, effects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemArray, ItemArray::data, ItemArray::capacity, ItemArray::size, ItemArray::unk0C, BOUND_DATA::bytes, displayObject: GUESS(low)
// MagicItem::SetCostliestEffect, Effect::GetArea: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem::HasAreaEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItem::Function150e80, EffectSetting::GetHitArt, EffectSetting::HasFlagBit, a_bit, EffectSetting::kNoAreaVisualBit, EffectSetting::kUsesAssociatedModelBit: GUESS(low)
// EffectArchetypeInfo, EffectArchetypeInfo::flags, EffectArchetypeInfo::associatedType, EffectArchetypeInfo::unk04, EffectArchetypeInfo::unk0C, g_effectArchetypeInfo, unk10, unk5C, unk70, unk90, unkA8, unkC0, unk08, unk18, unk58: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/BaseFormComponent.h
// FormType, FormType::Weapon, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "../forms/TESForm.h"

class Actor;
class BGSKeyword;
class BGSVoiceType;
class BSString;
class NiAVObject;
class TESBoundObject;
class TESEffectShader;
class TESObjectREFR;
class TESWaterForm;

namespace MagicSystem
{
    enum class SpellType : std::uint32_t
    {
        kDisease   = 1,
        kAbility   = 4,
        kAddiction = 10
    };
    enum class CastingType : std::uint32_t;
    enum class Delivery : std::uint32_t
    {
        kAimed = 2
    };
}

// A heap array header: element pointer, capacity and size.
template <class T>
struct ItemArray
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class TESObject : public TESForm
{
public:
    virtual void Unk_3B(void);
    virtual bool IsBoundAnimObject();
    virtual TESWaterForm* GetWaterType() const;
    virtual bool IsAutoCalc() const;
    virtual void SetAutoCalc(bool a_autoCalc);
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);
    virtual void UnClone3D(TESObjectREFR* a_ref);
    virtual bool IsMarker();
    virtual bool IsOcclusionMarker();
    virtual bool ReplaceModel();
    virtual std::uint32_t IncRef();
    virtual std::uint32_t DecRef();
    virtual NiAVObject* LoadGraphics(TESObjectREFR* a_ref);
};

class TESBoundObject : public TESObject
{
public:
    struct BOUND_DATA
    {
        std::int16_t bytes[6];
    };

    virtual void SetObjectVoiceType(BGSVoiceType* a_voiceType);
    virtual BGSVoiceType* GetObjectVoiceType() const;
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref);
    virtual bool ReplaceModel(const char* a_str);
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);
    virtual void OnRemove3D(NiAVObject* a_obj3D);
    virtual void OnCheckModels();
    virtual void OnCopyReference();
    virtual void OnFinishScale();

    BOUND_DATA    boundData;  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    TESBoundObject* displayObject;  // 08
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

// Only the bases up to the model are declared for the next four forms.
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel
{
};

class BGSExplosion : public TESBoundObject, public TESFullName, public TESModel
{
};

class TESObjectWEAP : public TESBoundObject, public TESFullName, public TESModelTextureSwap
{
};

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
};

class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        BGSArtObject* artObject;  // 00
    };

    Data data;  // 20
};
static_assert(sizeof(BGSReferenceEffect) == 0x28, "BGSReferenceEffect::data offset");

struct BGSDualCastDataDEF
{
    BGSProjectile*   pProjectile;    // 00
    BGSExplosion*    pExplosion;     // 08
    TESEffectShader* pEffectShader;  // 10
    BGSArtObject*    pHitEffectArt;  // 18
};

class BGSDualCastData : public TESBoundObject
{
public:
    BGSDualCastDataDEF data;  // 30
};
static_assert(sizeof(BGSDualCastData) == 0x50, "BGSDualCastData::data offset");

// One entry of the game's table of effect archetypes.
struct EffectArchetypeInfo
{
    std::uint32_t flags;           // 00
    std::uint32_t unk04;           // 04
    std::uint32_t associatedType;  // 08; zero for archetypes that take no associated form
    std::uint32_t unk0C[3];        // 0C
};
static_assert(sizeof(EffectArchetypeInfo) == 0x18, "EffectArchetypeInfo size");

extern const EffectArchetypeInfo g_effectArchetypeInfo[];  // table at 0x2076028

class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm
{
public:
    enum : std::uint32_t
    {
        kUsesAssociatedModelBit = 18,
        kNoAreaVisualBit        = 24
    };

    struct EffectSettingData
    {
        std::uint32_t       flags;           // 00
        float               baseCost;        // 04
        TESForm*            associatedForm;  // 08
        std::uint8_t        unk10[0x48];     // 10
        std::int32_t        archetype;       // 58
        std::uint32_t       unk5C;           // 5C
        BGSProjectile*      projectileBase;  // 60
        BGSExplosion*       explosion;       // 68
        std::uint8_t        unk70[0x10];     // 70
        BGSArtObject*       castingArt;      // 80
        BGSArtObject*       hitEffectArt;    // 88
        std::uint8_t        unk90[0x10];     // 90
        BGSDualCastData*    dualCastData;    // A0
        std::uint8_t        unkA8[0x10];    // A8
        BGSReferenceEffect* hitVisuals;      // B8
        std::uint8_t        unkC0[0x30];    // C0
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "EffectSettingData size");

    // The art of the reference effect replaces the plain hit art when there is one.
    BGSArtObject* GetHitArt() const { return data.hitVisuals ? data.hitVisuals->data.artObject : data.hitEffectArt; }
    bool          HasFlagBit(std::uint32_t a_bit) const { return (data.flags >> a_bit) & 1; }

    std::uint8_t      unk58[0x10];  // 58
    EffectSettingData data;         // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

struct Effect
{
    std::int32_t GetArea() const;  // callee at 0x148900

    float          magnitude;   // 00
    std::uint32_t  area;        // 04
    std::uint32_t  duration;    // 08
    EffectSetting* baseEffect;  // 10
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    // Receives the models and weapons that a magic item needs loaded.
    class PreloadableVisitor
    {
    public:
        virtual void VisitModel(TESModel* a_model) = 0;         // 00
        virtual void VisitWeapon(TESObjectWEAP* a_weapon) = 0;  // 01
    };

    // The vtable is declared through GetDelivery, the last slot this unit uses.
    virtual MagicSystem::SpellType GetSpellType() const = 0;
    virtual void SetCastingType(MagicSystem::CastingType a_type);
    virtual MagicSystem::CastingType GetCastingType() const = 0;
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);
    virtual MagicSystem::Delivery GetDelivery() const = 0;

    void           Function150e80(PreloadableVisitor* a_visitor);  // compared: 0x150e80
    EffectSetting* SetCostliestEffect();                           // callee at 0x150aa0
    inline bool    HasAreaEffect() const;

    ItemArray<Effect*> effects;  // 58
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
