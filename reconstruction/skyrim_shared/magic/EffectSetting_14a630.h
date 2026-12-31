// Source exposure: mixed (community declarations and the pinned image).
// Code origin: original reconstruction using the declarations labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting, EffectSetting::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, BSFixedString, _data, fullName, BGSMenuDisplayObject, BGSKeywordForm, BGSKeyword, TESCondition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::InitItemImpl, TESCondition::InitItem, BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); RemoveElements is filed under BSTArray
// EffectSettingData, SoundPair, effectSounds, conditions, TESConditionItem, head, BGSSoundDescriptorForm, BGSProjectileData, menuDispObject, keywords, numKeywords, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH, TESEffectShader, BGSProjectile, BGSExplosion, BGSArtObject, BGSImpactDataSet, BGSDualCastData, BGSReferenceEffect, SpellItem, TESImageSpaceModifier, BGSPerk: STANDIN EXE_RTTI
// TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm_GetFile, TESForm_AddCompileIndex, TESForm_LookupByID: STANDIN GUESS(low); local free function names for the three TESForm members
// FormReference, SoundArray, SoundStorage, length, EffectArchetypeInfo, g_effectArchetypeInfo, flagsAndTypes, InitComponent, Function559a10, unk0C, unk20, unk58, unk84, unk158, unk180: GUESS(low)
#pragma once

#include <cstdint>

#include "../forms/FreeFunction_1e60b0.h"
#include "../forms/MagicItem_1f3560.h"

// The shared form supplies the flags and virtual slots. The effect needs typed unresolved
// references in place of the untyped pointer members of the other effect unit.
class TESObjectLIGH : public TESForm {};
class TESEffectShader : public TESForm {};
class BGSExplosion : public TESForm {};
class BGSArtObject : public TESForm {};
class BGSImpactDataSet : public TESForm {};
class BGSDualCastData : public TESForm {};
class BGSReferenceEffect : public TESForm {};
class SpellItem : public MagicItem {};
class TESImageSpaceModifier : public TESForm {};
class BGSPerk : public TESForm {};

class BGSProjectile : public TESForm
{
public:
    std::uint8_t unk20[0x60];     // 20
    std::uint32_t flagsAndTypes;  // 80, flags and projectile types read as one word
    std::uint8_t unk84[0xB4];     // 84
};
static_assert(sizeof(BGSProjectile) == 0x138, "projectile size");

class BGSSoundDescriptorForm : public TESForm
{
public:
    static BGSSoundDescriptorForm* Function559a10(FormID a_id);
};

class BSFixedString
{
public:
    const char* _data;  // 00
};

class TESFullName : public BaseFormComponent
{
public:
    BSFixedString fullName;  // 08
};

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    void InitComponent(TESForm* a_owner);

    TESBoundObject* menuDispObject;  // 08
};

class BGSKeyword;

class BGSKeywordForm : public BaseFormComponent
{
public:
    void InitComponent(TESForm* a_owner);

    BGSKeyword** keywords;     // 08
    std::uint32_t numKeywords; // 10
};

struct TESConditionItem;

class TESCondition
{
public:
    void InitItem(TESForm* a_owner);

    TESConditionItem* head;  // 00
};

struct EffectArchetypeInfo
{
    std::uint32_t flags;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(EffectArchetypeInfo) == 0x18, "archetype info size");
extern EffectArchetypeInfo g_effectArchetypeInfo[];

// header-gap TESForm: GetFile, AddCompileIndex and LookupByID are absent from forms/TESForm.h.
TESFile* TESForm_GetFile(const TESForm* a_form, std::int32_t a_index);
void TESForm_AddCompileIndex(FormID& a_id, TESFile* a_file);
TESForm* TESForm_LookupByID(FormID a_id);

// The low 32 bits hold a file-local ID until the effect resolves its references.
template <class T>
union FormReference
{
    FormID id;
    T* value;
};

class BSTArrayBase
{
public:
    void RemoveElements(void* a_items, std::uint32_t a_destination, std::uint32_t a_source,
                        std::uint32_t a_count, std::uint32_t a_elementSize);

    std::uint32_t length;  // 00
};

class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm
{
public:
    struct EffectSettingData
    {
        std::uint32_t flags;                                 // 00
        float baseCost;                                      // 04
        FormReference<TESForm> associatedForm;               // 08
        std::uint32_t associatedSkill;                       // 10
        std::uint32_t resistVariable;                        // 14
        std::int16_t numCounterEffects;                      // 18
        FormReference<TESObjectLIGH> light;                  // 20
        float taperWeight;                                   // 28
        FormReference<TESEffectShader> effectShader;         // 30
        FormReference<TESEffectShader> enchantShader;        // 38
        std::int32_t minimumSkill;                           // 40
        std::int32_t spellmakingArea;                        // 44
        float spellmakingChargeTime;                         // 48
        float taperCurve;                                    // 4C
        float taperDuration;                                 // 50
        float secondAVWeight;                                // 54
        std::uint32_t archetype;                             // 58
        std::uint32_t primaryAV;                             // 5C
        FormReference<BGSProjectile> projectileBase;         // 60
        FormReference<BGSExplosion> explosion;               // 68
        std::uint32_t castingType;                           // 70
        std::uint32_t delivery;                              // 74
        std::uint32_t secondaryAV;                           // 78
        FormReference<BGSArtObject> castingArt;              // 80
        FormReference<BGSArtObject> hitEffectArt;            // 88
        FormReference<BGSImpactDataSet> impactDataSet;       // 90
        float skillUsageMult;                                // 98
        FormReference<BGSDualCastData> dualCastData;         // A0
        float dualCastScale;                                 // A8
        FormReference<BGSArtObject> enchantEffectArt;        // B0
        FormReference<BGSReferenceEffect> hitVisuals;        // B8
        FormReference<BGSReferenceEffect> enchantVisuals;    // C0
        FormReference<SpellItem> equipAbility;               // C8
        FormReference<TESImageSpaceModifier> imageSpaceMod;  // D0
        FormReference<BGSPerk> perk;                         // D8
        std::uint32_t castingSoundLevel;                     // E0
        float aiScore;                                       // E4
        float aiDelayTimer;                                  // E8
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "effect data size");

    struct SoundPair
    {
        std::uint32_t id;                             // 00
        FormReference<BGSSoundDescriptorForm> sound;  // 08
    };
    static_assert(sizeof(SoundPair) == 0x10, "sound pair size");

    struct SoundStorage
    {
        SoundPair* items;        // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
    };

    struct SoundArray : SoundStorage, BSTArrayBase
    {
    };
    static_assert(sizeof(SoundArray) == 0x18, "sound array size");

    void InitItemImpl() override;  // 13

    std::uint8_t unk58[0x10];  // 058
    EffectSettingData data;    // 068
    std::uint8_t unk158[0x10]; // 158
    SoundArray effectSounds;   // 168
    std::uint8_t unk180[0x10]; // 180
    TESCondition conditions;   // 190
};
static_assert(sizeof(EffectSetting) == 0x198, "effect setting size");
