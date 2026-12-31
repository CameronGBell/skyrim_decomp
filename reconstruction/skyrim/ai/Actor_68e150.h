// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources; the 2013 linker map of this game; the image's run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing, with adapted bodies as listed below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount and BSTSmartPointer, from the merged bscore/BSTSmartPointer_739a40.h; that header has no converting constructor and an implicit copy constructor, so the class is declared here with both constructors as the 2013 map has them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_f4.cpp:308 (TOPIC_INFO_RESULT_SCRIPT, DialogueItem::RunResult and AIProcess::ClearLipAnim, declarations; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_d_f4.cpp:398 (ACTOR_ACTION_TYPE and BGSScene::EvaluateProgressionFlag, declarations; names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (read after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (read after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:110 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:134 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fe3e0.cpp:92 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor, PlayerCharacter, AIProcess, ExtraDataList, BSFaceGenAnimationData, SubtitleManager, TESTopic, TESTopicInfo, TESPackage, DialoguePackage, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what this function uses
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// DialogueItem, MenuTopicManager, BSSoundHandle, DialogueResponse, FaceManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// BSString, TOPIC_INFO_DATA, PACKAGE_DATA, ActorValue, Dialogue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_TYPE, kFollow, kInGameDialogue, EmotionType, kNeutral: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateSoundCallback, SpeakDoneCallback, ResetPlayerGreetFlag, GetDuration, AdvanceCurrentResponse, IsValid, responses, currentResponse, info, topic, quest, speaker, extraData, soundID, assumeSuccess, state, boolBits, voiceTimer, soundCallBackSet, lastSelectedDialogue, lastSpeaker, currentTopicInfo, lastTopicInfo, menuOpen, waitingToAdvance, lineSkipped, canSkip, emotions, numActorsToMorph, SetExpressionOverride, IsGreetingPlayer, packFlags, packType, kSoundFileDone, kVoiceFileDone: CRASHLOGGER_PDB(59818@2026.10.24)
// kSoundFileDoneBit, kVoiceFileDoneBit, kDoNotPadVoiceBit, kSoundCallbackSuccessBit: CRASHLOGGER_PDB(59818@2026.10.24); the bit numbers of the flags of these names
// GetFaceGenAnimationData, GetCurrentScene, Is3rdPersonVisible, GetEmotionType, GetEmotionValue, GetActorValue, kMood, SetSpeakingDone, CreateRefHandle, GetSingleton, currentProcess, dialogueItemTarget, extraList, data, packData, flags, timeUntilReset, text, ClearActionHeadtrackTarget, Reset, a_defaultHold, a_timer, a_resetExpression, a_resetModifierAndPhoneme, a_resetCustom, a_closeEyes, a_akValue, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BaseExtraList, PresenceBitfield, _extraData, _lock, BaseExtraList::data, presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSExtraData and PresenceBitfield are forward-declared only
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSTSmartPointer::get, BSTSmartPointer::_ptr, a_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::BSTSmartPointer: SYMBOLS(tesv-2013-map) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map has the copy and the converting constructor, and that the copy constructor is explicit is inferred
// kForceSubtitleBit, size, capacity, c_str: GUESS(low); the bit number of kForceSubtitle, and BSStringT, in CommonLibSSE-NG
// SetRunOncePackage, SetCurrentSceneActionComplete, SetLastSpeaker: CRASHLOGGER_PDB(59818@2026.10.24); named at the address of the callee
// GetPackageThatIsRunning, GetRunOncePackage, BSSoundHandle::BSSoundHandle: SYMBOLS(tesv-2013-map); that the callees at 0x6e9a80 and 0x721f50 are the two functions of these names is inferred, as in the merged units of the same callees
// RunResultScript: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ShowSubtitle, GetHeadingTarget, ClearLipAnim, RunResult, EvaluateProgressionFlag, ACTOR_ACTION_TYPE, TOPIC_INFO_RESULT_SCRIPT, TOPIC_INFO_RESULT_SCRIPT_BEGIN, TOPIC_INFO_RESULT_SCRIPT_END: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged units skyrim_shared/actors/Actor_693b20.h, skyrim_shared/refs/TESObjectREFR_2e0660.h and skyrim_shared/quest/BGSScene_3a7de0.h
// IsTalkingToPlayer, SetMood, GetDialogueExpression43d3b0, kDialogue: GUESS(low); as in the merged units of the same callees
// ActorHandle, ObjectRefHandle, ActorHandlePtr, ObjectRefHandlePtr: GUESS(low); local names for the shared handle and smart pointer
// SoundCallback, kSoundCallbackNone, kSoundCallbackExtraItemDone, kSoundCallbackLineDone, kSoundCallbackLineFailed, kSoundCallbackStarted: GUESS(low); roles inferred from use
// AsActor, GetLength, GetResponse, GetCurrentDialogueItem, RemoveSubtitle, IsSubtitleForced, IsSoundFileDone, IsVoiceFileDone, AreFilesDone, IsVoiceUnpadded, IsSoundCallbackSuccess: GUESS(low); roles inferred from use
// Function<address>, Slot<number>, unk<offset>, g_<name><address>: GUESS(low); the settings are called after their own names in the image
// a_done, a_script, a_force, a_speaker, a_flag, a_index, a_newTopic, a_handle, a_delay, a_skipRest, a_reference, a_isComplete, a_subtitle, a_expression, a_mood, a_emotion, a_ref, a_action, a_actionDone, a_nextPackage, a_user, a_unk, a_success, a_format, a_object: GUESS(low)
// BSPointerHandle, BSUntypedPointerHandle, BSHandleRefObject, GetHandle: from skyrim_shared/refs/BSPointerHandle_5e4540.h; TESForm, FormType: from skyrim_shared/forms/TESForm_2e1810.h; BSIntrusiveRefCounted: from bscore/BSIntrusiveRefCounted.h; SettingT: from bsmain/Setting_86b5d0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "../../skyrim_shared/pathfinding/BSTSmartPointerIntrusiveRefCount_68e150.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"

class Actor;
class TESObjectREFR;
class TESTopic;
class BSExtraData;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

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

// The emotion of a line.
enum class EmotionType : std::int32_t
{
    kNeutral = 0
};

// Which of a response's result scripts to run.
enum TOPIC_INFO_RESULT_SCRIPT
{
    TOPIC_INFO_RESULT_SCRIPT_BEGIN = 0,
    TOPIC_INFO_RESULT_SCRIPT_END = 1
};

extern const char g_emptyText1b58020[];           // data at 0x1b58020
extern const char g_scriptAdvanceFormat191c540[];  // data at 0x191c540

// How an answer is given.
struct TOPIC_INFO_DATA
{
    static constexpr std::uint32_t kForceSubtitleBit = 9;

    std::uint16_t flags;           // 0
    std::uint16_t timeUntilReset;  // 2
};

// One answer to a topic.
class TESTopicInfo : public TESForm
{
public:
    void RunResultScript(TOPIC_INFO_RESULT_SCRIPT a_script, const ObjectRefHandle& a_handle, bool a_force);  // callee at 0x3f2bb0

    // Whether the subtitle shows even when subtitles are off.
    bool IsSubtitleForced() const { return ((data.flags >> TOPIC_INFO_DATA::kForceSubtitleBit) & 1) != 0; }

    std::uint32_t          unk20[7];  // 20
    TOPIC_INFO_DATA data;      // 3C
};
static_assert(offsetof(TESTopicInfo, data) == 0x3C, "TESTopicInfo::data offset");

// A text and its length.
class BSString
{
public:
    std::uint32_t GetLength() const;  // callee at 0x149ae0

    // The text, or the empty text when there is none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    const char*   data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// One line that a speaker says. Partial view.
struct DialogueResponse
{
    BSString text;  // 00
};

// What a speaker is saying: the lines of one answer.
class DialogueItem : public BSIntrusiveRefCounted
{
public:
    ~DialogueItem();                                                // callee at 0x5ec640
    void RunResult(TOPIC_INFO_RESULT_SCRIPT a_script, bool a_force);  // callee at 0x5ec7b0
    DialogueResponse* GetResponse() const;                          // callee at 0x5ec790

    void*                 responses[2];     // 08
    void*                 currentResponse;  // 18
    TESTopicInfo*  info;             // 20
    void*                 topic;            // 28
    void*                 quest;            // 30
    TESObjectREFR* speaker;          // 38
    void*                 extraData;        // 40
};
static_assert(offsetof(DialogueItem, info) == 0x20, "DialogueItem::info offset");
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

// Runs the player's side of a conversation.
class MenuTopicManager
{
public:
    static MenuTopicManager* GetSingleton();

    void AdvanceCurrentResponse(bool a_skipRest);              // callee at 0x5efdf0
    void SetLastSpeaker(TESObjectREFR* a_reference);    // callee at 0x5f0a10

    // One topic that the player can pick. Partial view.
    struct Dialogue
    {
        DialogueResponse* GetResponse() const;  // callee at 0x5edf10
    };

    std::uint64_t          unk00[7];              // 00
    Dialogue*              lastSelectedDialogue;  // 38
    std::uint64_t          unk40[5];              // 40
    ObjectRefHandle speaker;           // 68
    ObjectRefHandle lastSpeaker;       // 6C
    TESTopicInfo*   currentTopicInfo;  // 70
    TESTopicInfo*   lastTopicInfo;     // 78
    std::uint8_t           unk80[0x31];       // 80
    bool                   menuOpen;          // B1
    std::uint8_t           unkB2[3];          // B2
    bool                   waitingToAdvance;  // B5
    std::uint8_t           unkB6[3];          // B6
    bool                   lineSkipped;       // B9
    bool                   canSkip;           // BA
};
static_assert(offsetof(MenuTopicManager, lastSelectedDialogue) == 0x38, "MenuTopicManager::lastSelectedDialogue offset");
static_assert(offsetof(MenuTopicManager, menuOpen) == 0xB1, "MenuTopicManager::menuOpen offset");
static_assert(offsetof(MenuTopicManager, lastSpeaker) == 0x6C, "MenuTopicManager::lastSpeaker offset");
static_assert(offsetof(MenuTopicManager, lastTopicInfo) == 0x78, "MenuTopicManager::lastTopicInfo offset");
static_assert(offsetof(MenuTopicManager, waitingToAdvance) == 0xB5, "MenuTopicManager::waitingToAdvance offset");
static_assert(offsetof(MenuTopicManager, lineSkipped) == 0xB9, "MenuTopicManager::lineSkipped offset");

// Keeps the subtitles on screen.
class SubtitleManager
{
public:
    static SubtitleManager* GetSingleton();

    void RemoveSubtitle(TESObjectREFR* a_speaker);  // callee at 0x984080
    void ShowSubtitle(TESObjectREFR* a_speaker, const char* a_subtitle, bool a_force);  // callee at 0x983e80
};

// Names a sound that plays or is about to.
class BSSoundHandle
{
public:
    // Written out, not left to the compiler: the 2013 map lists it as a function of its own.
    BSSoundHandle(const BSSoundHandle& a_rhs) :
        soundID(a_rhs.soundID), assumeSuccess(a_rhs.assumeSuccess), state(a_rhs.state)
    {}

    bool         IsValid() const;      // callee at 0xcc9730
    std::int32_t GetDuration() const;  // callee at 0xcc9990; in milliseconds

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
    void SetExpressionOverride(std::uint32_t a_expression, float a_value);  // callee at 0x4248d0
    void SetMood(std::uint32_t a_mood, float a_value);                      // callee at 0x424950
};

// Moves the faces of all characters. Partial view.
struct FaceManager
{
    std::uint32_t unk00;             // 00
    std::uint32_t numActorsToMorph;  // 04
    bool          emotions;          // 08
};
static_assert(offsetof(FaceManager, emotions) == 0x08, "FaceManager::emotions offset");

std::uint32_t GetDialogueExpression43d3b0(EmotionType a_emotion);  // callee at 0x43d3b0

// The kinds of packages that are used here.
enum class PACKAGE_TYPE : std::uint8_t
{
    kFollow = 1,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t       packFlags;  // 0
    PACKAGE_TYPE packType;   // 4
    std::uint8_t        unk05[7];   // 5
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// What an actor is to do.
class TESPackage : public TESForm
{
public:
    PACKAGE_DATA packData;   // 20
    std::uint32_t       unk2C[45];  // 2C
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// The package of an actor in a conversation.
class DialoguePackage : public TESPackage
{
public:
    std::uint32_t unkE0[6];  // E0
    float         unkF8;     // F8, a time
    std::uint32_t unkFC;     // FC
};
static_assert(offsetof(DialoguePackage, unkF8) == 0xF8, "DialoguePackage::unkF8 offset");
static_assert(sizeof(DialoguePackage) == 0x100, "DialoguePackage size");

// What happened to an actor of a scene.
enum ACTOR_ACTION_TYPE : std::uint32_t
{
    kDialogue = 2
};

// A staged talk between actors. Partial view.
class BGSScene : public TESForm
{
public:
    void EvaluateProgressionFlag(const TESObjectREFR* a_ref, ACTOR_ACTION_TYPE a_action, bool a_actionDone);  // callee at 0x3a7de0

    std::uint8_t unk20[0x92];  // 20
    bool         unkB2;        // B2
};
static_assert(offsetof(BGSScene, unkB2) == 0xB2, "BGSScene::unkB2 offset");

// The part of an actor that runs what it does.
class AIProcess
{
public:
    const BSSoundHandle&          Function6f6ba0(std::int32_t a_index) const;                   // callee at 0x6f6ba0; one of the voice sounds
    void                          Function6f1bd0(bool a_flag);                                  // callee at 0x6f1bd0
    TESPackage*                   GetPackageThatIsRunning();                                    // callee at 0x6e9a80
    TESPackage*                   GetRunOncePackage() const;                                    // callee at 0x721f50
    void                          SetRunOncePackage(TESPackage* a_nextPackage, Actor* a_user);  // callee at 0x721f70
    bool                          IsGreetingPlayer() const;                                     // callee at 0x6f5250
    const char*                   Function6f4030() const;                                       // callee at 0x6f4030; the subtitle of the current line
    void                          Function6f4b40();                                             // callee at 0x6f4b40; empties a list
    void                          Function6fe850(bool a_flag);                                  // callee at 0x6fe850; clears another headtrack target
    void                          ClearLipAnim(Actor* a_speaker);                               // callee at 0x6f6130
    bool                          IsTalkingToPlayer() const;                                    // callee at 0x6f5180
    BSTSmartPointer<DialogueItem> GetCurrentDialogueItem() const;                               // callee at 0x6f4be0
    void                          Function6f35f0(float a_delay);                                // callee at 0x6f35f0; sets a delay
    void                          Function6f6b80(const ObjectRefHandle& a_handle);              // callee at 0x6f6b80
    void                          ClearActionHeadtrackTarget(bool a_defaultHold);               // callee at 0x6fe7a0
    void                          Function6f4720();                                             // callee at 0x6f4720; drops the current item and the greeting
};

// The chain of extra data and the record of the kinds in it.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// The extra data attached to a reference.
class ExtraDataList
{
public:
    DialogueItem* Function16e0c0() const;  // callee at 0x16e0c0; the item that the reference is to say
    TESTopicInfo* Function16e0f0() const;  // callee at 0x16e0f0; the answer that item belongs to
    void          Function16edb0();        // callee at 0x16edb0; removes that item

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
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
    virtual BGSScene* GetCurrentScene() const;  // 04A
    virtual void Slot04B();  // 04B
    virtual void Slot04C();  // 04C
    virtual void Slot04D();  // 04D
    virtual void Slot04E();  // 04E
    virtual void Slot04F();  // 04F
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
    virtual void Slot070();  // 070
    virtual bool Is3rdPersonVisible() const;  // 071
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

    void                   Function300c60(TESTopic* a_newTopic);          // callee at 0x300c60
    ObjectRefHandle CreateRefHandle();                                // callee at 0x2f60c0
    void                   SetCurrentSceneActionComplete(bool a_isComplete);  // callee at 0x2e6ab0

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    std::uint64_t        unk30[8];   // 30
    ExtraDataList extraList;  // 70
    std::uint64_t        unk90[2];   // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08[2];  // 08
};

enum class ActorValue : std::int32_t
{
    kMood = 4
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint64_t unk08;  // 08
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// What the sound system last reported on the voice file of an actor.
enum SoundCallback : std::int8_t
{
    kSoundCallbackNone = -1,
    kSoundCallbackExtraItemDone = 0,
    kSoundCallbackLineDone = 1,
    kSoundCallbackLineFailed = 2,
    kSoundCallbackStarted = 3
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
    static constexpr std::uint32_t kSoundFileDoneBit = 7;
    static constexpr std::uint32_t kVoiceFileDoneBit = 8;
    static constexpr std::uint32_t kDoNotPadVoiceBit = 24;
    static constexpr std::uint32_t kSoundCallbackSuccessBit = 28;

    enum : std::uint32_t
    {
        kSoundFileDone = 1 << 7,
        kVoiceFileDone = 1 << 8
    };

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
    virtual void SetSpeakingDone(bool a_done);  // 108
    virtual void Slot109();  // 109
    virtual EmotionType GetEmotionType() const;  // 10A
    virtual void Slot10B();  // 10B
    virtual std::int32_t GetEmotionValue() const;  // 10C

    // Goes on with what the actor says after the sound system reported on the voice file.
    void UpdateSoundCallback();  // compared: 0x68e150

    ObjectRefHandle GetHeadingTarget();  // callee at 0x693b20

    bool Function672e00() const;                // callee at 0x672e00; whether the actor talks to the player

    bool IsSoundFileDone() const { return ((boolBits >> kSoundFileDoneBit) & 1) != 0; }
    bool IsVoiceFileDone() const { return ((boolBits >> kVoiceFileDoneBit) & 1) != 0; }
    // Whether both files of the line have ended.
    bool AreFilesDone() const { return IsVoiceFileDone() ? IsSoundFileDone() : false; }
    bool IsVoiceUnpadded() const { return ((boolBits >> kDoNotPadVoiceBit) & 1) != 0; }
    bool IsSoundCallbackSuccess() const { return ((boolBits >> kSoundCallbackSuccessBit) & 1) != 0; }

    std::uint32_t          boolBits;            // 0E8
    std::uint32_t          unk0EC[3];           // 0EC
    AIProcess*   currentProcess;      // 0F8
    ObjectRefHandle dialogueItemTarget;  // 100
    std::uint32_t          unk104[3];           // 104
    float                  voiceTimer;          // 110
    std::uint32_t          unk114[89];          // 114
    std::int8_t            soundCallBackSet;    // 278, a SoundCallback
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, dialogueItemTarget) == 0x100, "Actor::dialogueItemTarget offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor::soundCallBackSet offset");

class PlayerCharacter : public Actor
{
public:
    void ResetPlayerGreetFlag();  // callee at 0x74c2f0

    static void SpeakDoneCallback(void* a_unk, bool a_success);  // callee at 0x757da0
};

// Takes a line for a log that this build does not write.
void Function1b5300(const char* a_format, ...);  // callee at 0x1b5300
void Function98e5a0();                           // callee at 0x98e5a0

extern MenuTopicManager*        g_menuTopicManager31df408;              // data at 0x31df408
extern SubtitleManager*         g_subtitleManager21a05b0;               // data at 0x21a05b0
extern FaceManager*             g_faceManager219e5e0;                   // data at 0x219e5e0
extern Actor*                   g_playerRef31df300;                     // data at 0x31df300
extern PlayerCharacter*         g_player3230778;                        // data at 0x3230778
extern SettingT<GameSettingCollection> g_fAIWaitingforScriptCallback20a02d8;  // data at 0x20a02d8
extern SettingT<GameSettingCollection> g_fAIDefaultSpeechMult20a0038;         // data at 0x20a0038
extern SettingT<GameSettingCollection> g_fGameplayVoiceFilePadding20a9f78;    // data at 0x20a9f78

inline MenuTopicManager* MenuTopicManager::GetSingleton()
{
    return g_menuTopicManager31df408;
}

inline SubtitleManager* SubtitleManager::GetSingleton()
{
    return g_subtitleManager21a05b0;
}

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}
