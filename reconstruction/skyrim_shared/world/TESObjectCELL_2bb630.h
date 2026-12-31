// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; the included headers bscore/BSReadWriteLock.h and bscore/BSTArray_3def40.h).
// Code origin: original reconstruction from the pinned image listing; follows TESObjectCELL_2bb860
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, TESWorldSpace, BGSEncounterZone, ExtraDataList, LOADED_CELL_DATA, TESNPC, TESActorBase, TESActorBaseData, TESBoundObject, TESFaction, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::GetBaseObject, TESForm::formID, TESForm::formType, TESObjectCELL::cellFlags, TESObjectCELL::extraList, TESObjectCELL::worldSpace, TESObjectCELL::loadedData, TESObjectCELL::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_RANK, faction, rank, ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, TESActorBaseData::actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, TESLevItem, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::encounterZone, LOADED_CELL_DATA::encounterZone, kIsInteriorCell, NPC, Faction, FormType, TESFullName::fullName, rank, actorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetRank, ExtraDataList::GetOwner, ExtraDataList::GetEncounterZone, BGSRelationship, BGSRelationship::GetRelationshipFavorPointsValue: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::GetEncounterZone: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSEncounterZone::zoneOwner, gDefaultEncounterZone, TESActorBaseData::Function1dd650, PlayerCharacter::Function75b060, g_player3230778: GUESS(low)
// TESObjectCELL::Function2bb630, TESObjectCELL::GetOwnerInline, TESObjectCELL::IsOwnerOrInOwningFaction, TESObjectREFR::Function300440, TESObjectREFR::baseObject, kPlayerBaseID, kNoRank, npc, owner, zone, owned, result, a_ref, refOwner, target, other, isPlayer: GUESS(low)
// TESForm::unk08, TESForm::unk10, TESForm::unk18, TESForm::unk1B, TESBoundObject::unk20, TESObjectCELL::unk30, TESObjectCELL::unk42, TESObjectCELL::unk68, TESWorldSpace::unk000, LOADED_CELL_DATA::unk000, BGSEncounterZone::unk28, TESObjectREFR::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_3def40.h"

enum class FormType : std::uint8_t
{
    Faction = 0x0B,
    NPC = 0x2B
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    void*         unk08;   // 08
    std::uint32_t unk10;   // 10
    std::uint32_t formID;  // 14
    std::uint16_t unk18;   // 18
    FormType      formType;  // 1A
    std::uint8_t  unk1B;   // 1B
};
static_assert(0x20 == sizeof(TESForm), "the form base takes 0x20 bytes");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

class TESFaction : public TESForm
{
};

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];
};
static_assert(0x30 == sizeof(TESBoundObject), "the bound object base takes 0x30 bytes");

class BGSVoiceType;
class TESLevItem;

struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

class TESActorBaseData : public BaseFormComponent
{
public:
    std::int8_t Function1dd650(const TESFaction* faction, bool isPlayer) const;

    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESActorBase : public TESBoundObject, public TESActorBaseData
{
};

class TESNPC : public TESActorBase
{
};

class TESObjectREFR
{
public:
    TESBoundObject* GetBaseObject();   // callee at 0x69dcd0
    TESForm*        Function300440();  // callee at 0x300440

    std::uint8_t unk00[0x40];  // 00
    TESForm*     baseObject;   // 40
};

class PlayerCharacter : public TESObjectREFR
{
public:
    std::int32_t Function75b060(TESFaction* faction);
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class BGSRelationship
{
public:
    static std::int32_t GetRelationshipFavorPointsValue(TESForm* npc, TESForm* other);
};

class BGSEncounterZone : public TESForm
{
public:
    TESForm*     zoneOwner;  // 20
    std::uint8_t unk28[0x8];
};

extern BGSEncounterZone* gDefaultEncounterZone;  // data at 0x31a5728

struct BSExtraData;

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    std::int32_t      GetRank();           // callee at 0x164600
    TESForm*          GetOwner();          // callee at 0x164570
    BGSEncounterZone* GetEncounterZone();  // callee at 0x16a0a0

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(0x20 == sizeof(ExtraDataList), "ExtraDataList size");

class TESWorldSpace
{
public:
    std::uint8_t      unk000[0x220];  // 000
    BGSEncounterZone* encounterZone;  // 220
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "TESWorldSpace::encounterZone offset");

struct LOADED_CELL_DATA
{
    std::uint8_t      unk000[0x160];  // 000
    BGSEncounterZone* encounterZone;  // 160
};
static_assert(offsetof(LOADED_CELL_DATA, encounterZone) == 0x160, "LOADED_CELL_DATA::encounterZone offset");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint16_t
    {
        kIsInteriorCell = 1 << 0
    };

    enum : std::int32_t
    {
        kNoRank = -1
    };

    enum : std::uint32_t
    {
        kPlayerBaseID = 7
    };

    bool Function2bb630(TESObjectREFR* a_ref);  // compared: 0x2bb630

    BGSEncounterZone* GetEncounterZone()
    {
        if (loadedData) {
            return loadedData->encounterZone;
        }
        BGSEncounterZone* zone = extraList.GetEncounterZone();
        if (!zone && !(cellFlags & kIsInteriorCell) && worldSpace) {
            zone = worldSpace->encounterZone;
        }
        return zone;
    }

    TESForm* GetOwner();  // callee at 0x2be530

    TESForm* GetOwnerInline()
    {
        TESForm* owner = extraList.GetOwner();
        if (!owner) {
            BGSEncounterZone* zone = GetEncounterZone();
            if (zone && zone != gDefaultEncounterZone) {
                owner = zone->zoneOwner;
            }
        }
        return owner;
    }

    bool IsOwnerOrInOwningFaction(TESNPC* npc)
    {
        std::int32_t rank = extraList.GetRank();
        if (rank == kNoRank) {
            rank = 0;
        }
        TESForm* owner = GetOwnerInline();
        bool owned = false;
        if (owner && npc) {
            if (owner->formType == FormType::NPC) {
                if (owner == npc) {
                    owned = true;
                } else if (npc == g_player3230778->baseObject) {
                    if (BGSRelationship::GetRelationshipFavorPointsValue(g_player3230778->GetBaseObject(), owner) > 0) {
                        owned = true;
                    }
                }
            } else {
                TESFaction* faction = nullptr;
                if (owner->formType == FormType::Faction) {
                    faction = static_cast<TESFaction*>(owner);
                }
                if (faction) {
                    const TESActorBaseData* actorData = npc;
                    if (actorData->Function1dd650(faction, npc->formID == kPlayerBaseID) >= rank) {
                        owned = true;
                    } else if (npc == g_player3230778->baseObject) {
                        if (g_player3230778->Function75b060(faction) > 0) {
                            owned = true;
                        }
                    }
                }
            }
        }
        return owned;
    }

    std::uint8_t      unk30[0x10];   // 030
    std::uint16_t     cellFlags;     // 040
    std::uint8_t      unk42[0x6];    // 042
    ExtraDataList     extraList;     // 048
    std::uint8_t      unk68[0xC0];   // 068
    TESWorldSpace*    worldSpace;    // 128
    LOADED_CELL_DATA* loadedData;    // 130
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "the extra data sits at 0x48");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "the world space sits at 0x128");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "the loaded data sits at 0x130");
