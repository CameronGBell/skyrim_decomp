// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; a Fallout 4 sibling name through a merged header; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu, BSSceneGraph, SceneGraph, MenuEventHandler, TESCamera, TESNPC, TESActorBase, TESActorBaseData, TESContainer, TESSpellList, TESAIForm, TESFullName, BGSDestructibleObjectForm, BGSSkinForm, BGSKeywordForm, BGSAttackDataForm, BGSPerkRankArray, TESRaceForm, BGSOverridePackCollection: EXE_RTTI STANDIN; partial views. The merged RaceSexMenu_9718d0.h cannot be included: its camera and name classes leave out the slots called here
// RaceSexMenu::Accept, RaceSexMenu::PostCreate, a_processor, CallbackProcessor, unk040, camera, unk140, unk170, unk188, unk190, unk194, sex, unk19C, unk19E, unk1A0, unk1A1, unk1A2, unk1A4, RaceSexCamera, SetCameraRoot, a_root, Update, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled, TESCameraState, registered, GetFullNameLength, GetFullName, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, fullName, MenuControls, MenuControls::RegisterHandler, a_handler, BSScaleformManager, LoadMovie, a_menu, a_viewOut, a_fileName, a_mode, a_backGroundAlpha, ScaleModeType, kExactFit, UIMessageQueue, UIMessageQueue::AddMessage, a_menuName, a_type, a_data, UI_MESSAGE_TYPE, kHide, IUIMessageData, NiQuaternion, w, x, y, z, unk0D, SceneGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_RANK, ACTOR_BASE_DATA, faction, rank, actorBaseFlags, magickaOffset, staminaOffset, level, calcLevelMin, calcLevelMax, speedMult, baseDisposition, templateUseFlags, healthOffset, bleedoutOverride, actorData, deathItem, voiceType, baseTemplateForm, templateForms, factions, containerObjects, numContainerObjects, allowStolenItems, actorEffects, aiData, aiPackages, keywords, numKeywords, data, skin, attackDataMap, perks, perkCount, race, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/Actor_6ad970.h
// FromRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged gamebryo/nimain/NiTransform_3508d0.h
// ImageSpaceEffectHDR, CameraPlace, CameraTurn, position, rotation, from, to, duration, translation, ResetCameraPoses: GUESS(low); as in the merged units ImageSpaceEffectHDR_153d830.h, RaceSexMenu_96b7d0.h, RaceSexMenu_971640.h and RaceSexCamera_9677d0.h
// a_rotation, unk19F, unk0E, unk54, Clear, IsHidden, GetChildAt, a_object, a_node, a_index, kMenuMemoryContext, Function153d830, Function96cfe0, Function96d520, Function96b930, Function96ab10, g_worldSceneGraph3230740, g_cameraPlace3258560, g_cameraTurn3258478, g_scaleformManager369b060, g_menuControls31dfd78, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_moviePath197ee70, g_setNameMethod197ee80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3c39c0.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim/interface/IMenu_945050.h"
#include "skyrim/interface/InterfaceStrings_660a60.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class BGSKeyword;
class BGSListForm;
class BGSVoiceType;
class CallbackProcessor;
class IUIMessageData;
class MenuOpenCloseEvent;
class TESCameraState;
class TESFaction;
class TESLevItem;
class TESObjectARMO;
class TESRace;
struct ContainerObject;
struct DestructibleObjectData;
struct SpellData;

// The memory context that menus allocate in.
constexpr std::uint32_t kMenuMemoryContext = 0x46;

// A rotation as four numbers.
class NiQuaternion
{
public:
    void FromRotation(const NiMatrix3& a_rotation);  // callee at 0xef9250

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// Where the menu's camera stands and how it is turned.
struct CameraPlace
{
    NiPoint3     position;  // 00
    NiQuaternion rotation;  // 0C
};
static_assert(sizeof(CameraPlace) == 0x1C, "camera place size");

// guess: a turn between two places
struct CameraTurn
{
    const CameraPlace* from;      // 00
    const CameraPlace* to;        // 08
    float              duration;  // 10

    // Forgets the turn.
    void Clear()
    {
        from = nullptr;
        to = nullptr;
        duration = 0.0f;
    }
};

class BSSceneGraph : public NiNode
{
};

// The root of one scene. Partial view: only the base is listed.
class SceneGraph : public BSSceneGraph
{
};

// The rank that an actor has in a faction.
struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

// The numbers and flags every actor starts from.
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

// The basic values of an actor. Partial view: its own slots are left out, as in the component classes below.
class TESActorBaseData : public BaseFormComponent
{
public:
    ACTOR_BASE_DATA        actorData;         // 08
    TESLevItem*            deathItem;         // 20
    BGSVoiceType*          voiceType;         // 28
    TESForm*               baseTemplateForm;  // 30
    TESForm**              templateForms;     // 38
    BSTArray<FACTION_RANK> factions;          // 40
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};

class TESSpellList : public BaseFormComponent
{
public:
    SpellData* actorEffects;  // 08
};

// How an actor base behaves.
class TESAIForm : public BaseFormComponent
{
public:
    std::uint64_t aiData[2];      // 08
    void*         aiPackages[2];  // 18
};

// The name that the player reads.
class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The keywords of a form.
class BGSKeywordForm : public BaseFormComponent
{
public:
    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    void* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    void*         perks;      // 08
    std::uint32_t perkCount;  // 10
};

// What the bases of persons and creatures have in common. Partial view: its own slots are left out.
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
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// Partial view: its slots and members are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
};

// A camera with its current state.
class TESCamera
{
public:
    virtual ~TESCamera();                        // 00
    virtual void SetCameraRoot(NiNode* a_root);  // 01
    virtual void Update();                       // 02

    float             rotationInput[2];     // 08
    float             translationInput[3];  // 10
    float             zoomInput;            // 1C
    NiPointer<NiNode> cameraRoot;           // 20
    TESCameraState*   currentState;         // 28
    bool              enabled;              // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// The camera of the menu.
class RaceSexCamera : public TESCamera
{
public:
    ~RaceSexCamera() override;                    // 00
    void SetCameraRoot(NiNode* a_root) override;  // 01
    void Update() override;                       // 02

    NiPoint3      translation;  // 38
    NiQuaternion  rotation;     // 44
    std::uint32_t unk54;        // 54
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");

// Partial view: the slots after the destructor are left out.
class MenuEventHandler : public BSIntrusiveRefCounted
{
public:
    virtual ~MenuEventHandler();  // 00

    bool          registered;  // 0C
    std::uint8_t  unk0D;       // 0D
    std::uint16_t unk0E;       // 0E
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// Hands the player's input to the menus. Partial view: its bases and members are left out.
class MenuControls
{
public:
    void RegisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f4b0
};

enum class ScaleModeType : std::uint32_t
{
    kExactFit = 2
};

class BSScaleformManager
{
public:
    // Loads a movie file for a menu; tells whether that worked.
    bool LoadMovie(IMenu* a_menu, GPtr<GFxMovieView>& a_viewOut, const char* a_fileName, ScaleModeType a_mode, float a_backGroundAlpha);  // callee at 0x116fda0
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kHide = 3
};

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// Turns bright places into glare. Partial view: its base, its slots and its members are left out.
class ImageSpaceEffectHDR
{
public:
    static void Function153d830();  // callee at 0x153d830
};

// The menu in which the player shapes the character.
class RaceSexMenu : public IMenu, public MenuEventHandler
{
public:
    ~RaceSexMenu() override;                              // 00
    virtual void Accept(CallbackProcessor* a_processor);  // 01
    virtual void PostCreate();                            // 02; compared: 0x967d40

    void ResetCameraPoses();  // callee at 0x971640
    void Function96cfe0();    // callee at 0x96cfe0
    void Function96d520();    // callee at 0x96d520
    void Function96b930();    // callee at 0x96b930

    BSTArray<void*> unk040[7];  // 040
    RaceSexCamera   camera;     // 0E8
    BSTArray<void*> unk140[2];  // 140
    BSTArray<void*> unk170;     // 170
    std::uint64_t   unk188;     // 188
    std::uint32_t   unk190;     // 190
    std::uint32_t   unk194;     // 194
    std::uint32_t   sex;        // 198
    std::uint16_t   unk19C;     // 19C
    std::uint8_t    unk19E;     // 19E
    bool            unk19F;     // 19F; guess: the player's body was hidden before the menu opened
    std::uint8_t    unk1A0;     // 1A0
    bool            unk1A1;     // 1A1
    std::uint16_t   unk1A2;     // 1A2
    std::uint32_t   unk1A4;     // 1A4
};
static_assert(offsetof(RaceSexMenu, camera) == 0xE8, "RaceSexMenu::camera offset");
static_assert(offsetof(RaceSexMenu, unk19F) == 0x19F, "RaceSexMenu::unk19F offset");
static_assert(sizeof(RaceSexMenu) == 0x1A8, "RaceSexMenu size");

void Function96ab10();  // callee at 0x96ab10

extern NiPointer<SceneGraph> g_worldSceneGraph3230740;   // data at 0x3230740
extern CameraPlace           g_cameraPlace3258560;       // data at 0x3258560
extern CameraTurn            g_cameraTurn3258478;        // data at 0x3258478
extern BSScaleformManager*   g_scaleformManager369b060;  // data at 0x369b060
extern MenuControls*         g_menuControls31dfd78;      // data at 0x31dfd78
extern UIMessageQueue*       g_uiMessageQueue21a05c0;    // data at 0x21a05c0
extern InterfaceStrings*     g_interfaceStrings21a05c8;  // data at 0x21a05c8

extern const char g_moviePath197ee70[];      // rva: 0x197ee70
extern const char g_setNameMethod197ee80[];  // rva: 0x197ee80

// Whether the object is kept out of the picture.
inline bool IsHidden(const NiAVObject* a_object)
{
    constexpr std::uint32_t kHidden = 1 << 0;
    return (a_object->flags & kHidden) != 0;
}

// The child at an index; null past the end.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    if (a_node->children.GetArrayCount() <= a_index) {
        return nullptr;
    }
    return a_node->GetChild(a_index);
}
