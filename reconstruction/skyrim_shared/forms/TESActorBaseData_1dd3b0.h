// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_9_o2.cpp:426 (TESActorBaseData::GetLevel)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:271 (TESActorBaseData::GetLevel)
// BaseFormComponent, TESForm, TESBoundAnimObject, TESSpellList, TESFullName, ActorValueOwner, BGSDestructibleObjectForm, BGSKeywordForm, Character, NiPointer: from skyrim_shared/actors/Actor_785fe0.h and its includes, labelled there
// TESActorBaseData::GetLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// TESActorBaseData, InitializeDataComponent, ClearDataComponent, CopyComponent, CopyFromTemplateForms, GetIsGhost, GetInvulnerable, Unk_07, GetVoiceType, a_rhs, a_templateForms, actorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// deathItem, voiceType, baseTemplateForm, templateForms, containerObjects, numContainerObjects, allowStolenItems, AIDATA_GAME, aiData, aggroRadius, skin, attackDataMap, perks, perkCount, BGSAttackDataMap, ContainerObject, PerkRankData, TESLevItem, TESObjectARMO, BGSVoiceType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBase, TESContainer, TESAIForm, BGSSkinForm, BGSAttackDataForm, BGSPerkRankArray, PlayerCharacter: EXE_RTTI STANDIN; partial views
// TESActorBase::Reset3DForLoadedActors: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); its body is in skyrim_shared/actors/TESActorBase_3b06b0.cpp, its source is named there
// AIDATA_GAME::flags: GUESS(low); as in the merged skyrim_shared/forms/TESAIForm_1de8d0.h
// unk40, unkA, unk18, unk20, a_flags: GUESS(low)
// g_player3230778: GUESS(low); the name and the type the merged units use, for example bsscript/Script_3595b0.h
// HasPCLevelMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPCLevelMultBit, kLevelMultScale: GUESS(low); the bit is the one of kPCLevelMult in CommonLibSSE-NG
// mult, playerBase: GUESS(low); locals
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/Actor_785fe0.h"

class BGSAttackDataMap;
class BGSVoiceType;
class TESActorBase;
class TESLevItem;
class TESObjectARMO;
struct ContainerObject;
struct PerkRankData;

// The part of an actor's record that holds its flags and its level.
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

// The basic data of an actor's record.
class TESActorBaseData : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kPCLevelMultBit = 7;

    // A level that follows the player's is stored in thousandths of it.
    static constexpr float kLevelMultScale = 1000.0f;

    void                  InitializeDataComponent() override;                          // 01
    void                  ClearDataComponent() override;                               // 02
    void                  CopyComponent(BaseFormComponent* a_rhs) override;            // 03
    virtual void          CopyFromTemplateForms(TESActorBase** a_templateForms);       // 04
    virtual bool          GetIsGhost() const;                                          // 05
    virtual bool          GetInvulnerable() const;                                     // 06
    virtual void          Unk_07();                                                    // 07
    virtual BGSVoiceType* GetVoiceType();                                              // 08

    std::uint16_t GetLevel() const;  // compared: 0x1dd3b0

    // Whether the level follows the player's.
    bool HasPCLevelMult() const { return ((actorData.actorBaseFlags >> kPCLevelMultBit) & 1) != 0; }

    ACTOR_BASE_DATA actorData;         // 08
    TESLevItem*     deathItem;         // 20
    BGSVoiceType*   voiceType;         // 28
    TESForm*        baseTemplateForm;  // 30
    TESForm**       templateForms;     // 38
    std::uint64_t   unk40[3];          // 40, the list of factions
};
static_assert(offsetof(TESActorBaseData, actorData) == 0x08, "TESActorBaseData::actorData offset");
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

// The items of a form.
class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};

struct AIDATA_GAME
{
    std::uint32_t flags;           // 0
    std::uint16_t aggroRadius[3];  // 4
    std::uint16_t unkA;            // A
};

// How an actor behaves, and its packages.
class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME   aiData;  // 08
    std::uint64_t unk18;   // 18, the first entry of the list of packages
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    BGSAttackDataMap* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
};

// The record of an actor. Partial view: its own virtual functions are left out.
class TESActorBase :
    public TESBoundAnimObject,         // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm,             // 110
    public BGSAttackDataForm,          // 128
    public BGSPerkRankArray            // 138
{
public:
    void Reset3DForLoadedActors(std::uint8_t a_flags);  // compared: 0x3b06b0
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// The player. Partial view.
class PlayerCharacter : public Character
{
};

extern NiPointer<PlayerCharacter> g_player3230778;  // data at 0x3230778
