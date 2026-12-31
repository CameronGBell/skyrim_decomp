// Source exposure: mixed (pinned image listing and RTTI, community declarations, CrashLogger PDB, the 2013 linker map of this game, momusdigital/fnv_decomp@2b07cb3e, momusdigital/f4_decomp@ac7151ed and included headers).
// Code origin: original reconstruction from the pinned image listing, with adapted bodies as listed below; names and layouts as labelled in Actor_6a1630.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount and BSTSmartPointer, from the merged bscore/BSTSmartPointer_739a40.h; that header has no converting constructor and an implicit copy constructor, so the class is declared here with both constructors as the 2013 map has them
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:4798 (StopCurrentDialogue, the same step of an earlier game; read after drafting, only the name RunResultScript is used here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/highprocess.cpp:11209 (NextResponse, name only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_8_f4.cpp:868 (Actor::StopCurrentDialogue, the same routine of a later game; read after the body here matched; only the split into the accessor Actor::IsTalkingToPlayer was prompted by it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_f4.cpp:308 (TOPIC_INFO_RESULT_SCRIPT, DialogueItem::RunResult and AIProcess::ClearLipAnim, declarations)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:533 (Actor::GetHeadingTarget, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142b70000_3_f4.cpp:318 (fAIWaitingforScriptCallback, the name only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:110 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:134 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fe3e0.cpp:92 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, PlayerCharacter, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, MenuTopicManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// IAnimationGraphManagerHolder: EXE_RTTI STANDIN; through gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// AIProcess, BaseExtraList, ExtraDataList, BSSimpleList, BSSimpleList::Node, BSFaceGenAnimationData, SubtitleManager, BSSoundHandle, TESTopicInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// NiAVObject, TESTopic, TESQuest, TESObjectCELL, BSExtraData, DialogueResponse, ExtraSayToTopicInfo, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, MenuOpenCloseEvent, PositionPlayerEvent, BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// DialogueItem, DialogueItem::responses, DialogueItem::currentResponse, DialogueItem::info, DialogueItem::topic, DialogueItem::quest, DialogueItem::speaker, DialogueItem::extraData: CRASHLOGGER_PDB(59818@2026.10.24)
// Dialogue: CRASHLOGGER_PDB(59818@2026.10.24); forward-declared only
// MenuTopicManager::AdvanceCurrentResponse, MenuTopicManager::SetLastSpeaker, TESObjectREFR::SetCurrentSceneActionComplete, PlayerCharacter::ResetPlayerGreetFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::dialogueListStack, MenuTopicManager::menuOpen, MenuTopicManager::forceGoodbye, MenuTopicManager::shutMenu, MenuTopicManager::rumorTopicAdded, MenuTopicManager::waitingToAdvance, MenuTopicManager::advanceRequested, MenuTopicManager::skipHeadResponse, MenuTopicManager::advanceInProgress, MenuTopicManager::lineSkipped: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::selectedResponseNode, MenuTopicManager::dialogueList, MenuTopicManager::rootTopicInfo, MenuTopicManager::lastSelectedDialogue, MenuTopicManager::speaker, MenuTopicManager::lastSpeaker, MenuTopicManager::currentTopicInfo, MenuTopicManager::lastTopicInfo, MenuTopicManager::isGreetingPlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::PauseCurrentDialogue, Actor::SetSpeakingDone, Actor::kSoundFileDone, Actor::kVoiceFileDone, Actor::kDoNotRunSayToCallback, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::Get3D2, TESObjectREFR::CreateRefHandle, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// ActorState::actorState1, ActorState::actorState2, MagicTarget::postUpdateDispelList, MagicTarget::flags, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock, BSSimpleList::_listHead, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ClearActionHeadtrackTarget, BSFaceGenAnimationData::Reset, BSSoundHandle::IsValid, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, a_defaultHold, a_timer, a_resetExpression, a_resetModifierAndPhoneme, a_resetCustom, a_closeEyes, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END, DialogueItem::RunResult, AIProcess::ClearLipAnim, Actor::GetHeadingTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fAIWaitingforScriptCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) OBSERVED; the image stores the same name with this object
// DialogueItem::NextResponse, TESTopicInfo::RunResultScript: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AIProcess::IsTalkingToPlayer, Actor::IsTalkingToPlayer, SetGreetingPlayer: GUESS(low); as in the unit of the same callees, skyrim/ai/ActorProcess_6f5120.h
// ActorHandle, ObjectRefHandle, ActorHandlePtr, ObjectRefHandlePtr: GUESS(low); local names for the shared handle and smart pointers
// AsActor, GetActorHandle, IsVoiceTimeOver, GetResponse, GetCurrentDialogueItem, RemoveSubtitle: GUESS(low); roles inferred from use
// Function<address>, Slot<number>, unk<offset>, g_<name><address>: GUESS(low)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointer::get, BSTSmartPointer::_ptr, a_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::BSTSmartPointer: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map has the copy and the converting constructor, and that the copy constructor is explicit is inferred
// a_script, a_force, a_flag, a_index, a_handle, a_value, a_skipRest, a_reference, a_isComplete, a_speaker, a_object: GUESS(low)
// BSPointerHandle, BSHandleRefObject, GetHandle: from skyrim_shared/refs/BSPointerHandle_5e4540.h; TESForm, FormType: from skyrim_shared/forms/TESForm_2e1810.h; BSIntrusiveRefCounted: from bscore/BSIntrusiveRefCounted.h; SettingT: from bsmain/Setting_86b5d0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "../pathfinding/BSTSmartPointerIntrusiveRefCount_68e150.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../refs/OBJ_REFR_2e1810.h"

class Actor;
class BSAnimationGraphEvent;
class BSExtraData;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class ExtraSayToTopicInfo;
class MenuOpenCloseEvent;
class NiAVObject;
class PositionPlayerEvent;
class TESObjectCELL;
class TESQuest;
class TESTopic;
struct Dialogue;
struct DialogueResponse;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Keeps a counted object alive while it is held. The copy constructor is explicit, so `a = b` initialization and
// return by value go through the converting constructor. That it is explicit is inferred: the 2013 map lists both
// constructors, and lists the converting one for a pointer of the same type, which an implicit copy constructor
// would always be chosen over.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_ptr) : _ptr(a_ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_ptr); }
    explicit BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr); }
    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_rhs) : _ptr(a_rhs._ptr)
    {
        BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs._ptr);
    }
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(_ptr); }

    T*       get() const { return _ptr; }
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<void*>) == 0x8, "BSTSmartPointer size");

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

template <class Event>
class BSTEventSource;

// A singly linked list whose first node is part of the list.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    Node _listHead;  // 00
};

// Which of a response's result scripts to run.
enum TOPIC_INFO_RESULT_SCRIPT
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN,
    TOPIC_INFO_RESULT_SCRIPT_END
};

// One answer to a topic.
class TESTopicInfo : public TESForm
{
public:
    void RunResultScript(TOPIC_INFO_RESULT_SCRIPT a_script, const ObjectRefHandle& a_handle, bool a_force);  // callee at 0x3f2bb0
};

// What a speaker is saying: the lines of one answer.
class DialogueItem : public BSIntrusiveRefCounted
{
public:
    ~DialogueItem();                                                               // callee at 0x5ec640
    void              RunResult(TOPIC_INFO_RESULT_SCRIPT a_script, bool a_force);  // callee at 0x5ec7b0
    bool              NextResponse();                                              // callee at 0x5ec770
    DialogueResponse* GetResponse() const;                                         // callee at 0x5ec790

    BSSimpleList<DialogueResponse*>        responses;        // 08
    BSSimpleList<DialogueResponse*>::Node* currentResponse;  // 18
    TESTopicInfo*                          info;             // 20
    TESTopic*                              topic;            // 28
    TESQuest*                              quest;            // 30
    TESObjectREFR*                         speaker;          // 38
    ExtraSayToTopicInfo*                   extraData;        // 40
};
static_assert(offsetof(DialogueItem, info) == 0x20, "DialogueItem::info offset");
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

// Runs the player's side of a conversation. Partial view.
class MenuTopicManager :
    public BSTEventSink<MenuOpenCloseEvent>,  // 00
    public BSTEventSink<PositionPlayerEvent>  // 08
{
public:
    void AdvanceCurrentResponse(bool a_skipRest);     // callee at 0x5efdf0
    void SetLastSpeaker(TESObjectREFR* a_reference);  // callee at 0x5f0a10

    std::uint64_t                                 unk10;                 // 10
    BSSimpleList<Dialogue*>::Node*                selectedResponseNode;  // 18
    BSSimpleList<Dialogue*>*                      dialogueList;          // 20
    BSSimpleList<BSSimpleList<Dialogue*>::Node*>* dialogueListStack;     // 28
    TESTopicInfo*                                 rootTopicInfo;         // 30
    Dialogue*                                     lastSelectedDialogue;  // 38
    std::uint64_t                                 unk40[5];              // 40, a critical section
    ObjectRefHandle                               speaker;               // 68
    ObjectRefHandle                               lastSpeaker;           // 6C
    TESTopicInfo*                                 currentTopicInfo;      // 70
    TESTopicInfo*                                 lastTopicInfo;         // 78
    std::uint64_t                                 unk80[6];              // 80, two arrays of dialogue branches
    bool                                          isGreetingPlayer;      // B0
    bool                                          menuOpen;              // B1
    bool                                          forceGoodbye;          // B2
    bool                                          shutMenu;              // B3
    bool                                          rumorTopicAdded;       // B4
    bool                                          waitingToAdvance;      // B5
    bool                                          advanceRequested;      // B6
    bool                                          skipHeadResponse;      // B7
    bool                                          advanceInProgress;     // B8
    bool                                          lineSkipped;           // B9
};
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager::lastSpeaker offset");
static_assert(offsetof(MenuTopicManager, lastTopicInfo) == 0x78, "MenuTopicManager::lastTopicInfo offset");
static_assert(offsetof(MenuTopicManager, waitingToAdvance) == 0xB5, "MenuTopicManager::waitingToAdvance offset");
static_assert(offsetof(MenuTopicManager, lineSkipped) == 0xB9, "MenuTopicManager::lineSkipped offset");

// Keeps the subtitles on screen.
class SubtitleManager
{
public:
    void RemoveSubtitle(TESObjectREFR* a_reference);  // callee at 0x984080
};

// Names a sound that plays or is about to.
class BSSoundHandle
{
public:
    BSSoundHandle(const BSSoundHandle& a_rhs) :
        soundID(a_rhs.soundID), assumeSuccess(a_rhs.assumeSuccess), state(a_rhs.state)
    {}

    bool IsValid() const;  // callee at 0xcc9730

    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// Moves the face of a character.
class BSFaceGenAnimationData
{
public:
    void Reset(float a_timer, bool a_resetExpression, bool a_resetModifierAndPhoneme, bool a_resetCustom, bool a_closeEyes);  // callee at 0x4241d0
};

// The part of an actor that runs what it does.
class AIProcess
{
public:
    const BSSoundHandle&          Function6f6ba0(std::int32_t a_index) const;       // callee at 0x6f6ba0; one of the voice sounds
    void                          Function6f1bd0(bool a_flag);                      // callee at 0x6f1bd0
    void                          Function6f6c10(std::int32_t a_index);             // callee at 0x6f6c10
    void                          SetGreetingPlayer(bool a_flag);                   // callee at 0x6f5270
    void                          ClearLipAnim(Actor* a_speaker);                     // callee at 0x6f6130
    bool                          IsTalkingToPlayer() const;                        // callee at 0x6f5180
    BSTSmartPointer<DialogueItem> GetCurrentDialogueItem() const;                   // callee at 0x6f4be0
    void                          Function6f3e70();                                 // callee at 0x6f3e70; drops the current item
    void                          Function6f35f0(float a_value);                    // callee at 0x6f35f0; sets a delay
    void                          Function6f6b80(const ObjectRefHandle& a_handle);  // callee at 0x6f6b80
    void                          ClearActionHeadtrackTarget(bool a_defaultHold);   // callee at 0x6fe7a0
    void                          Function6f4720();                                 // callee at 0x6f4720; drops the current item and the greeting
};

// The chain of extra data and the record of the kinds in it.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data attached to a reference.
class ExtraDataList
{
public:
    DialogueItem* Function16e0c0() const;  // callee at 0x16e0c0; the item that the reference is to say
    void          Function16edb0();        // callee at 0x16edb0; removes that item

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot03B();  // 03B
    virtual void Slot03C();  // 03C
    virtual void Slot03D();  // 03D
    virtual void Slot03E();  // 03E
    virtual void Slot03F();  // 03F
    virtual void Slot040();  // 040
    virtual void Slot041();  // 041
    virtual void Slot042();  // 042
    virtual void Slot043();  // 043
    virtual void Slot044();  // 044
    virtual void Slot045();  // 045
    virtual void Slot046();  // 046
    virtual void Slot047();  // 047
    virtual void Slot048();  // 048
    virtual void Slot049();  // 049
    virtual void Slot04A();  // 04A
    virtual void Slot04B();  // 04B
    virtual void Slot04C();  // 04C
    virtual void Slot04D();  // 04D
    virtual void Slot04E();  // 04E
    virtual void PauseCurrentDialogue();  // 04F
    virtual void Slot050();  // 050
    virtual void Slot051();  // 051
    virtual void Slot052();  // 052
    virtual void Slot053();  // 053
    virtual void Slot054();  // 054
    virtual void Slot055();  // 055
    virtual void Slot056();  // 056
    virtual void Slot057();  // 057
    virtual void Slot058();  // 058
    virtual void Slot059();  // 059
    virtual void Slot05A();  // 05A
    virtual void Slot05B();  // 05B
    virtual void Slot05C();  // 05C
    virtual void Slot05D();  // 05D
    virtual void Slot05E();  // 05E
    virtual void Slot05F();  // 05F
    virtual void Slot060();  // 060
    virtual void Slot061();  // 061
    virtual void Slot062();  // 062
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 063
    virtual void Slot064();  // 064
    virtual void Slot065();  // 065
    virtual void Slot066();  // 066
    virtual void Slot067();  // 067
    virtual void Slot068();  // 068
    virtual void Slot069();  // 069
    virtual void Slot06A();  // 06A
    virtual void Slot06B();  // 06B
    virtual void Slot06C();  // 06C
    virtual void Slot06D();  // 06D
    virtual void Slot06E();  // 06E
    virtual void Slot06F();  // 06F
    virtual NiAVObject* Get3D2() const;  // 070
    virtual void Slot071();  // 071
    virtual void Slot072();  // 072
    virtual void Slot073();  // 073
    virtual void Slot074();  // 074
    virtual void Slot075();  // 075
    virtual void Slot076();  // 076
    virtual void Slot077();  // 077
    virtual void Slot078();  // 078
    virtual void Slot079();  // 079
    virtual void Slot07A();  // 07A
    virtual void Slot07B();  // 07B
    virtual void Slot07C();  // 07C
    virtual void Slot07D();  // 07D
    virtual void Slot07E();  // 07E
    virtual void Slot07F();  // 07F
    virtual void Slot080();  // 080
    virtual void Slot081();  // 081
    virtual void Slot082();  // 082
    virtual void Slot083();  // 083
    virtual void Slot084();  // 084
    virtual void Slot085();  // 085
    virtual void Slot086();  // 086
    virtual void Slot087();  // 087
    virtual void Slot088();  // 088
    virtual void Slot089();  // 089
    virtual void Slot08A();  // 08A
    virtual void Slot08B();  // 08B
    virtual void Slot08C();  // 08C
    virtual void Slot08D();  // 08D
    virtual void Slot08E();  // 08E
    virtual void Slot08F();  // 08F
    virtual void Slot090();  // 090
    virtual void Slot091();  // 091
    virtual void Slot092();  // 092
    virtual void Slot093();  // 093
    virtual void Slot094();  // 094
    virtual void Slot095();  // 095
    virtual void Slot096();  // 096
    virtual void Slot097();  // 097
    virtual void Slot098();  // 098
    virtual void Slot099();  // 099
    virtual void Slot09A();  // 09A
    virtual void Slot09B();  // 09B
    virtual void Slot09C();  // 09C
    virtual void Slot09D();  // 09D
    virtual void Slot09E();  // 09E
    virtual void Slot09F();  // 09F
    virtual void Slot0A0();  // 0A0
    virtual void Slot0A1();  // 0A1

    void            Function300c60(TESTopic* a_value);                 // callee at 0x300c60
    ObjectRefHandle CreateRefHandle();                                 // callee at 0x2f60c0
    void            SetCurrentSceneActionComplete(bool a_isComplete);  // callee at 0x2e6ab0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk90;         // 90
    std::uint16_t  refScale;      // 98
    std::int8_t    modelState;    // 9A
    bool           preDestroyed;  // 9B
    std::uint32_t  unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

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
    enum : std::uint32_t
    {
        kSoundFileDone = 1 << 7,
        kVoiceFileDone = 1 << 8,
        kDoNotRunSayToCallback = 1 << 10
    };

    void PauseCurrentDialogue() override;  // 04F; compared: 0x6a1630

    virtual void Slot0A2();  // 0A2
    virtual void Slot0A3();  // 0A3
    virtual void Slot0A4();  // 0A4
    virtual void Slot0A5();  // 0A5
    virtual void Slot0A6();  // 0A6
    virtual void Slot0A7();  // 0A7
    virtual void Slot0A8();  // 0A8
    virtual void Slot0A9();  // 0A9
    virtual void Slot0AA();  // 0AA
    virtual void Slot0AB();  // 0AB
    virtual void Slot0AC();  // 0AC
    virtual void Slot0AD();  // 0AD
    virtual void Slot0AE();  // 0AE
    virtual void Slot0AF();  // 0AF
    virtual void Slot0B0();  // 0B0
    virtual void Slot0B1();  // 0B1
    virtual void Slot0B2();  // 0B2
    virtual void Slot0B3();  // 0B3
    virtual void Slot0B4();  // 0B4
    virtual void Slot0B5();  // 0B5
    virtual void Slot0B6();  // 0B6
    virtual void Slot0B7();  // 0B7
    virtual void Slot0B8();  // 0B8
    virtual void Slot0B9();  // 0B9
    virtual void Slot0BA();  // 0BA
    virtual void Slot0BB();  // 0BB
    virtual void Slot0BC();  // 0BC
    virtual void Slot0BD();  // 0BD
    virtual void Slot0BE();  // 0BE
    virtual void Slot0BF();  // 0BF
    virtual void Slot0C0();  // 0C0
    virtual void Slot0C1();  // 0C1
    virtual void Slot0C2();  // 0C2
    virtual void Slot0C3();  // 0C3
    virtual void Slot0C4();  // 0C4
    virtual void Slot0C5();  // 0C5
    virtual void Slot0C6();  // 0C6
    virtual void Slot0C7();  // 0C7
    virtual void Slot0C8();  // 0C8
    virtual void Slot0C9();  // 0C9
    virtual void Slot0CA();  // 0CA
    virtual void Slot0CB();  // 0CB
    virtual void Slot0CC();  // 0CC
    virtual void Slot0CD();  // 0CD
    virtual void Slot0CE();  // 0CE
    virtual void Slot0CF();  // 0CF
    virtual void Slot0D0();  // 0D0
    virtual void Slot0D1();  // 0D1
    virtual void Slot0D2();  // 0D2
    virtual void Slot0D3();  // 0D3
    virtual void Slot0D4();  // 0D4
    virtual void Slot0D5();  // 0D5
    virtual void Slot0D6();  // 0D6
    virtual void Slot0D7();  // 0D7
    virtual void Slot0D8();  // 0D8
    virtual void Slot0D9();  // 0D9
    virtual void Slot0DA();  // 0DA
    virtual void Slot0DB();  // 0DB
    virtual void Slot0DC();  // 0DC
    virtual void Slot0DD();  // 0DD
    virtual void Slot0DE();  // 0DE
    virtual void Slot0DF();  // 0DF
    virtual void Slot0E0();  // 0E0
    virtual void Slot0E1();  // 0E1
    virtual void Slot0E2();  // 0E2
    virtual void Slot0E3();  // 0E3
    virtual void Slot0E4();  // 0E4
    virtual void Slot0E5();  // 0E5
    virtual void Slot0E6();  // 0E6
    virtual void Slot0E7();  // 0E7
    virtual void Slot0E8();  // 0E8
    virtual void Slot0E9();  // 0E9
    virtual void Slot0EA();  // 0EA
    virtual void Slot0EB();  // 0EB
    virtual void Slot0EC();  // 0EC
    virtual void Slot0ED();  // 0ED
    virtual void Slot0EE();  // 0EE
    virtual void Slot0EF();  // 0EF
    virtual void Slot0F0();  // 0F0
    virtual void Slot0F1();  // 0F1
    virtual void Slot0F2();  // 0F2
    virtual void Slot0F3();  // 0F3
    virtual void Slot0F4();  // 0F4
    virtual void Slot0F5();  // 0F5
    virtual void Slot0F6();  // 0F6
    virtual void Slot0F7();  // 0F7
    virtual void Slot0F8();  // 0F8
    virtual void Slot0F9();  // 0F9
    virtual void Slot0FA();  // 0FA
    virtual void Slot0FB();  // 0FB
    virtual void Slot0FC();  // 0FC
    virtual void Slot0FD();  // 0FD
    virtual void Slot0FE();  // 0FE
    virtual void Slot0FF();  // 0FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void SetSpeakingDone(bool a_set);  // 108

    ObjectRefHandle GetHeadingTarget();  // callee at 0x693b20

    // The handle that stands for this actor.
    ActorHandle GetActorHandle() { return GetHandle(this); }

    // Whether the actor speaks to the player.
    bool IsTalkingToPlayer() const { return currentProcess && currentProcess->IsTalkingToPlayer(); }

    // Whether the time that the current line takes is over.
    bool IsVoiceTimeOver() const { return voiceTimer <= 0.0f; }

    std::uint32_t   boolBits;              // 0E8
    float           updateTargetTimer;     // 0EC
    std::uint32_t   criticalStage;         // 0F0
    std::uint32_t   unk0F4;                // 0F4
    AIProcess*      currentProcess;        // 0F8
    ObjectRefHandle dialogueItemTarget;    // 100, the listener
    ActorHandle     currentCombatTarget;   // 104
    ActorHandle     myKiller;              // 108
    float           checkMyDeadBodyTimer;  // 10C
    float           voiceTimer;            // 110
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor::dialogueItemTarget offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");

class PlayerCharacter : public Actor
{
public:
    void ResetPlayerGreetFlag();  // callee at 0x74c2f0
};

extern MenuTopicManager*               g_menuTopicManager31df408;    // data at 0x31df408
extern SubtitleManager*                g_subtitleManager21a05b0;     // data at 0x21a05b0
extern PlayerCharacter*                g_player3230778;              // data at 0x3230778
extern SettingT<GameSettingCollection> fAIWaitingforScriptCallback;  // data at 0x20a02d8

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}
