// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names).
// Origin: independently decoded target, anonymous sibling and public declarations.
// SpellItem::IgnoreLOS, SpellItem::GetNoAbsorb, SpellItem::GetNoDualCastModifications: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/SpellItem.cpp:214
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/SpellItem.cpp:220
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/SpellItem.cpp:226
// SpellItem, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations adapted from include/RE/S/SpellItem.h, include/RE/M/MagicItem.h, include/RE/T/TESBoundObject.h, include/RE/T/TESForm.h, include/RE/T/TESFullName.h and include/RE/B/BGSKeywordForm.h, include/RE/B/BGSEquipType.h, include/RE/B/BGSMenuDisplayObject.h and include/RE/T/TESDescription.h.
// MagicItem::CalculateCost: CRASHLOGGER_PDB(59818@2026.10.24)
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once
#include <cstdint>
#include "../forms/TESForm.h"
class TESFile; class TESObjectREFR; class TESBoundObject; class TESWaterForm; class NiAVObject; class BGSVoiceType; class BSString; class Actor;
enum class ActorValue : int;
namespace MagicSystem { enum class SpellType : int; enum class CastingType : int; enum class Delivery : int; }
class TESObject : public TESForm { public:
virtual void                        Unk_3B(void);
virtual bool                        IsBoundAnimObject();
virtual TESWaterForm* GetWaterType() const;
virtual bool          IsAutoCalc() const;
virtual void                        SetAutoCalc(bool a_autoCalc);
virtual NiAVObject*                 Clone3D(TESObjectREFR* a_ref, bool a_arg3);
virtual void                        UnClone3D(TESObjectREFR* a_ref);
virtual bool                        IsMarker();
virtual bool                        IsOcclusionMarker();
virtual bool                        ReplaceModel();
virtual std::uint32_t               IncRef();
virtual std::uint32_t               DecRef();
virtual NiAVObject*                 LoadGraphics(TESObjectREFR* a_ref);
};
class TESBoundObject : public TESObject { public:
virtual void                        SetObjectVoiceType(BGSVoiceType* a_voiceType);
virtual BGSVoiceType* GetObjectVoiceType() const;
virtual NiAVObject*                 Clone3D(TESObjectREFR* a_ref);
virtual bool                        ReplaceModel(const char* a_str);
virtual bool                        GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);
virtual bool                        CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3);
virtual void                        HandleRemoveItemFromContainer(TESObjectREFR* a_container);
virtual void                        OnRemove3D(NiAVObject* a_obj3D);
virtual void                        OnCheckModels();
virtual void                        OnCopyReference();
virtual void                        OnFinishScale();
};
class MagicItem : public TESBoundObject { public: struct Data { int costOverride; unsigned flags; }; struct SkillUsageData;
virtual MagicSystem::SpellType   GetSpellType() const = 0;
virtual void                                   SetCastingType(MagicSystem::CastingType a_type);
virtual MagicSystem::CastingType GetCastingType() const = 0;
virtual void                                   SetDelivery(MagicSystem::Delivery a_delivery);
virtual MagicSystem::Delivery    GetDelivery() const = 0;
virtual bool                     IsValidDelivery(MagicSystem::Delivery a_delivery);
virtual float                    GetFixedCastDuration() const;
virtual float                    GetRange() const;
virtual bool                     IgnoresResistance() const;
virtual bool                     IgnoreLOS() const;
virtual bool                     IsFood() const;
virtual bool                     GetNoAbsorb() const;
virtual bool                     GetNoDualCastModifications() const;
virtual bool                                   GetSkillUsageData(SkillUsageData& a_data) const;
virtual bool                     IsPoison() const;
virtual bool                     IsMedicine() const;
virtual void                                   AdjustCost(float& a_cost, Actor* a_actor) const;
virtual float                    GetChargeTime() const;
virtual std::uint32_t            GetMaxEffectCount() const;
virtual ActorValue               GetAssociatedSkill() const;
virtual bool                     IsTwoHanded() const;
virtual std::uint32_t            GetChunkID() = 0;
virtual void                                   CopyMagicItemData(MagicItem* a_src) = 0;
virtual void                                   LoadMagicItemChunk(TESFile* a_mod, std::uint32_t a_chunkID);
virtual void                                   LoadChunkDataPostProcess(TESFile* a_mod);
virtual const Data*              GetData1() const = 0;
float CalculateCost(Actor* a_actor);  // callee at 0x151780
};
class SpellItem : public MagicItem { public: bool IgnoreLOS() const override; bool GetNoAbsorb() const override; bool GetNoDualCastModifications() const override; };
