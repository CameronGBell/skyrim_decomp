// Source exposure: mixed (the pinned image listing; community declarations; sibling names through merged units; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; isolated partial type declarations; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, ActorPackage, ActorPackageData, BGSSoundDescriptorForm, BGSStoryTeller, BSAudioManager, BSSoundHandle, BSString, DialogueResponse, ExtraDataList, IMovementState, MenuTopicManager, MovementControllerNPC, TESPackage, TESTopic, TESTopicInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); partial views, only what this function uses is declared
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Dialogue, BaseExtraList, _extraData, _lock, presence: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// UpdateInDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// PauseCurrentDialogue, Get3D1, Get3D2, SetSpeakingDone, StopMoving, IsMoving, NiAVObject, TESIdleForm, TESForm, BGSDialogueBranch, extraList, boolBits, currentProcess, voiceTimer, movementController, emotionValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BOOL_BITS, kSoundFileDone, kVoiceFileDone, kForceGreetingPlayer, kUseEmotion: CRASHLOGGER_PDB(59818@2026.10.24); the bits of Actor::BOOL_BITS
// EmotionType, voice, speakerIdle, voiceSound, useEmotion, text, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// emotionType, listenerIdle, length: CRASHLOGGER_PDB(59818@2026.10.24)
// lastSelectedDialogue, criticalSection, currentTopicInfo, menuOpen, shutMenu, waitingToAdvance, canSkip, EndDialogue: CRASHLOGGER_PDB(59818@2026.10.24)
// soundID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// SetPosition, SetObjectToFollow, Play, GetDuration, IsValid, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSingleton, BuildSoundDataFromDescriptor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLipAnim, GetLipFileFailed, IsGreetingPlayer, GetCurrentPackage, GetDialogueTopic, TopicData, topicType, topic: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessGreet, GetMatchingInfo, GetRunningQuestTopicInfo, GetPackage, ClearLipAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names through the merged units of the same callees
// position: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the merged unit skyrim_shared/actors/Actor_6a1be0.h
// processLevel, formID, parentTopic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetGreetingPlayer, GetGreetingTimer, SetGreetingTimer, SetDialogueHeadtrackTarget: GUESS(low); names after the merged units of the same callees
// GetDialogueTimer, ModDialogueTimer, HasQueuedDialogue, SayQueuedDialogue, GetVoiceHandle, GetPackageData, GetTopicData, GetTopicInfo, GetCurrentResponse, GetLength, Function3f2930, SpeakSound: GUESS(low); roles inferred from use
// IsTurning, GetMovementSpeed, GetRotationSpeed, QueryInterface, SetDialogueTimer: GUESS(low); roles inferred from use
// IsSoundFileDone, IsVoiceFileDone, IsForcedToGreetPlayer, IsVoiceUnpadded: GUESS(low); readers of the Actor::BOOL_BITS bits SoundFileDone, VoiceFileDone, ForceGreetingPlayer and DoNotPadVoice
// PackageTopicSource, GetTopicSource: STANDIN GUESS(low); the interface a package's data gives its topic through
// package: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movementState, moving, topicInfo, started, voiceHandle, useVoiceFile, talkTime, soundFormID, sound, background, infoData, responseEmotion, duration, current, greetingTimer, greeting, running, packageData, extraData, source, topicData, found, target, lowered, least, most, generator: GUESS(low); local names
// baseEmotionValue, emotionTimer, kMovingSpeed, kTurningSpeed, kMillisecondsToSeconds, kDialogueSoundFlags, kPercent, kMaxEmotionValue, kNoVoiceFile: GUESS(low)
// g_menuTopicManager31df408, g_player3230778, g_storyTeller21a36e8, g_name3350af0, g_frameTime3275608: GUESS(low); globals as in the merged units
// g_backgroundLoadLipFilesSetting, g_speakingEmotionListenValueSetting, g_speakingEmotionDeltaChangeSetting, g_speakingEmotionMinDeltaSetting, g_speakingEmotionMaxDeltaSetting, g_inDialogueWithPlayerTimerSetting, g_forceGreetingTimerSetting, g_speakingEmotionMaxChangeTimerSetting, g_speakingEmotionMinChangeTimerSetting, g_voiceFilePaddingSetting: GUESS(low); setting globals named by role
// RandomGenerator, GetRandomGenerator1ea850, GetRandomNumberce44e0, GetRandomFloat1d6e40, Function98e5a0: GUESS(low); callees named by role and address
// Slot00 through Slot107, unk*: GUESS(low); undeclared virtual functions and unknown ranges
// a_*: GUESS(low); parameter names
// BSCriticalSection, Setting: from the included headers, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSCriticalSection_5eec80.h"
#include "../../bscore/BSFixedString.h"
#include "../../bsmain/Setting_24ebc0.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class Actor;
class BGSDialogueBranch;
class NiAVObject;
class TESIdleForm;

static_assert(sizeof(NiPoint3) == 0x0C, "point size");

// Refers to a playing sound.
class BSSoundHandle
{
public:
    BSSoundHandle() : soundID(0xFFFFFFFFu), assumeSuccess(false), state(0) {}
    BSSoundHandle(const BSSoundHandle& a_rhs) : soundID(a_rhs.soundID), assumeSuccess(a_rhs.assumeSuccess), state(a_rhs.state) {}

    bool         IsValid() const;                             // callee at 0xcc9730
    bool         SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    bool         SetObjectToFollow(NiAVObject* a_object);     // callee at 0xcc9bb0
    bool         Play();                                      // callee at 0xcc95d0
    std::int32_t GetDuration() const;                         // callee at 0xcc9990, in milliseconds

    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "sound handle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle* a_out, std::uint32_t a_formID, std::uint32_t a_flags);  // callee at 0xccb0e0
};

class BGSSoundDescriptorForm
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(BGSSoundDescriptorForm, formID) == 0x14, "sound form identifier offset");

// A text with its length.
class BSString
{
public:
    std::uint32_t GetLength() const;  // callee at 0x149ae0

    char*         data;    // 0
    std::uint16_t length;  // 8
};
static_assert(sizeof(BSString) == 0x10, "string size");

enum class EmotionType : std::uint32_t
{
};

// One spoken line of an answer.
class DialogueResponse
{
public:
    BSString                text;          // 00
    EmotionType             emotionType;   // 10
    std::uint32_t           emotionValue;  // 14
    BSFixedString           voice;         // 18
    TESIdleForm*            speakerIdle;   // 20
    TESIdleForm*            listenerIdle;  // 28
    BGSSoundDescriptorForm* voiceSound;    // 30
    bool                    useEmotion;    // 38
};
static_assert(offsetof(DialogueResponse, voice) == 0x18, "voice file offset");
static_assert(offsetof(DialogueResponse, useEmotion) == 0x38, "use emotion offset");

class TESTopicInfo;

class TESTopic
{
public:
    // The line the speaker would say to the target now.
    TESTopicInfo* GetMatchingInfo(bool& a_found, Actor* a_speaker, Actor* a_target, bool a_unk05, void* a_unk06, void* a_unk07);  // callee at 0x3ef3c0
};

class TESTopicInfo
{
public:
    void* Function3f2930() const;  // callee at 0x3f2930, looks this line up in a table

    std::uint8_t unk00[0x20];  // 00
    TESTopic*    parentTopic;  // 20
};
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "parent topic offset");

// One conversation entry the player can pick.
class Dialogue
{
public:
    DialogueResponse* GetCurrentResponse() const;  // callee at 0x5edf10
};

class MenuTopicManager
{
public:
    void EndDialogue(Actor* a_actor, bool a_flag);  // callee at 0x5f0ad0

    std::uint8_t      unk00[0x38];           // 00
    Dialogue*         lastSelectedDialogue;  // 38
    BSCriticalSection criticalSection;       // 40
    std::uint64_t     unk68;                 // 68
    TESTopicInfo*     currentTopicInfo;      // 70
    std::uint8_t      unk78[0x39];           // 78
    bool              menuOpen;              // B1
    bool              unkB2;                 // B2
    bool              shutMenu;              // B3
    bool              unkB4;                 // B4
    bool              waitingToAdvance;      // B5
    std::uint8_t      unkB6[4];              // B6
    bool              canSkip;               // BA
};
static_assert(offsetof(MenuTopicManager, currentTopicInfo) == 0x70, "current topic info offset");
static_assert(offsetof(MenuTopicManager, menuOpen) == 0xB1, "menu open offset");
static_assert(offsetof(MenuTopicManager, canSkip) == 0xBA, "can skip offset");

class BGSStoryTeller
{
public:
    TESTopicInfo* GetRunningQuestTopicInfo(std::uint32_t a_type, std::uint32_t a_subtype, Actor* a_speaker, Actor* a_target, TESTopic* a_startTopic, BGSDialogueBranch* a_branch);  // callee at 0x53bdd0
};

// The topic, or the kind of topic, that a package talks about.
class TopicData
{
public:
    TESTopicInfo* GetTopicInfo(Actor* a_speaker, Actor* a_target, bool& a_found);  // callee at 0x3ae570

    std::int32_t topicType;  // 0
    TESTopic*    topic;      // 8
};

// The part of a package's data that names a topic.
class PackageTopicSource
{
public:
    virtual void       Slot00();        // 00
    virtual void       Slot01();        // 01
    virtual void       Slot02();        // 02
    virtual TopicData* GetTopicData();  // 03
};

class ActorPackageData
{
public:
    virtual void                Slot00();          // 00
    virtual void                Slot01();          // 01
    virtual PackageTopicSource* GetTopicSource();  // 02
};

class TESPackage
{
public:
    TESTopic* GetDialogueTopic();  // callee at 0x497680
};

class ActorPackage
{
public:
    std::uint64_t     unk00;    // 00
    TESPackage*       package;  // 08
    ActorPackageData* data;     // 10
};
static_assert(offsetof(ActorPackage, data) == 0x10, "package data offset");

struct BaseExtraList
{
    void* unk00;     // 00
    void* data;      // 08
    void* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "base extra list size");

static_assert(sizeof(BSReadWriteLock) == 0x08, "read-write lock size");

class ExtraDataList
{
public:
    ActorPackageData* GetPackageData() const;  // callee at 0x16db10

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

class AIProcess
{
public:
    void                 SetGreetingPlayer(bool a_set);             // callee at 0x6f5270
    bool                 IsGreetingPlayer() const;                  // callee at 0x6f5250
    void                 ClearLipAnim(Actor* a_actor);              // callee at 0x6f6130
    void*                GetLipAnim() const;                        // callee at 0x6f6070
    bool                 GetLipFileFailed() const;                  // callee at 0x6f6030
    void                 SetDialogueHeadtrackTarget(Actor* a_target);  // callee at 0x6fe710
    float                GetDialogueTimer() const;                  // callee at 0x6f35b0
    void                 ModDialogueTimer(float a_seconds);         // callee at 0x6f35d0
    float                GetGreetingTimer() const;                  // callee at 0x6f6fa0
    void                 SetGreetingTimer(float a_seconds);         // callee at 0x6f6fc0
    const BSSoundHandle& GetVoiceHandle(std::int32_t a_index) const;  // callee at 0x6f6ba0
    ActorPackage*        GetCurrentPackage();                       // callee at 0x7220d0
    bool                 HasQueuedDialogue() const;                 // callee at 0x6f4bc0
    void                 SayQueuedDialogue(Actor* a_actor);         // callee at 0x6f49f0

    bool ProcessGreet(Actor* a_actor, TESTopic* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6e9d90

    std::uint8_t unk00[0x137];  // 000
    std::int8_t  processLevel;  // 137, zero for an actor in full detail
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "process level offset");

// What a movement controller knows of the motion of its actor.
class IMovementState
{
public:
    virtual ~IMovementState();                       // 00
    virtual float           GetMovementSpeed();      // 01
    virtual void            Slot02();                // 02
    virtual const NiPoint3& GetRotationSpeed();      // 03
};

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                      // 00
    virtual void            Slot01();                                      // 01
    virtual void            Slot02();                                      // 02
    virtual IMovementState* QueryInterface(const BSFixedString& a_name);   // 03
};

extern BSFixedString g_name3350af0;  // data at 0x3350af0, the name of the movement state interface

// An actor that moves slower than this stands still.
constexpr float kMovingSpeed = 5.0f;
// One degree in radians.
constexpr float kTurningSpeed = 0.017453292f;

enum BOOL_BITS : std::uint32_t
{
    kSoundFileDone       = 1u << 7,
    kVoiceFileDone       = 1u << 8,
    kForceGreetingPlayer = 1u << 12,
    kUseEmotion          = 1u << 29,
};

class Actor
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual void SlotE3();  // E3
    virtual void SlotE4();  // E4
    virtual void SlotE5();  // E5
    virtual void SlotE6();  // E6
    virtual void SlotE7();  // E7
    virtual void SlotE8();  // E8
    virtual void SlotE9();  // E9
    virtual void SlotEA();  // EA
    virtual void SlotEB();  // EB
    virtual void SlotEC();  // EC
    virtual void SlotED();  // ED
    virtual void SlotEE();  // EE
    virtual void SlotEF();  // EF
    virtual void SlotF0();  // F0
    virtual void SlotF1();  // F1
    virtual void SlotF2();  // F2
    virtual void SlotF3();  // F3
    virtual void SlotF4();  // F4
    virtual void SlotF5();  // F5
    virtual void SlotF6();  // F6
    virtual void SlotF7();  // F7
    virtual void SlotF8();  // F8
    virtual void SlotF9();  // F9
    virtual void SlotFA();  // FA
    virtual void SlotFB();  // FB
    virtual void SlotFC();  // FC
    virtual void SlotFD();  // FD
    virtual void SlotFE();  // FE
    virtual void SlotFF();  // FF
    virtual void Slot100();  // 100
    virtual void Slot101();  // 101
    virtual void Slot102();  // 102
    virtual void Slot103();  // 103
    virtual void Slot104();  // 104
    virtual void Slot105();  // 105
    virtual void Slot106();  // 106
    virtual void Slot107();  // 107
    virtual void SetSpeakingDone(bool a_set);  // 108

    void        StopMoving(float a_delta);  // callee at 0x6a6050
    TESPackage* GetPackage() const;         // callee at 0x67f5b0

    // Says a voice file and returns how long it lasts.
    float SpeakSound(const char* a_voice, BSSoundHandle& a_handle, EmotionType a_emotionType, std::uint32_t a_emotionValue, std::uint32_t a_textLength, TESIdleForm* a_speakerIdle, TESIdleForm* a_listenerIdle, Actor* a_target, bool a_unk0A, void* a_unk0B, bool a_background, bool a_unk0D, bool a_unk0E);  // callee at 0x68d490

    bool IsSoundFileDone() const { return (boolBits >> 7) & 1; }
    bool IsVoiceFileDone() const { return (boolBits >> 8) & 1; }
    bool IsForcedToGreetPlayer() const { return (boolBits >> 12) & 1; }
    bool IsVoiceUnpadded() const { return (boolBits >> 24) & 1; }

    // Makes the talk last the given time from now.
    void SetDialogueTimer(float a_seconds) { currentProcess->ModDialogueTimer(a_seconds - currentProcess->GetDialogueTimer()); }

    bool IsMoving() const
    {
        bool moving = false;
        if (movementController) {
            if (IMovementState* const movementState = movementController->QueryInterface(g_name3350af0)) {
                moving = movementState->GetMovementSpeed() >= kMovingSpeed;
            }
        }
        return moving;
    }

    bool IsTurning() const
    {
        if (movementController) {
            if (IMovementState* const movementState = movementController->QueryInterface(g_name3350af0)) {
                return std::fabs(movementState->GetRotationSpeed().z) >= kTurningSpeed;
            }
        }
        return false;
    }

    std::uint8_t           unk008[0x4C];        // 008
    NiPoint3               position;            // 054
    std::uint8_t           unk060[0x10];        // 060
    ExtraDataList          extraList;           // 070
    std::uint8_t           unk090[0x58];        // 090
    std::uint32_t          boolBits;            // 0E8
    std::uint8_t           unk0EC[0x0C];        // 0EC
    AIProcess*             currentProcess;      // 0F8
    std::uint8_t           unk100[0x10];        // 100
    float                  voiceTimer;          // 110
    std::uint8_t           unk114[0x3C];        // 114
    MovementControllerNPC* movementController;  // 150
    std::uint8_t           unk158[0x20];        // 158
    std::int32_t           emotionValue;        // 178
    std::int32_t           baseEmotionValue;    // 17C
    float                  emotionTimer;        // 180
};
static_assert(offsetof(Actor, position) == 0x54, "position offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "flags offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "voice timer offset");
static_assert(offsetof(Actor, movementController) == 0x150, "movement controller offset");
static_assert(offsetof(Actor, emotionTimer) == 0x180, "emotion timer offset");

class RandomGenerator;

RandomGenerator* GetRandomGenerator1ea850();                                               // callee at 0x1ea850
std::uint32_t    GetRandomNumberce44e0(RandomGenerator* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0
float            GetRandomFloat1d6e40(float a_least, float a_most);                        // callee at 0x1d6e40
void             Function98e5a0();                                                         // callee at 0x98e5a0

extern MenuTopicManager* g_menuTopicManager31df408;  // data at 0x31df408
extern Actor*            g_player3230778;            // data at 0x3230778
extern BGSStoryTeller*   g_storyTeller21a36e8;       // data at 0x21a36e8
extern float             g_frameTime3275608;         // data at 0x3275608

extern Setting g_backgroundLoadLipFilesSetting;         // data at 0x20b6860
extern Setting g_speakingEmotionListenValueSetting;     // data at 0x20a9f00
extern Setting g_speakingEmotionDeltaChangeSetting;     // data at 0x20a9ee8
extern Setting g_speakingEmotionMinDeltaSetting;        // data at 0x20a9f18
extern Setting g_speakingEmotionMaxDeltaSetting;        // data at 0x20a9f30
extern Setting g_inDialogueWithPlayerTimerSetting;      // data at 0x20a0308
extern Setting g_forceGreetingTimerSetting;             // data at 0x20a0008
extern Setting g_speakingEmotionMaxChangeTimerSetting;  // data at 0x20a9f48
extern Setting g_speakingEmotionMinChangeTimerSetting;  // data at 0x20a9f60
extern Setting g_voiceFilePaddingSetting;               // data at 0x20a9f78
