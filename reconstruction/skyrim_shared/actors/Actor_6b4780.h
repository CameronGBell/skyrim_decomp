// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; a sibling source; merged units).
// Code origin: original reconstruction from the pinned image listing; partial type declarations, with names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142b70000_a_f4.cpp:290 (iMoodFaceValue; the name only)
// Labels: v2
// Adapted bodies: none
// TESObjectREFR, Actor, MagicTarget, ActorValueOwner, ActorState, BSTEventSink, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, ExtraDataList, BaseExtraList, NiPoint3, BSFaceGenAnimationData, BSFaceGenManager, BGSScene: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this unit needs
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the function called here
// BSReadWriteLock, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BSAnimationGraphEvent, BSExtraData, TESObjectCELL, LOADED_REF_DATA, SpellDispelData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// EmotionType, EmotionType::kNeutral, EmotionType::kAnger, EmotionType::kDisgust, EmotionType::kFear, EmotionType::kSad, EmotionType::kHappy, EmotionType::kSurprise, EmotionType::kPuzzled: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValue, kMood, kSoundFileDone, kVoiceFileDone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Expression, DialogueAnger, DialogueFear, CombatAnger: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the enumerators used here
// objectReference, angle, location, parentCell, loadedData, extraList, unk88, refScale, modelState, preDestroyed, OBJ_REFR, TESObjectREFR::data, BaseExtraList::data, presence, _extraData, ExtraDataList::_lock, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, actorState1, actorState2, postUpdateDispelList, MagicTarget::flags, numActorsToMorph, emotions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentScene, GetFaceGenAnimationData, IsInCombat, GetEmotionValue, GetActorValue, Reset, SetExpressionOverride, a_timer, a_resetExpression, a_resetModifierAndPhoneme, a_resetCustom, a_closeEyes, a_idx, a_value, a_akValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// iMoodFaceValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetActorEmotion, SetMood, Function6f51c0: GUESS(low); names of the merged units BGSScene_3a8aa0, BSFaceGenAnimationData_424950 and ActorProcess_6f5120
// Mood_6b4780, Mood_6b4780::kNeutral, Mood_6b4780::kAnger, Mood_6b4780::kFear, Mood_6b4780::kHappy, Mood_6b4780::kSad, Mood_6b4780::kSurprise, Mood_6b4780::kPuzzled, Mood_6b4780::kDisgust: GUESS(low); the eight moods, named after the emotion this unit turns into each
// UpdateExpression, Function691aa0, IsTalking, GetSceneEmotion, scene, emotion, GetDialogueExpression43d3b0, g_faceManager219e5e0: GUESS(low); descriptive names; the function at 0x43d3b0 is Obj43d3b0::MapCode in the merged units
// a_reference, a_mood, a_emotion: GUESS(low)
// Slot03B through Slot10B, Event, unk00, unk11, unk12, unk14, unk9C, unk0F4: GUESS(low); virtual positions and unknown ranges
// TESForm: from skyrim_shared/forms/TESForm_2e1810.h; BSHandleRefObject: from skyrim_shared/refs/BSHandleRefObject.h; SettingT, GameSettingCollection: from bsmain/Setting_86b5d0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_86b5d0.h"
#include "../forms/TESForm_2e1810.h"
#include "../refs/BSHandleRefObject.h"

class ActorProcess;
class BSAnimationGraphEvent;
class BSExtraData;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct SpellDispelData;

// The emotion of a dialogue response.
enum class EmotionType : std::int32_t
{
    kNeutral = 0,
    kAnger = 1,
    kDisgust = 2,
    kFear = 3,
    kSad = 4,
    kHappy = 5,
    kSurprise = 6,
    kPuzzled = 7
};

// The expressions of the face that this unit names itself.
enum class Expression : std::int32_t
{
    DialogueAnger = 0,
    DialogueFear = 1,
    CombatAnger = 15
};

// The moods of the face, in the order of the mood expressions.
enum class Mood_6b4780 : std::int32_t
{
    kNeutral = 0,
    kAnger = 1,
    kFear = 2,
    kHappy = 3,
    kSad = 4,
    kSurprise = 5,
    kPuzzled = 6,
    kDisgust = 7
};

enum class ActorValue : std::int32_t
{
    kMood = 4
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Moves the face of a character. Only its functions are used here.
class BSFaceGenAnimationData
{
public:
    void Reset(float a_timer, bool a_resetExpression, bool a_resetModifierAndPhoneme, bool a_resetCustom, bool a_closeEyes);  // callee at 0x4241d0
    void SetExpressionOverride(Expression a_idx, float a_value);                                                              // callee at 0x4248d0
    void SetMood(Mood_6b4780 a_mood, float a_value);                                                                          // callee at 0x424950
};

// Partial view: the settings for the faces of all characters.
class BSFaceGenManager
{
public:
    std::uint32_t unk00;             // 00
    std::uint32_t numActorsToMorph;  // 04
    bool          emotions;          // 08
};
static_assert(offsetof(BSFaceGenManager, emotions) == 0x08, "BSFaceGenManager::emotions offset");

class BGSScene
{
public:
    EmotionType GetActorEmotion(TESObjectREFR* a_reference, std::uint32_t& a_value) const;  // callee at 0x3a8aa0
};

class ActorProcess
{
public:
    EmotionType Function6f51c0() const;  // callee at 0x6f51c0; the emotion of the current line
};

Expression GetDialogueExpression43d3b0(EmotionType a_emotion);  // callee at 0x43d3b0

extern BSFaceGenManager*               g_faceManager219e5e0;  // data at 0x219e5e0
extern SettingT<GameSettingCollection> iMoodFaceValue;        // data at 0x20a0f50

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 0
    std::uint32_t _lock;          // 4
};

// The list of extra data and the bits that tell which kinds are in it.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};

// The extra data attached to a reference.
class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: receives the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// What an object is and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world, with the virtual functions up to the last one used through it.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 000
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

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk88;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the actor up to its voice timer.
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
        kVoiceFileDone = 1 << 8
    };

    ~Actor() override;  // 000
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
    virtual bool IsInCombat() const;  // 0E3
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
    virtual void Slot108();  // 108
    virtual void Slot109();  // 109
    virtual void Slot10A();  // 10A
    virtual void Slot10B();  // 10B
    virtual std::uint32_t GetEmotionValue();  // 10C

    void UpdateExpression();  // compared: 0x6b4780
    bool Function691aa0();    // callee at 0x691aa0

    // An actor talks until both files of its line are done and the voice timer has run out.
    bool IsTalking() const
    {
        if ((boolBits & kSoundFileDone) && (boolBits & kVoiceFileDone) && voiceTimer <= 0.0f) {
            return false;
        }
        return true;
    }

    // Returns the emotion the actor's current scene gives it and stores its strength; neutral without a scene.
    EmotionType GetSceneEmotion(std::uint32_t& a_value)
    {
        EmotionType emotion = EmotionType::kNeutral;
        if (BGSScene* scene = GetCurrentScene()) {
            emotion = scene->GetActorEmotion(this, a_value);
        }
        return emotion;
    }

    std::uint32_t boolBits;              // 0E8
    float         updateTargetTimer;     // 0EC
    std::uint32_t criticalStage;         // 0F0
    std::uint32_t unk0F4;                // 0F4
    ActorProcess* currentProcess;        // 0F8
    std::uint32_t dialogueItemTarget;    // 100, a handle
    std::uint32_t currentCombatTarget;   // 104, a handle
    std::uint32_t myKiller;              // 108, a handle
    float         checkMyDeadBodyTimer;  // 10C
    float         voiceTimer;            // 110
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");
