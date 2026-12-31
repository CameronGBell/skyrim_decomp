// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; 2013 map names and sibling sources, through merged units; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; the virtual slot counts are those of the classes' virtual tables; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSStoryEventManager::AddEvent from the merged skyrim/ai/BGSProcedureDialogueActivateExecState_463150.h; Actor::GetMaxHeadTrackDistance follows the merged skyrim_shared/actors/Actor_693b20.h, with another setting
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_2_o2.cpp:226 (GetMaxHeadTrackDistance, through the merged Actor_693b20.h; not opened while drafting; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance: the origin check reports BGSStoryEventManager::AddEvent as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (MIT) and to the same file of powerof3/CommonLibSSE@654e55f (GPL-3.0); the body here comes from the merged header named above, and the GPL file was not opened
// TESObjectREFR, OBJ_REFR, Actor, PlayerCharacter, TESRace, RACE_DATA, IAnimationGraphManagerHolder, MagicTarget, ActorValueOwner, IMovementState, ActorState, ActorState1, ActorState2, IPostAnimationChannelUpdateFunctor, ProcessLists, FixedStrings: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what these functions use
// TESPackage, PACKAGE_DATA, NiPoint3, DetectionState, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, BGSLocation, BGSScene, BSFaceGenAnimationData, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, ActorMover, bhkCharacterController, bhkCharacterController::lodDistance: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Actor::ProcessTracking, Actor::GetActorMover, ActorProcess::IsGreetingPlayer, ActorProcess::GetHeadtrackTarget without a parameter, ActorProcess::GetCharacterController_14067BDF0, ActorProcess::SetHeadTrackTarget_14067D120, ActorProcess::ClearHeadTrackTarget_14067D190, TESObjectREFR::GetNiNode_1402917B0, BGSStoryEventManager, GetSingleton of it, AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// BOOL_BITS, kSoundFileDone, kVoiceFileDone, kWasInFrustrum, kShouldRotateToTrack: CRASHLOGGER_PDB(59818@2026.10.24)
// x, y, z, objectReference, angle, location, data, packData, packFlags, packType, PACKAGE_PROCEDURE_TYPE, kEscort, level, flags, raceSize, RACE_SIZE, kExtraLarge, lifeState, ACTOR_LIFE_STATE, kAlive, kRestrained, kEssentialDown, headTracking, boolBits, updateTargetTimer, currentProcess, voiceTimer, race, highActorHandles, lookAtOutOfRange, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HEAD_TRACK_TYPE, kDefault, kScript, GetCurrentScene, GetLookingAtLocation, GetFaceGenAnimationData, Get3D2, GetGraphVariableBool, GetCurrentLocation, GetLifeState, DETECTION_PRIORITY, kNormal, FixedStrings::GetSingleton, ObjectRefHandle, a_variableName, a_out, a_point, a_target, a_delta, a_flag, a_priority, a_location, a_ref, a_index, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetMaxHeadTrackDistance, Actor::ComputePathLookAtPoint, Actor::RequestRotate, Actor::ShouldRotateToTrack, Actor::RequestDetectionState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the merged units that name them
// NiPoint3::ZERO: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ActorProcess::GetCurrentHeadTrackType: SYMBOLS(tesv-2013-map); as in the merged skyrim/ai/AIProcess_6ff0e0.h
// ActorProcess::GetPackageThatIsRunning, ActorProcess::GetHeadtrackTarget with a type, ActorProcess::RemoveHeadTrackTarget, ActorProcess::IsTalkingToPlayer, ActorProcess::Function6fe770, ActorProcess::Function6fefa0, TESObjectREFR::GetDistanceBetweenSquared, Actor::Function672e00, Actor::Function674970, Actor::Function6b3d80, ActorMover::Function791c00, BGSActorHelloEvent, uiIndex, firstActor, secondActor, Function1d6e40, flagsB12: GUESS(low); as in the merged units for these addresses
// ActorProcess::GetHeadTrackTargetTimer6f4510, SetHeadTrackTargetTimer6f4540, GetScriptHeadTrackTimer6fd960, SetScriptHeadTrackTimer6fd980, SetDefaultHeadTrackTarget6fe690, IsHeadTracking723560, IMovementState::Function0B, Actor::Function6acdc0, Actor::Function6b4ec0: GUESS(low)
// Actor::StopHeadTracking, WasInFrustrum, HasFinishedVoice, GetParts27C, AsActor, IsHeadTracking, kUsesHeadTrackAnimsBit, UsesHeadTrackAnims, ActorHandle, kWasInFrustrumShift, kShouldRotateToTrackShift, kAllParts27C, newTargetTimer124, kFlag04, kDoorFormType: GUESS(low)
// g_processLists219e570, g_player31df300, g_playerHandle3230774, g_player3230778, g_updatedActors3242774, g_frameTime3275608: GUESS(low)
// g_maxHeadTrackDistanceFromPC209ff00, g_maxHeadTrackDistanceLarge209ff48, g_holdDefaultHeadTrackTimer209eb38, g_revertToScriptTracking20a1010, g_stayOnScriptHeadtrack20a1028, g_disableHeadTracking20b6a88, g_updateActorsPerFrame20b6aa0, g_updateDelaySecondsMin20b6ab8, g_updateDelaySecondsMax20b6ad0, g_updateDelayNewTargetMin20b6ae8, g_updateDelayNewTargetMax20b6b00, g_minPathLookAtPointDist20b6b18, g_maxPathLookAtPointDist20b6b30, g_pathLookAtPointTime20b6b48: GUESS(low)
// a_seconds, a_reference, a_type, a_actor, a_otherRef, a_ignoreDisabled, a_skipWorldspace, a_angleTolerance, a_minDistance, a_maxDistance, a_lookAhead, a_firstActor, a_secondActor, a_least, a_most, unk*, Unk_*: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; Setting, SettingT: from bsmain/Setting_86b5d0.h; BSTEventSink: from bscore/BSTEventSink.h; TESForm, FormType: from skyrim_shared/forms/TESForm_2e1810.h; BSPointerHandle, BSUntypedPointerHandle, BSHandleRefObject, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer, NiRefObject: from skyrim_shared/refs/BSPointerHandle_5e4540.h; BSFixedString, BSFixedStringCI: from unmapped/support/FreeFunction_549640.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "unmapped/support/FreeFunction_549640.h"

class Actor;
class BGSLocation;
class BGSScene;
class BSFaceGenAnimationData;
class NiAVObject;
class PlayerCharacter;
struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The kind of a door; the shared list of kinds does not name it.
constexpr FormType kDoorFormType = static_cast<FormType>(29);

// A point in the world, copied one coordinate at a time.
class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_point) : x(a_point.x), y(a_point.y), z(a_point.z) {}

    NiPoint3& operator=(const NiPoint3& a_point)
    {
        x = a_point.x;
        y = a_point.y;
        z = a_point.z;
        return *this;
    }

    static const NiPoint3 ZERO;  // data at 0x331c458

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The strings the game keeps at hand; only the one used here is named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t   unk000[166];       // 000
    BSFixedStringCI lookAtOutOfRange;  // 530
};
static_assert(offsetof(FixedStrings, lookAtOutOfRange) == 0x530, "FixedStrings::lookAtOutOfRange offset");

// Moves an actor through the physics world.
class bhkCharacterController
{
public:
    std::uint32_t unk000[167];  // 000
    float         lodDistance;  // 29C
};
static_assert(offsetof(bhkCharacterController, lodDistance) == 0x29C, "bhkCharacterController::lodDistance offset");

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kEscort = 2
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
};

// Something an actor is told to do.
class TESPackage : public TESForm
{
public:
    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

// What asks an actor to look at something; the later ones win.
enum class HEAD_TRACK_TYPE : std::int32_t
{
    kDefault = 0,
    kScript = 2
};

// What runs an actor.
class ActorProcess
{
public:
    TESPackage*             GetPackageThatIsRunning();                                              // callee at 0x6e9a80
    float                   GetHeadTrackTargetTimer6f4510() const;                                  // callee at 0x6f4510
    void                    SetHeadTrackTargetTimer6f4540(float a_seconds);                         // callee at 0x6f4540
    bool                     IsTalkingToPlayer() const;                                              // callee at 0x6f5180
    bool                     IsGreetingPlayer() const;                                               // callee at 0x6f5250
    float                   GetScriptHeadTrackTimer6fd960() const;                                  // callee at 0x6fd960
    void                    SetScriptHeadTrackTimer6fd980(float a_seconds);                         // callee at 0x6fd980
    void                    SetDefaultHeadTrackTarget6fe690(TESObjectREFR* a_target);               // callee at 0x6fe690
    void                    Function6fe770();                                                       // callee at 0x6fe770; clears the default target
    void                    RemoveHeadTrackTarget(TESObjectREFR* a_reference);                      // callee at 0x6fee40
    bool                     Function6fefa0() const;                                                 // callee at 0x6fefa0; whether a new default target may be chosen
    ObjectRefHandle         GetHeadtrackTarget() const;                                             // callee at 0x6ff050
    ObjectRefHandle         GetHeadtrackTarget(HEAD_TRACK_TYPE a_type) const;                       // callee at 0x6ff0a0
    HEAD_TRACK_TYPE         GetCurrentHeadTrackType() const;                                        // callee at 0x6ff0e0
    bhkCharacterController* GetCharacterController_14067BDF0();                                     // callee at 0x722110
    void                    SetHeadTrackTarget_14067D120(Actor* a_actor, const NiPoint3& a_point);  // callee at 0x723510
    bool                     IsHeadTracking723560() const;                                           // callee at 0x723560
    void                    ClearHeadTrackTarget_14067D190();                                       // callee at 0x723580
};

// How well one actor notices another.
class DetectionState : public NiRefObject
{
public:
    std::int32_t level;  // 10; above zero when noticed
};
static_assert(offsetof(DetectionState, level) == 0x10, "DetectionState::level offset");

enum class DETECTION_PRIORITY : std::int32_t
{
    kNormal = 3
};

enum class RACE_SIZE : std::int32_t
{
    kExtraLarge = 3
};

struct RACE_DATA
{
    static constexpr std::uint32_t kUsesHeadTrackAnimsBit = 15;

    std::uint32_t unk00[8];   // 00
    std::uint32_t flags;      // 20
    std::uint32_t unk24[7];   // 24
    RACE_SIZE     raceSize;   // 40
};

class TESRace : public TESForm
{
public:
    // Whether creatures of this kind turn the head with animations.
    bool UsesHeadTrackAnims() const { return ((data.flags >> RACE_DATA::kUsesHeadTrackAnimsBit) & 1) != 0; }

    std::uint64_t unk20[25];  // 020
    RACE_DATA     data;       // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Moves an actor along its path.
class ActorMover
{
public:
    bool Function791c00();  // callee at 0x791c00
};

// Something that is moved by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11();
    virtual bool GetGraphVariableBool(const BSFixedString& a_variableName, bool& a_out) const;  // 12
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    NiAVObject*  GetNiNode_1402917B0() const;   // callee at 0x2ebce0
    BGSLocation* GetCurrentLocation() const;    // callee at 0x2f3b70
    float        GetDistanceBetweenSquared(const TESObjectREFR* a_otherRef, bool a_ignoreDisabled, bool a_skipWorldspace) const;  // callee at 0x2f41e0

    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49();
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50();
    virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56();
    virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61();
    virtual void Unk_62();
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69();
    virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0();
    virtual void Unk_A1();

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    OBJ_REFR      data;       // 40
    std::uint64_t unk60[8];   // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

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

// The actor values of an object.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementState
{
    virtual ~IMovementState();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A();
    virtual float Function0B() const;  // 0B
    virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11();
    virtual void Unk_12(); virtual void Unk_13();
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kAlive = 0,
    kRestrained = 6,
    kEssentialDown = 7
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t    unk00 : 21;     // 0:00
        ACTOR_LIFE_STATE lifeState : 4;  // 0:21
        std::uint32_t    unk25 : 7;      // 0:25
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 3;         // 0:00
        std::uint32_t headTracking : 1;  // 0:03
        std::uint32_t unk04 : 28;        // 0:04
    };

    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    bool              IsHeadTracking() const { return actorState2.headTracking; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// A person or creature.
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
    enum BOOL_BITS : std::uint32_t
    {
        kSoundFileDone = 1u << 7,
        kVoiceFileDone = 1u << 8,
        kWasInFrustrum = 1u << 21,
        kShouldRotateToTrack = 1u << 22
    };
    static constexpr std::uint32_t kWasInFrustrumShift = 21;
    static constexpr std::uint32_t kShouldRotateToTrackShift = 22;
    static constexpr std::uint32_t kAllParts27C = 7;

    void            ProcessTracking(float a_delta);                                            // compared: 0x6b3f20
    bool             Function672e00() const;                                                    // callee at 0x672e00
    bool             Function674970(std::uint32_t a_flag);                                      // callee at 0x674970
    DetectionState* RequestDetectionState(Actor* a_target, DETECTION_PRIORITY a_priority);     // callee at 0x6a2300
    ActorMover*     GetActorMover();                                                           // callee at 0x6a5540
    bool             RequestRotate(NiPoint3 a_location, float a_angleTolerance);                // callee at 0x6a5bf0
    bool             ComputePathLookAtPoint(float a_minDistance, float a_maxDistance, float a_lookAhead, NiPoint3& a_point) const;  // callee at 0x6a7360
    void            Function6b4ec0(NiPointer<TESObjectREFR>& a_target);                        // inline helper; finds the actor most worth looking at

    // Clears the target of a race that turns the head with animations.
    void StopHeadTracking();

    bool          HasFinishedVoice() const { return (boolBits & (kSoundFileDone | kVoiceFileDone)) == (kSoundFileDone | kVoiceFileDone); }
    bool          WasInFrustrum() const { return ((boolBits >> kWasInFrustrumShift) & 1) != 0; }
    bool          ShouldRotateToTrack() const { return ((boolBits >> kShouldRotateToTrackShift) & 1) != 0; }
    std::uint32_t GetParts27C() const { return unk27C & kAllParts27C; }

    bool             Function6acdc0(Actor* a_target, bool a_flag);                              // callee at 0x6acdc0; whether the target can be looked at
    float           Function6b3d80(TESObjectREFR* a_ref);                                      // callee at 0x6b3d80; how much it draws the eye

    // How far away something may be for the head to turn to it.
    float GetMaxHeadTrackDistance() const;

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint64_t unk0F0;             // 0F0
    ActorProcess* currentProcess;     // 0F8
    std::uint64_t unk100[2];          // 100
    float         voiceTimer;         // 110
    std::uint32_t unk114[4];          // 114
    float         newTargetTimer124;  // 124
    std::uint64_t unk128[26];         // 128
    TESRace*      race;               // 1F8
    std::uint32_t unk200[31];         // 200
    std::uint32_t unk27C;             // 27C
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, voiceTimer) == 0x110, "Actor::voiceTimer offset");
static_assert(offsetof(Actor, newTargetTimer124) == 0x124, "Actor::newTargetTimer124 offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(sizeof(Actor) == 0x280, "the part of Actor that is declared here");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The player. Partial view: the other base classes are inside the unknown words.
class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint8_t kFlag04 = 1u << 2;

    std::uint64_t unk280[274];  // 280
    std::uint16_t unkB10;       // B10
    std::uint8_t  flagsB12;     // B12
};
static_assert(offsetof(PlayerCharacter, flagsB12) == 0xB12, "PlayerCharacter::flagsB12 offset");

// Runs the actors of the game.
class ProcessLists
{
public:
    std::uint64_t                                unk00[6];          // 00
    BSTArray<ActorHandle, BSTArrayHeapAllocator> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

// Tells the quest system that one actor greets another one.
class BGSActorHelloEvent
{
public:
    BGSActorHelloEvent(BGSLocation* a_location, TESObjectREFR* a_firstActor, TESObjectREFR* a_secondActor);  // callee at 0x5304f0

    static std::uint32_t uiIndex;  // at 0x20b3a74

    BGSLocation*    location;     // 00
    ObjectRefHandle firstActor;   // 08
    ObjectRefHandle secondActor;  // 0C
};
static_assert(sizeof(BGSActorHelloEvent) == 0x10, "BGSActorHelloEvent size");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                                             // callee at 0x36dc90
    std::uint32_t                AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0

    // Passes an event of any kind on with the index of its kind.
    template <class T>
    void AddEvent(const T& a_event)
    {
        AddEvent_Impl(T::uiIndex, &a_event);
    }
};

float Function1d6e40(float a_least, float a_most);  // callee at 0x1d6e40; guess: a random number between the two

extern ProcessLists*    g_processLists219e570;  // data at 0x219e570
extern Actor*           g_player31df300;        // data at 0x31df300
extern ActorHandle      g_playerHandle3230774;  // data at 0x3230774
extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern std::int32_t     g_updatedActors3242774;  // data at 0x3242774; how many actors have looked for a target in this frame
extern float            g_frameTime3275608;     // data at 0x3275608

extern SettingT<GameSettingCollection> g_maxHeadTrackDistanceFromPC209ff00;   // data at 0x209ff00
extern SettingT<GameSettingCollection> g_maxHeadTrackDistanceLarge209ff48;    // data at 0x209ff48
extern SettingT<GameSettingCollection> g_holdDefaultHeadTrackTimer209eb38;    // data at 0x209eb38
extern SettingT<GameSettingCollection> g_revertToScriptTracking20a1010;       // data at 0x20a1010
extern SettingT<GameSettingCollection> g_stayOnScriptHeadtrack20a1028;        // data at 0x20a1028
extern SettingT<INISettingCollection>  g_disableHeadTracking20b6a88;          // data at 0x20b6a88
extern SettingT<INISettingCollection>  g_updateActorsPerFrame20b6aa0;         // data at 0x20b6aa0
extern SettingT<INISettingCollection>  g_updateDelaySecondsMin20b6ab8;        // data at 0x20b6ab8
extern SettingT<INISettingCollection>  g_updateDelaySecondsMax20b6ad0;        // data at 0x20b6ad0
extern SettingT<INISettingCollection>  g_updateDelayNewTargetMin20b6ae8;      // data at 0x20b6ae8
extern SettingT<INISettingCollection>  g_updateDelayNewTargetMax20b6b00;      // data at 0x20b6b00
extern SettingT<INISettingCollection>  g_minPathLookAtPointDist20b6b18;       // data at 0x20b6b18
extern SettingT<INISettingCollection>  g_maxPathLookAtPointDist20b6b30;       // data at 0x20b6b30
extern SettingT<INISettingCollection>  g_pathLookAtPointTime20b6b48;          // data at 0x20b6b48
