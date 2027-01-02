// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 4 sibling; the image's run-time type information; CrashLogger PDB names and merged units of this project, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405b76b0.cpp:235
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_7_o2.cpp:130 resembles ResolveFormPointer (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESNPC::InitItemImpl, PlayerCharacter::SetCharGenRace, IsFlagSet, IsFormFlagSet, from f4g_1405b76b0.cpp (CC0-1.0); TESNPC::Function3c28e0, from the merged TESNPC_3c28e0.cpp
// TESNPC, TESActorBase, TESActorBaseData, TESSpellList, TESAIForm, BGSSkinForm, BGSAttackDataForm, BGSPerkRankArray, TESRaceForm, BGSOverridePackCollection, TESRace: STANDIN EXE_RTTI; partial views with their full base lists, TESRace with its first base only
// BGSColorForm, BGSTextureSet, BGSHeadPart, BGSListForm, BGSOutfit, TESClass, TESCombatStyle, TESFaction, TESObjectARMO, PlayerCharacter, MenuOpenCloseEvent: STANDIN EXE_RTTI; partial views with their first bases only; most are empty because only the class is needed for a cast
// InitItemImpl, GetHasPLSpecTex, GetCombatStyle, SetCombatStyle, a_combatStyle, FormType, Faction, FormList, Outfit, BGSAttackDataMap, PerkRankData, CreatureSounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// color, flags, TintAsset, Presets, presets, colors, defaultValues, indices, ACTOR_BASE_DATA, ACTOR_BASE_DATA::actorBaseFlags, actorData, SpellData, actorEffects, skin, attackDataMap, perks, perkCount, race, HeadRelatedData, hairColor, faceDetails, Layer, tintColor, tintIndex, preset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// npcClass, headRelatedData, giftFilter, combatStyle, height, weight, soundCreature, creatureSounds, farSkin, defaultOutfit, sleepOutfit, defaultPackList, crimeFaction, headParts, numHeadParts, tintLayers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two sounds are in a union named Sounds there
// kIsChargenFacePresetBit, kUsesTemplateBit, kInitializedBit: GUESS(low); after the masks of the same names without Bit in the community headers
// GetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of TESForm there
// ChangeFlag, kAIData, kNPCSkills: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCharGenRace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::charGenRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCharGenRace::a_race: GUESS(low)
// InitComponent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged TESActorBaseData_1dc840.h and TESSpellList_1f0e80.h, which define two of these functions. The merged TESAIForm_1de8d0.h calls that of TESAIForm ClearPackageList (a guess there) and leaves out its argument, which this caller passes
// TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// AIDATA_GAME, aiData, PackageList, packages, aiPackages, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); AIDATA_GAME is a partial view
// AIDATA_GAME::flags: GUESS(low); as in the merged TESAIForm_1de8d0.h
// TESObjectREFR, Actor, Character: STANDIN EXE_RTTI; partial views
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; only named
// ActorValueOwner, ActorValue, ActorState, MagicTarget, IPostAnimationChannelUpdateFunctor, BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder, TESBoundAnimObject, TESFullName, TESContainer, BSSimpleList, BSTArray, TESForm::AddChange: from the included headers, labelled there
// GenerateFlattenedHeadPartArray, CopyHeadPartsFrom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged TESNPC_3c39c0.h and TESNPC_3c5960.h
// AddCompileIndex: CRASHLOGGER_PDB(59818@2026.10.24); a static member of TESForm there
// LookupFormByID, GetBaseTemplateForm, InitItem, VisitPerksWithContext, ReportProblem21fe70, InitDestructibleForm, StoredFormID, GetTintAsset: GUESS(low); as in merged units
// NiPointer<PlayerCharacter> as the type of g_player3230778: GUESS(low); as in the merged skyrim_shared/saveload/BGSSaveLoadManager_623310.h
// OBJ_REFR, objectReference, TESObjectREFR::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_player3230778, g_chargenFacePresets31e0538, g_badTintPresetFormat185f2b0, GetDefaultCombatStyle269db0, ResolveForms1e01d0, InitKeywordForm1d89d0, Function3b0090, Function3c5850, Function3c28e0, Function3c66f0, ResolveFormPointer, ResolveFormID, IsFlagSet, IsFormFlagSet, kPlayerBaseID: GUESS(low)
// a_bit, Function3b0090::a_set, GetTintAsset::a_index, CopyHeadPartsFrom::a_count, T, a_owner, a_context, a_headParts, a_items, a_out, a_outCount, a_formID, a_file, a_format, a_form, a_component, a_pointer, every unk field: GUESS(low)
// storedID, headDataID, form, i, j, flattened, count, layer, asset, presetID, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray_3c39c0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/actors/ActorState_785fe0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSAttackDataMap;
class BSTransformDeltaEvent;
class MenuOpenCloseEvent;
class TESNPC;
class TESPackage;
class bhkCharacterMoveFinishEvent;
struct PerkRankData;
struct SpellData;

enum class FormType : std::uint8_t
{
    Faction = 0x0B,
    FormList = 0x5B,
    Outfit = 0x7C,
};

// A color that the players can pick from.
class BGSColorForm :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    std::uint32_t color;  // 30
    std::uint32_t flags;  // 34
};

class BGSHeadPart : public TESForm
{
};

class BGSListForm : public TESForm
{
};

class BGSOutfit : public TESForm
{
};

class BGSTextureSet : public TESBoundObject
{
};

class TESClass : public TESForm
{
};

class TESCombatStyle : public TESForm
{
};

class TESFaction : public TESForm
{
};

class TESObjectARMO : public TESBoundObject
{
};

// The sounds of a creature.
class CreatureSounds
{
public:
    void InitItem(TESNPC* a_owner);  // callee at 0x3aefc0
};

// A race. Partial view: the members are left out.
class TESRace : public TESForm
{
public:
    // One of the masks that a face can be painted with.
    struct TintAsset
    {
        struct Presets
        {
            BSTArray<BGSColorForm*> colors;         // 00
            BSTArray<float>         defaultValues;  // 18
            BSTArray<std::uint16_t> indices;        // 30
        };

        std::uint64_t unk00[4];  // 00
        Presets       presets;   // 20
    };
    static_assert(sizeof(TintAsset) == 0x68, "TintAsset size");

    TintAsset* GetTintAsset(std::uint16_t a_index) const;  // callee at 0x3e8380
};

// The flags of an actor base. Partial view: its level and the other settings are left out.
struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;  // 00
    std::uint32_t unk04[5];        // 04
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

// The settings that every actor base has.
class TESActorBaseData : public BaseFormComponent
{
public:
    static constexpr std::uint32_t kIsChargenFacePresetBit = 2;
    static constexpr std::uint32_t kUsesTemplateBit = 8;

    ~TESActorBaseData() override;  // 00

    void     InitComponent(TESForm* a_owner);  // callee at 0x1dc840
    TESForm* GetBaseTemplateForm() const;      // callee at 0x1dcb20

    // Whether a flag of the actor base is set.
    bool IsFlagSet(std::uint32_t a_bit) const { return (actorData.actorBaseFlags >> a_bit) & 1; }

    ACTOR_BASE_DATA actorData;  // 08
    std::uint64_t   unk20[7];   // 20
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESSpellList : public BaseFormComponent
{
public:
    ~TESSpellList() override;  // 00

    void InitComponent(TESForm* a_owner);  // callee at 0x1f0e80

    SpellData* actorEffects;  // 08
};

// What guides an actor's decisions.
struct AIDATA_GAME
{
    std::uint32_t flags;     // 00
    std::uint8_t  unk04[8];  // 04
};
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME size");

// The packages of an actor base.
struct PackageList
{
    BSSimpleList<TESPackage*> packages;  // 00
};
static_assert(sizeof(PackageList) == 0x10, "PackageList size");

class TESAIForm : public BaseFormComponent
{
public:
    ~TESAIForm() override;  // 00

    void InitComponent(TESForm* a_owner);  // callee at 0x1de8d0

    AIDATA_GAME aiData;      // 08
    PackageList aiPackages;  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class BGSSkinForm : public BaseFormComponent
{
public:
    ~BGSSkinForm() override;  // 00

    void InitComponent(TESForm* a_owner);  // callee at 0x1db940

    TESObjectARMO* skin;  // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    ~BGSAttackDataForm() override;  // 00

    void InitComponent(TESForm* a_owner);  // callee at 0x1d1ba0

    BGSAttackDataMap* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    ~BGSPerkRankArray() override;  // 00

    void VisitPerksWithContext(void* a_context);  // callee at 0x1db360

    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
    std::uint32_t unk14;      // 14
};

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
    virtual bool            GetHasPLSpecTex() const;                        // 53
    virtual TESCombatStyle* GetCombatStyle();                               // 54
    virtual void            SetCombatStyle(TESCombatStyle* a_combatStyle);  // 55

    void Function3b0090(bool a_set);  // callee at 0x3b0090
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    ~TESRaceForm() override;  // 00

    void InitComponent(TESForm* a_owner);  // callee at 0x1ef7a0

    TESRace* race;  // 08
};

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    ~BGSOverridePackCollection() override;  // 00

    void InitComponent(TESForm* a_owner);  // callee at 0x1dacd0

    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// Whether one of the flags that every form has is set.
inline bool IsFormFlagSet(const TESForm* a_form, std::uint32_t a_bit)
{
    return (a_form->formFlags >> a_bit) & 1;
}

// The number of a form.
inline std::uint32_t GetFormID(const TESForm* a_form)
{
    return a_form->formID;
}

// The base form of a person or creature.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    static constexpr std::uint32_t kPlayerBaseID = 7;
    static constexpr std::uint32_t kInitializedBit = 3;

    struct HeadRelatedData
    {
        BGSColorForm*  hairColor;    // 00
        BGSTextureSet* faceDetails;  // 08
    };

    struct Layer
    {
        std::uint32_t tintColor;  // 00
        std::uint16_t tintIndex;  // 04
        std::uint16_t preset;     // 06
    };

    // What a saved game has to note about an actor base.
    enum ChangeFlag : std::uint32_t
    {
        kAIData = 1 << 3,
        kNPCSkills = 1 << 9
    };

    void InitItemImpl() override;  // 13; compared: 0x3c1570

    void GenerateFlattenedHeadPartArray(BSScrapArray<BGSHeadPart*>& a_headParts);  // callee at 0x3c39c0
    void Function3c5850();                                                         // callee at 0x3c5850
    void CopyHeadPartsFrom(BGSHeadPart* const* a_items, std::uint32_t a_count, BGSHeadPart**& a_out, std::uint32_t& a_outCount);  // callee at 0x3c5960
    void Function3c66f0();                                                         // callee at 0x3c66f0

    // guess: brings the values that follow from race and class up to date, and notes the change for the saved game.
    void Function3c28e0()
    {
        if (race && npcClass) {
            if (IsAutoCalc()) {
                Function3c66f0();
            }
            AddChange(kAIData | kNPCSkills);
        }
    }

    std::uint64_t    unk190[6];        // 190
    TESClass*        npcClass;         // 1C0
    HeadRelatedData* headRelatedData;  // 1C8
    BGSListForm*     giftFilter;       // 1D0
    TESCombatStyle*  combatStyle;      // 1D8
    std::uint64_t    unk1E0[3];        // 1E0
    float            height;           // 1F8
    float            weight;           // 1FC
    // The flag for a template tells which one is in use: set for the sounds, else another actor base that lends its own.
    union
    {
        TESNPC*         soundCreature;
        CreatureSounds* creatureSounds;
    };                                 // 200
    std::uint64_t     unk208;              // 208
    TESObjectARMO*    farSkin;             // 210
    BGSOutfit*        defaultOutfit;       // 218
    BGSOutfit*        sleepOutfit;         // 220
    BGSListForm*      defaultPackList;     // 228
    TESFaction*       crimeFaction;        // 230
    BGSHeadPart**     headParts;           // 238
    std::uint8_t      numHeadParts;        // 240
    std::uint8_t      unk241[0x1F];        // 241
    BSTArray<Layer*>* tintLayers;          // 260
};
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");

// The data a reference is placed with. Partial view: the object it stands for.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint64_t   unk08[3];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object. Partial view, like the two classes after it.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

class Character : public Actor
{
};

// The player. Partial view.
class PlayerCharacter : public Character
{
public:
    // Changes the race that the player has in the character menu.
    void SetCharGenRace(TESRace* a_race) { charGenRace = a_race; }

    std::uint8_t unk0E8[0xA60];  // 0E8
    TESRace*     charGenRace;    // B48
};
static_assert(offsetof(PlayerCharacter, charGenRace) == 0xB48, "PlayerCharacter::charGenRace offset");

extern NiPointer<PlayerCharacter> g_player3230778;  // rva: 0x3230778
extern BSSimpleList<TESNPC*> g_chargenFacePresets31e0538;  // rva: 0x31e0538
extern const char            g_badTintPresetFormat185f2b0[];   // rva: 0x185f2b0

void AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                 // callee at 0x1e5860
TESCombatStyle* GetDefaultCombatStyle269db0();                   // callee at 0x269db0
void ReportProblem21fe70(const char* a_format, ...);             // callee at 0x21fe70

void ResolveForms1e01d0(TESContainer* a_component, TESForm* a_owner);              // callee at 0x1e01d0
void InitDestructibleForm(BGSDestructibleObjectForm* a_component, TESForm* a_owner);  // callee at 0x1d2dc0
void InitKeywordForm1d89d0(BGSKeywordForm* a_component, TESForm* a_owner);         // callee at 0x1d89d0

// A form pointer of a record that has not been resolved yet holds the form ID.
template <class T>
inline std::uint32_t StoredFormID(T* a_pointer)
{
    return static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_pointer));
}

// Looks up the form with an ID of the owner's file; a_formID becomes the full ID. False when it names no form of that kind, an empty ID is fine.
template <class T>
inline bool ResolveFormID(const TESForm* a_owner, std::uint32_t& a_formID, T*& a_pointer)
{
    if (a_formID) {
        AddCompileIndex(a_formID, a_owner->GetFile(-1));
        a_pointer = dynamic_cast<T*>(LookupFormByID(a_formID));
        if (a_pointer) {
            return true;
        }
        return false;
    }
    return true;
}

// Turns the form ID that a pointer of a record holds into the form; a_formID receives the full ID.
template <class T>
inline bool ResolveFormPointer(const TESForm* a_owner, T*& a_pointer, std::uint32_t& a_formID)
{
    a_formID = StoredFormID(a_pointer);
    return ResolveFormID(a_owner, a_formID, a_pointer);
}
