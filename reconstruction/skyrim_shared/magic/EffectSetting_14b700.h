// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; declarations adapted from the pinned MIT community headers.
// Origin: community declarations and target analysis.
// Labels: v2
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSReferenceEffect, BGSDualCastData, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); adapted from include/RE/B/BGSReferenceEffect.h, include/RE/B/BGSDualCastData.h and include/RE/T/TESBoundObject.h.
#pragma once
#include <cstdint>
#include <cstddef>
// Names and member offsets follow CharmedBaryon/CommonLibSSE-NG
// b93280e832f263dbef44e44cbe2936622a02f91a (MIT) and meh321/AddressLibraryDatabase 0379cb6
// (used with the author's permission as reported by the maintainer).
// TESForm::ClearData's empty body necessarily coincides with the FNV decompilation's.
// Every class other than TESForm and
// BaseFormComponent is a minimal stand-in that declares only the members and virtual slots the
// compared code needs; the layouts of the stand-ins are not claimed to match the game.

#include "../forms/TESForm_2b68d0.h"
#include "../../bscore/BSFixedString.h"

inline BaseFormComponent::~BaseFormComponent() {}
class TESFullName : public BaseFormComponent { public: ~TESFullName() override {} void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; virtual std::uint32_t GetFullNameLength() const; virtual const char* GetFullName() const; BSFixedString fullName; };
class BGSKeywordForm : public BaseFormComponent { public: ~BGSKeywordForm() override; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void** keywords; std::uint32_t numKeywords; };
struct TESCondition { void* head; void Clear(); void Resolve(TESForm*); };
// ArrayOwner, ClearArray, ResetArrayCount, ReleaseArray: GUESS(low); represented heap array ownership.
void ClearArray(void*); void ResetArrayCount(std::uint32_t*); void ReleaseArray(void*);
struct ArrayOwner {
 void** data; std::uint32_t capacity; std::uint32_t allocatorState; std::uint32_t count; std::uint32_t unknown14;
 ~ArrayOwner() { if(data) { ClearArray(this); count=0; } else ResetArrayCount(&count); ReleaseArray(this); }
};
static_assert(sizeof(ArrayOwner)==0x18,"heap array size");
class TESEffectShader; class BGSArtObject; class BGSProjectile; class BGSExplosion; class BGSImpactDataSet;
class TESBoundObject : public TESForm { public: struct BoundData { short min[3]; short max[3]; } boundData; };
class BGSReferenceEffect : public TESForm { public: struct Data { BGSArtObject* artObject; TESEffectShader* effectShader; unsigned flags; } data; };
class BGSDualCastData : public TESBoundObject { public: struct Data { BGSProjectile* projectile; BGSExplosion* explosion; TESEffectShader* effectShader; BGSArtObject* hitEffectArt; BGSImpactDataSet* impactDataSet; unsigned flags; } data; };
struct EffectSettingData { std::uint32_t flags; float baseCost; void* associatedForm; std::uint32_t associatedSkill; std::uint32_t resistVariable; std::int16_t numCounterEffects; void* light; float taperWeight; TESEffectShader* effectShader; TESEffectShader* enchantShader; std::int32_t minimumSkill; std::int32_t spellmakingArea; float spellmakingChargeTime; float taperCurve; float taperDuration; float secondAVWeight; std::uint32_t archetype; std::uint32_t primaryAV; void* projectileBase; void* explosion; std::uint32_t castingType; std::uint32_t delivery; std::uint32_t secondaryAV; void* castingArt; void* hitEffectArt; void* impactDataSet; float skillUsageMult; BGSDualCastData* dualCastData; float dualCastScale; void* enchantEffectArt; BGSReferenceEffect* hitVisuals; void* enchantVisuals; void* equipAbility; void* imageSpaceMod; void* perk; std::uint32_t castingSoundLevel; float aiScore; float aiDelayTimer; }; static_assert(sizeof(EffectSettingData)==0xF0,"effect DATA size");
class BGSMenuDisplayObject : public BaseFormComponent { public: ~BGSMenuDisplayObject() override; void InitializeDataComponent() override; void ClearDataComponent() override; void CopyComponent(BaseFormComponent*) override; void* menuDispObject; };
struct EffectList { void* value; void* next; };
class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm { public: void ClearData() override; TESEffectShader* GetEffectShader(bool); void* filterValidationFunction; void* filterValidationItem; EffectSettingData data; EffectList counterEffects; ArrayOwner effectSounds; BSFixedString magicItemDescription; std::int32_t effectLoadedCount,associatedItemLoadedCount; TESCondition conditions; }; static_assert(sizeof(EffectSetting)==0x198,"effect setting size");

