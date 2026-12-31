// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names and layouts; the image's run-time type information; the pinned image listing; merged units).
// Code origin: original reconstruction from the pinned image listing; the member layout follows the merged skyrim_shared/actors/Actor_785fe0.h, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The declarations of the included headers are labelled there.
// TESObjectREFR, Actor, MagicTarget, Setting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// ExtraDataList, OBJ_REFR, AITimeStamp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMagicCaster, ActorMover, BGSDialogueBranch, BGSLocation, CombatController, MagicItem, MovementControllerNPC, TESBoundObject, TESFaction, TESObjectCELL, TESPackage, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ConstructorInitialize, ProcessLists::AddActorToTempChangeList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::OnArmorActorValueChanged, Actor::SetSpeakingDone, Actor::CreateActorMover, a_set, a_flag, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::BOOL_BITS, kProcessMe, kSoundFileDone, kVoiceFileDone, kForceUpdateQuestTarget, kWasInFrustrum, kShouldRotateToTrack, kSoundCallbackSuccess, kUseEmotion: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::BOOL_FLAGS, kScenePackage, kIsAMount, kMountPointClear, kGettingOnOffMount, kShouldAnimGraphUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer, Actor::underWaterTimer, Actor::thiefCrimeStamp, Actor::actionValue, Actor::timerOnAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::editorLocCoord, Actor::editorLocRot, Actor::editorLocForm, Actor::editorLocation, Actor::actorMover, Actor::movementController, Actor::combatController, Actor::vendorFaction, Actor::calculateVendorFactionTimer, Actor::emotionType, Actor::emotionValue, Actor::intimidateBribeDayStamp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::magicCasters, Actor::selectedSpells, Actor::selectedPower, Actor::race, Actor::equippedWeight, Actor::boolFlags, Actor::exclusiveBranch, Actor::lastUpdate, Actor::lastSeenTime, Actor::soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AITimeStamp::timeStamp, MagicTarget::postUpdateDispelList, MagicTarget::flags, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, ActorProcess::ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess::processLevel: GUESS(low); after CommonLibSSE-NG AIProcess::processLevel
// PROCESS_TYPE, PROCESS_TYPE::kHigh, PROCESS_TYPE::kMiddleHigh, PROCESS_TYPE::kLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ProcessLists::Function77a890, g_processLists219e570: GUESS(low); named as in the merged units skyrim/ai/ProcessLists_219e570.h and skyrim_shared/actors/Actor_688ba0.h
// Setting::Data, Setting::data, Setting::name, Setting::Unk_01, Setting::Data::b, Setting::Data::i, Setting::Data::f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTaskPoolRequired, CreateRefHandleId, GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// Single_1ea850, StaticSingleton, StaticSingleton::Op1ea850: GUESS(low); named as in the merged unit skyrim/ai/combat/CombatPath.h
// g_updateTargetTimerMin20b6ab8, g_updateTargetTimerMax20b6ad0: GUESS(low)
// g_zeroPoint331c458: GUESS(low); named as in the merged unit bsaudio/BSAudioManager_ccc3d0.h
// ActorProcess::operator new, ActorProcess::Function728730, ActorProcess::IsHighOrMiddleHigh, Actor::Function6cc950, Actor::GetActorHandle, ExtraDataList::head, ExtraDataList::presence, ExtraDataList::lockOwner, ExtraDataList::lockCount, RandomFloat, kActorContext, kNeverTime, kNoDayStamp, kFormFlag21, kSourceCount, Actor::SetBoolFlag, SlotNN, Unk_NN, unk*: GUESS(low)
// abAddToProcessList, a_arg, a_handle, a_level, a_limit, a_generator, a_minimum, a_maximum, a_out, a_ref, a_size, kStep, generator, number, handle: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// TESForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../refs/BSPointerHandle_4792c0.h"
#include "ActorState_785fe0.h"
#include "../forms/TESForm.h"

class ActorMagicCaster;
class ActorMover;
class BGSDialogueBranch;
class BGSLocation;
class CombatController;
class MagicItem;
class MovementControllerNPC;
class TESBoundObject;
class TESFaction;
class TESObjectCELL;
class TESPackage;
class TESRace;

// The allocation context of the actors; what the number stands for is unknown.
constexpr std::uint32_t kActorContext = 0x68;

// The lowest float: a time before any other.
constexpr float kNeverTime = -3.402823466e+38f;

// A day that never comes.
constexpr std::uint32_t kNoDayStamp = 0x7FFFFFFF;

// One named value of the game's settings files.
class Setting
{
public:
    union Data
    {
        bool         b;
        std::int32_t i;
        float        f;
    };

    virtual ~Setting();     // 00
    virtual bool Unk_01();  // 01

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

extern Setting g_updateTargetTimerMin20b6ab8;  // data at 0x20b6ab8
extern Setting g_updateTargetTimerMax20b6ad0;  // data at 0x20b6ad0

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// The game's random number generator.
class Single_1ea850;
class StaticSingleton
{
public:
    static Single_1ea850* Op1ea850();  // callee at 0x1ea850
};
std::uint32_t GetRandomNumber(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

// A random number between two bounds.
inline float RandomFloat(float a_minimum, float a_maximum)
{
    constexpr float        kStep = 2.3283064365386963e-10f;  // one over 2 to the 32
    Single_1ea850* const generator = StaticSingleton::Op1ea850();
    const std::uint32_t  number = GetRandomNumber(generator, 0xFFFFFFFF);
    return (a_maximum - a_minimum) * number * kStep + a_minimum;
}

// Tells whether changes to the actor lists have to wait for a task.
bool IsTaskPoolRequired();  // callee at 0x6e49e0

// Gives an actor its number.
void CreateRefHandleId(ActorHandle& a_out, Actor* a_ref);  // callee at 0x17e4b0

// How closely the game simulates an actor.
enum class PROCESS_TYPE : std::int32_t
{
    kHigh = 0,
    kMiddleHigh = 1,
    kLow = 3
};

// What the game keeps about an actor that it simulates.
class ActorProcess
{
public:
    ActorProcess();  // callee at 0x6e66a0

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function728730();  // callee at 0x728730; resets a time of the middle high data to the lowest float

    // Whether the actor is simulated at one of the two closest levels.
    bool IsHighOrMiddleHigh() const
    {
        return processLevel == static_cast<std::uint8_t>(PROCESS_TYPE::kHigh) ||
               processLevel == static_cast<std::uint8_t>(PROCESS_TYPE::kMiddleHigh);
    }

    std::uint64_t unk000[38];    // 000
    std::uint32_t unk130;        // 130
    std::uint16_t unk134;        // 134
    std::uint8_t  unk136;        // 136
    std::uint8_t  processLevel;  // 137
    std::uint64_t unk138;        // 138
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
static_assert(sizeof(ActorProcess) == 0x140, "ActorProcess size");

// The lists of actors by process level.
class ProcessLists
{
public:
    void AddActorToTempChangeList(Actor* a_actor);                          // callee at 0x7812e0
    void Function77a890(const ActorHandle& a_handle, PROCESS_TYPE a_level);  // callee at 0x77a890; adds the actor to the list of the level
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

struct AITimeStamp
{
    float timeStamp = kNeverTime;  // 00
};

// What magic can act on.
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

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Extra data attached to a reference.
class ExtraDataList
{
public:
    void*         head;       // 00
    void*         presence;   // 08
    std::uint32_t lockOwner;  // 10
    std::int32_t  lockCount;  // 14
};
static_assert(sizeof(ExtraDataList) == 0x18, "ExtraDataList size");

// A placed object.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    virtual void Slot3B();                       // 3B
    virtual void Slot3C();                       // 3C
    virtual void Slot3D();                       // 3D
    virtual void Slot3E();                       // 3E
    virtual void Slot3F();                       // 3F
    virtual void Slot40();                       // 40
    virtual void Slot41();                       // 41
    virtual void Slot42();                       // 42
    virtual void Slot43();                       // 43
    virtual void Slot44();                       // 44
    virtual void Slot45();                       // 45
    virtual void Slot46();                       // 46
    virtual void Slot47();                       // 47
    virtual void Slot48();                       // 48
    virtual void Slot49();                       // 49
    virtual void Slot4A();                       // 4A
    virtual void Slot4B();                       // 4B
    virtual void Slot4C();                       // 4C
    virtual void Slot4D();                       // 4D
    virtual void Slot4E();                       // 4E
    virtual void Slot4F();                       // 4F
    virtual void Slot50();                       // 50
    virtual void Slot51();                       // 51
    virtual void Slot52();                       // 52
    virtual void Slot53();                       // 53
    virtual void Slot54();                       // 54
    virtual void Slot55();                       // 55
    virtual void Slot56();                       // 56
    virtual void Slot57();                       // 57
    virtual void Slot58();                       // 58
    virtual void Slot59();                       // 59
    virtual void Slot5A();                       // 5A
    virtual void Slot5B();                       // 5B
    virtual void Slot5C();                       // 5C
    virtual void Slot5D();                       // 5D
    virtual void Slot5E();                       // 5E
    virtual void Slot5F();                       // 5F
    virtual void Slot60();                       // 60
    virtual void Slot61();                       // 61
    virtual void Slot62();                       // 62
    virtual void Slot63();                       // 63
    virtual void Slot64();                       // 64
    virtual void Slot65();                       // 65
    virtual void Slot66();                       // 66
    virtual void Slot67();                       // 67
    virtual void Slot68();                       // 68
    virtual void Slot69();                       // 69
    virtual void Slot6A();                       // 6A
    virtual void Slot6B();                       // 6B
    virtual void Slot6C();                       // 6C
    virtual void Slot6D();                       // 6D
    virtual void Slot6E();                       // 6E
    virtual void Slot6F();                       // 6F
    virtual void Slot70();                       // 70
    virtual void Slot71();                       // 71
    virtual void Slot72();                       // 72
    virtual void Slot73();                       // 73
    virtual void Slot74();                       // 74
    virtual void Slot75();                       // 75
    virtual void Slot76();                       // 76
    virtual void Slot77();                       // 77
    virtual void Slot78();                       // 78
    virtual void Slot79();                       // 79
    virtual void Slot7A();                       // 7A
    virtual void Slot7B();                       // 7B
    virtual void Slot7C();                       // 7C
    virtual void Slot7D();                       // 7D
    virtual void Slot7E();                       // 7E
    virtual void Slot7F();                       // 7F
    virtual void Slot80();                       // 80
    virtual void Slot81();                       // 81
    virtual void Slot82();                       // 82
    virtual void Slot83();                       // 83
    virtual void Slot84();                       // 84
    virtual void Slot85();                       // 85
    virtual void Slot86();                       // 86
    virtual void Slot87();                       // 87
    virtual void Slot88();                       // 88
    virtual void Slot89();                       // 89
    virtual void Slot8A();                       // 8A
    virtual void Slot8B();                       // 8B
    virtual void Slot8C();                       // 8C
    virtual void Slot8D();                       // 8D
    virtual void Slot8E();                       // 8E
    virtual void Slot8F();                       // 8F
    virtual void Slot90();                       // 90
    virtual void Slot91();                       // 91
    virtual void Slot92();                       // 92
    virtual void Slot93();                       // 93
    virtual void Slot94();                       // 94
    virtual void Slot95();                       // 95
    virtual void Slot96();                       // 96
    virtual void Slot97();                       // 97
    virtual void Slot98();                       // 98
    virtual void Slot99();                       // 99
    virtual void Slot9A();                       // 9A
    virtual void Slot9B();                       // 9B
    virtual void Slot9C();                       // 9C
    virtual void Slot9D();                       // 9D
    virtual void Slot9E();                       // 9E
    virtual void Slot9F();                       // 9F
    virtual void SlotA0();                       // A0
    virtual void SlotA1();                       // A1

    std::uint64_t  unk30;         // 30
    std::uint64_t  unk38;         // 38
    OBJ_REFR       data;          // 40
    TESObjectCELL* parentCell;    // 60
    void*          loadedData;    // 68
    ExtraDataList  extraList;     // 70
    std::uint64_t  unk88;         // 88
    std::uint16_t  refScale;      // 90
    std::uint8_t   modelState;    // 92
    bool           preDestroyed;  // 93
    std::uint32_t  unk94;         // 94
    std::uint64_t  unk98;         // 98
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A person or creature.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    enum BOOL_BITS : std::uint32_t
    {
        kProcessMe = 1u << 1,
        kSoundFileDone = 1u << 7,
        kVoiceFileDone = 1u << 8,
        kForceUpdateQuestTarget = 1u << 13,
        kWasInFrustrum = 1u << 21,
        kShouldRotateToTrack = 1u << 22,
        kSoundCallbackSuccess = 1u << 28,
        kUseEmotion = 1u << 29
    };

    enum BOOL_FLAGS : std::uint32_t
    {
        kScenePackage = 1u << 0,
        kIsAMount = 1u << 1,
        kMountPointClear = 1u << 2,
        kGettingOnOffMount = 1u << 3,
        kShouldAnimGraphUpdate = 1u << 8
    };

    // The number of places magic can be cast from.
    static constexpr std::uint32_t kSourceCount = 4;
    // A form flag that every actor gets; its purpose is unknown.
    static constexpr std::uint32_t kFormFlag21 = 1u << 21;

    virtual void SlotA2();                       // A2
    virtual void SlotA3();                       // A3
    virtual void SlotA4();                       // A4
    virtual void SlotA5();                       // A5
    virtual void SlotA6();                       // A6
    virtual void SlotA7();                       // A7
    virtual void SlotA8();                       // A8
    virtual void SlotA9();                       // A9
    virtual void SlotAA();                       // AA
    virtual void SlotAB();                       // AB
    virtual void SlotAC();                       // AC
    virtual void SlotAD();                       // AD
    virtual void SlotAE();                       // AE
    virtual void SlotAF();                       // AF
    virtual void SlotB0();                       // B0
    virtual void SlotB1();                       // B1
    virtual void SlotB2();                       // B2
    virtual void SlotB3();                       // B3
    virtual void SlotB4();                       // B4
    virtual void SlotB5();                       // B5
    virtual void SlotB6();                       // B6
    virtual void SlotB7();                       // B7
    virtual void SlotB8();                       // B8
    virtual void SlotB9();                       // B9
    virtual void SlotBA();                       // BA
    virtual void SlotBB();                       // BB
    virtual void SlotBC();                       // BC
    virtual void SlotBD();                       // BD
    virtual void SlotBE();                       // BE
    virtual void SlotBF();                       // BF
    virtual void SlotC0();                       // C0
    virtual void SlotC1();                       // C1
    virtual void SlotC2();                       // C2
    virtual void SlotC3();                       // C3
    virtual void SlotC4();                       // C4
    virtual void SlotC5();                       // C5
    virtual void SlotC6();                       // C6
    virtual void SlotC7();                       // C7
    virtual void SlotC8();                       // C8
    virtual void SlotC9();                       // C9
    virtual void OnArmorActorValueChanged();     // CA
    virtual void SlotCB();                       // CB
    virtual void SlotCC();                       // CC
    virtual void SlotCD();                       // CD
    virtual void SlotCE();                       // CE
    virtual void SlotCF();                       // CF
    virtual void SlotD0();                       // D0
    virtual void SlotD1();                       // D1
    virtual void SlotD2();                       // D2
    virtual void SlotD3();                       // D3
    virtual void SlotD4();                       // D4
    virtual void SlotD5();                       // D5
    virtual void SlotD6();                       // D6
    virtual void SlotD7();                       // D7
    virtual void SlotD8();                       // D8
    virtual void SlotD9();                       // D9
    virtual void SlotDA();                       // DA
    virtual void SlotDB();                       // DB
    virtual void SlotDC();                       // DC
    virtual void SlotDD();                       // DD
    virtual void SlotDE();                       // DE
    virtual void SlotDF();                       // DF
    virtual void SlotE0();                       // E0
    virtual void SlotE1();                       // E1
    virtual void SlotE2();                       // E2
    virtual void SlotE3();                       // E3
    virtual void SlotE4();                       // E4
    virtual void SlotE5();                       // E5
    virtual void SlotE6();                       // E6
    virtual void SlotE7();                       // E7
    virtual void SlotE8();                       // E8
    virtual void SlotE9();                       // E9
    virtual void SlotEA();                       // EA
    virtual void SlotEB();                       // EB
    virtual void SlotEC();                       // EC
    virtual void SlotED();                       // ED
    virtual void SlotEE();                       // EE
    virtual void SlotEF();                       // EF
    virtual void SlotF0();                       // F0
    virtual void SlotF1();                       // F1
    virtual void SlotF2();                       // F2
    virtual void SlotF3();                       // F3
    virtual void SlotF4();                       // F4
    virtual void SlotF5();                       // F5
    virtual void SlotF6();                       // F6
    virtual void SlotF7();                       // F7
    virtual void SlotF8();                       // F8
    virtual void SlotF9();                       // F9
    virtual void SlotFA();                       // FA
    virtual void SlotFB();                       // FB
    virtual void SlotFC();                       // FC
    virtual void SlotFD();                       // FD
    virtual void SlotFE();                       // FE
    virtual void SlotFF();                       // FF
    virtual void Slot100();                      // 100
    virtual void Slot101();                      // 101
    virtual void Slot102();                      // 102
    virtual void Slot103();                      // 103
    virtual void Slot104();                      // 104
    virtual void Slot105();                      // 105
    virtual void Slot106();                      // 106
    virtual void Slot107();                      // 107
    virtual void SetSpeakingDone(bool a_set);    // 108
    virtual void Slot109();                      // 109
    virtual void Slot10A();                      // 10A
    virtual void Slot10B();                      // 10B
    virtual void Slot10C();                      // 10C
    virtual void Slot10D();                      // 10D
    virtual void Slot10E();                      // 10E
    virtual void Slot10F();                      // 10F
    virtual void Slot110();                      // 110
    virtual void Slot111();                      // 111
    virtual void Slot112();                      // 112
    virtual void Slot113();                      // 113
    virtual void Slot114();                      // 114
    virtual void Slot115();                      // 115
    virtual void Slot116();                      // 116
    virtual void Slot117();                      // 117
    virtual void Slot118();                      // 118
    virtual void Slot119();                      // 119
    virtual void Slot11A();                      // 11A
    virtual void Slot11B();                      // 11B
    virtual void Slot11C();                      // 11C
    virtual void Slot11D();                      // 11D
    virtual void Slot11E();                      // 11E
    virtual void Slot11F();                      // 11F
    virtual void Slot120();                      // 120
    virtual void Slot121();                      // 121
    virtual void Slot122();                      // 122
    virtual void Slot123();                      // 123
    virtual void CreateActorMover();             // 124

    void ConstructorInitialize(bool abAddToProcessList);  // compared: 0x6af650

    void Function6cc950(bool a_arg);  // callee at 0x6cc950; hands the value and the actor to the process

    // Sets or clears one of the flags.
    void SetBoolFlag(BOOL_FLAGS a_flag, bool a_set)
    {
        if (a_set) {
            boolFlags |= a_flag;
        } else {
            boolFlags &= ~a_flag;
        }
    }

    // The handle of the actor; the empty handle while nothing holds the actor.
    ActorHandle GetActorHandle()
    {
        ActorHandle handle;
        if (QRefCount() == 0) {
            handle.handle = g_invalidHandle219e55c;
        } else {
            CreateRefHandleId(handle, this);
        }
        return handle;
    }

    std::uint64_t          unk0D0[3];                    // 0D0
    std::uint32_t          boolBits;                     // 0E8
    float                  updateTargetTimer;            // 0EC
    std::uint32_t          criticalStage;                // 0F0
    std::uint32_t          unk0F4;                       // 0F4
    ActorProcess*          currentProcess;               // 0F8
    ObjectRefHandle        dialogueItemTarget;           // 100
    ActorHandle            currentCombatTarget;          // 104
    ActorHandle            myKiller;                     // 108
    float                  checkMyDeadBodyTimer;         // 10C
    float                  voiceTimer;                   // 110
    float                  underWaterTimer;              // 114
    std::int32_t           thiefCrimeStamp;              // 118
    std::int32_t           actionValue;                  // 11C
    float                  timerOnAction;                // 120
    std::uint32_t          unk124;                       // 124
    NiPoint3               editorLocCoord;               // 128
    float                  editorLocRot;                 // 134
    TESForm*               editorLocForm;                // 138
    BGSLocation*           editorLocation;               // 140
    ActorMover*            actorMover;                   // 148
    MovementControllerNPC* movementController;           // 150
    TESPackage*            unk158;                       // 158
    CombatController*      combatController;             // 160
    TESFaction*            vendorFaction;                // 168
    AITimeStamp            calculateVendorFactionTimer;  // 170
    std::uint32_t          emotionType;                  // 174
    std::uint32_t          emotionValue;                 // 178
    std::uint32_t          unk17C;                       // 17C
    std::uint32_t          unk180;                       // 180
    std::uint32_t          intimidateBribeDayStamp;      // 184
    std::uint64_t          unk188;                       // 188
    std::uint64_t          unk190[3];                    // 190
    ActorMagicCaster*      magicCasters[kSourceCount];    // 1A8
    MagicItem*             selectedSpells[kSourceCount];  // 1C8
    TESForm*               selectedPower;                // 1E8
    ActorHandle            unk1F0;                       // 1F0
    std::uint32_t          unk1F4;                       // 1F4
    TESRace*               race;                         // 1F8
    float                  equippedWeight;               // 200
    std::uint32_t          boolFlags;                    // 204
    std::uint64_t          unk208[4];                    // 208
    BGSDialogueBranch*     exclusiveBranch;              // 228
    std::uint64_t          unk230[6];                    // 230
    float                  lastUpdate;                   // 260
    std::uint32_t          lastSeenTime;                 // 264
    std::uint64_t          unk268[2];                    // 268
    std::int8_t            soundCallBackSet;             // 278
    std::uint8_t           unk279;                       // 279
    std::uint8_t           unk27A;                       // 27A
    std::uint8_t           unk27B_0 : 1;                 // 27B, bit 0
    std::uint8_t           unk27B_1 : 1;                 // 27B, bit 1
    std::uint8_t           unk27B_2 : 1;                 // 27B, bit 2
    std::uint8_t           unk27B_3 : 5;                 // 27B, bit 3
    std::uint32_t          unk27C_0 : 4;                 // 27C, bit 0
    std::uint32_t          unk27C_4 : 28;                // 27C, bit 4
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor::soundCallBackSet offset");
