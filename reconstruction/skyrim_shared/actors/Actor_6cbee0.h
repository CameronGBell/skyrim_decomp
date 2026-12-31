// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; address library names; names from merged units; Fallout 4 sibling names, and one resemblance).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSAttackData::IsLeftAttack from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BGSAttackData.cpp:5 (MIT)
// BSHandleRefObject, BSPointerHandle, ActorHandle, ObjectRefHandle, ActorRefPtr, ObjectRefPtr, BSTArray, BSTArrayHeapAllocator, NiPointer, NiRefObject, BSFixedString, Setting: declared in the included headers and labelled there
// Actor, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorState, TESNPC, TESObjectWEAP, SpellItem, ProcessLists, CombatController, TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, MagicTarget::IsInvulnerable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::actorState1, ActorState::actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain words in this view
// ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::RestoreActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// a_akValue, a_modifier, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, Actor::dialogueItemTarget, Actor::currentCombatTarget, Actor::myKiller, Actor::checkMyDeadBodyTimer, Actor::voiceTimer, Actor::underWaterTimer, Actor::thiefCrimeStamp, Actor::actionValue, Actor::timerOnAction, Actor::editorLocCoord, Actor::editorLocRot, Actor::editorLocForm, Actor::editorLocation, Actor::actorMover, Actor::movementController, Actor::combatController: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::StartPowerAttackCoolDown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); placed as in the merged header skyrim_shared/refs/TESObjectREFR_2f60c0.h
// Actor::GetActorBase, TESObjectREFR::CreateRefHandle, TESForm::As: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsGhost, Actor::GetAttackReach, Actor::DoCombatSpellApply, Actor::DispelAlteredStates, Actor::SetActionSoundValue: CRASHLOGGER_PDB(59818@2026.10.24)
// FormType, FormType::ActorCharacter, ActorValue, ActorValue::kStamina, ACTOR_VALUE_MODIFIER, ACTOR_VALUE_MODIFIER::kDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// EffectArchetypes, EffectArchetypes::ArchetypeID, EffectArchetypes::ArchetypeID::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the value used here
// SOUND_LEVEL, InventoryEntryData, InventoryEntryData::object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the object is any TESBoundObject there and a weapon in this view
// ProcessLists::runDetection, ProcessLists::showDetectionStats, ProcessLists::statdetect, ProcessLists::processHigh, ProcessLists::processLow, ProcessLists::processMHigh, ProcessLists::processMLow, ProcessLists::runEditorSchedules, ProcessLists::showDialogueSubtitles, ProcessLists::numberHighActors, ProcessLists::removeExcessDeadTimer, ProcessLists::highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATS, VATS::commandList, VATS::mode, VATS::cameraShotQueue, VATS::cameraShot, VATS::safetyTime, VATS::cameraTime, VATS::castingAfterKillDelay, VATS::killProjectile, VATS::killProjectile2, VATS::VATSLight, VATS::killCamActive, VATS::killCamInitialized, VATS::pendingCameraTransition, VATS::magicTimeSlowdown, VATS::playerMagicTimeSlowdown, VATS::item, VATS::extraList, VATS::target, VATS::attacker: CRASHLOGGER_PDB(59818@2026.10.24); partial view, the list holds smart pointers there
// VATS_MODE, VATS_MODE::kNone, VATSCommand, VATSCommand::actionPoints, VATSCommand::targetHandle: CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BGSAttackData, BGSAttackData::event, BGSAttackData::data, AttackData, AttackData::damageMult, AttackData::attackChance, AttackData::attackSpell, AttackData::flags, AttackData::attackAngle, AttackData::strikeAngle, AttackData::staggerOffset, AttackData::attackType, AttackData::knockDown, AttackData::recoveryTime, AttackData::staminaMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackData::IsLeftAttack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); body adapted from there
// AttackData::AttackFlag, AttackData::kPowerAttack, AttackData::kChargeAttack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the values used here
// ActorProcess, ActorProcess::GetCurrentlyEquippedWeapon, ActorProcess::SetActorValueRegenDelay: CRASHLOGGER_PDB(59818@2026.10.24); no data members, partial view
// ActorProcess::GetAttackData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim/ai/ActorProcess_700020.h
// TESNPC::GetSoundLevel: GUESS(low); as in the merged unit skyrim_shared/actors/TESNPC_276cc0.h
// ActorProcess::Function6f6670, TaskQueueInterface::Function668230: GUESS(low); as in the merged units skyrim/ai/ActorProcess_6f5120.h and bscore/TaskQueueInterface_667b50.h
// CombatController::Function560f40: GUESS(low); the merged unit skyrim_shared/extradata/Owner560f40.h has it in a stand-in class and without the parameter declared here
// ActorValueOwner::GetAttackStaminaCost, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// SendHUDMessage, SendHUDMessage::FlashHudMenuMeter: CRASHLOGGER_PDB(59818@2026.10.24); the class as in the merged unit skyrim/interface/SendHUDMessage_934f90.h
// CombatUtilities, CombatUtilities::IsTargetWithinStrikeAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header skyrim/ai/combat/CombatController.h
// HandleEntryPoint, kSetSweepAttack, a_entryPoint, a_perkOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there members of BGSEntryPoint, the function with a variable number of parameters
// VATS::GetCurrentCommand, VATSCommand::remainingSwings, AttackData::IsPowerAttack: GUESS(low)
// Actor::Function6cbee0, Actor::Function6cc490, Actor::Function6cd2f0, Actor::Function6cd850, Actor::GetRegenRate6c4960, Actor::GetAttackData, Actor::GetWeaponInHand, Actor::GetCurrentCombatTarget, CombatUtilities::Function866600, TESObjectWEAP::GetSoundLevel: GUESS(low)
// g_taskQueue3242650, g_vats31a5720, g_player31df300, g_processLists219e570, g_noAttackData31e7950, g_sweepAngleMultSetting20a4a28: GUESS(low)
// a_leftHand, a_actorValue, a_target, a_spell, a_actor, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_applyHit, a_level, a_delay, a_archetype, a_attacker, a_attackerLocation, a_targetLocation, a_attackData, a_angleMult, a_delta, a_striking, a_weapon, a_owner, a_arg4: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_f4.cpp:98 resembles TESForm::As (found by the similarity check; short helper; CC0-1.0)
// Unk001 to Unk101, unk1B, unk1C, unk30, unk38, unk70, unk78, unk80, unk94, unk98, unk11, unk14, unk0D0, unk0D8, unk0E0, unk0F4, unk124, unk158: GUESS(low); unknown data and virtual functions this unit does not use, named by offset or slot
// unk003, unk00F, unk02C, unk12, unk24, unk34, unk44, unk7A, unkA4, unk000, unk020: GUESS(low); the same
// TESObjectREFR::unk88, VATSCommand::unk04, VATSCommand::unk05, VATSCommand::unk06, VATSCommand::unk07, VATSCommand::unk09, VATSCommand::unk0A, ProcessLists::unk00E, ProcessLists::unk014, ProcessLists::unk018, ProcessLists::unk028, VATS::unk58, VATS::unk60, VATS::unk68, VATS::unkA0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsmain/Setting_116fda0.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class Actor;
class ActorMover;
class BGSCameraShot;
class BGSKeyword;
class BGSLocation;
class BSLight;
class ExtraDataList;
class MovementControllerNPC;
class Projectile;
class SpellItem;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;
struct LOADED_REF_DATA;
struct VATSCameraShotQueueNode;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

enum class ActorValue : std::int32_t
{
    kStamina = 26
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kDamage = 2
};

namespace EffectArchetypes
{
    enum class ArchetypeID : std::int32_t
    {
        kNone = -1
    };
}

// How far a noise carries; no value of it is named here.
enum class SOUND_LEVEL : std::int32_t;

// What an attack does.
struct AttackData
{
    enum AttackFlag : std::uint32_t
    {
        kPowerAttack = 1 << 2,
        kChargeAttack = 1 << 3
    };

    bool IsPowerAttack() const { return (flags & kPowerAttack) != 0; }

    float         damageMult;     // 00
    float         attackChance;   // 04
    SpellItem*    attackSpell;    // 08
    std::uint32_t flags;          // 10
    float         attackAngle;    // 14
    float         strikeAngle;    // 18
    float         staggerOffset;  // 1C
    BGSKeyword*   attackType;     // 20
    float         knockDown;      // 28
    float         recoveryTime;   // 2C
    float         staminaMult;    // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(AttackData) == 0x38, "AttackData size");

// An attack of a race or an actor.
class BGSAttackData : public NiRefObject
{
public:
    // The flag of a charge attack is also the one that marks the left hand.
    bool IsLeftAttack() const { return (data.flags & AttackData::kChargeAttack) != 0; }

    BSFixedString event;  // 10
    AttackData    data;   // 18
};
static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData size");

// No data members: partial view of TESObjectWEAP.
class TESObjectWEAP
{
public:
    SOUND_LEVEL GetSoundLevel() const;  // callee at 0x28c240
};

// No data members: partial view of TESNPC.
class TESNPC
{
public:
    SOUND_LEVEL GetSoundLevel() const;  // callee at 0x3c6160
};

class InventoryEntryData
{
public:
    TESObjectWEAP* object;  // 00
};

class TESForm
{
public:
    // This form as an actor, or null.
    Actor* As();

    virtual ~TESForm();  // 000
    virtual void Unk001();  // 001
    virtual void Unk002();  // 002
    virtual void Unk003();  // 003
    virtual void Unk004();  // 004
    virtual void Unk005();  // 005
    virtual void Unk006();  // 006
    virtual void Unk007();  // 007
    virtual void Unk008();  // 008
    virtual void Unk009();  // 009
    virtual void Unk00A();  // 00A
    virtual void Unk00B();  // 00B
    virtual void Unk00C();  // 00C
    virtual void Unk00D();  // 00D
    virtual void Unk00E();  // 00E
    virtual void Unk00F();  // 00F
    virtual void Unk010();  // 010
    virtual void Unk011();  // 011
    virtual void Unk012();  // 012
    virtual void Unk013();  // 013
    virtual void Unk014();  // 014
    virtual void Unk015();  // 015
    virtual void Unk016();  // 016
    virtual void Unk017();  // 017
    virtual void Unk018();  // 018
    virtual void Unk019();  // 019
    virtual void Unk01A();  // 01A
    virtual void Unk01B();  // 01B
    virtual void Unk01C();  // 01C
    virtual void Unk01D();  // 01D
    virtual void Unk01E();  // 01E
    virtual void Unk01F();  // 01F
    virtual void Unk020();  // 020
    virtual void Unk021();  // 021
    virtual void Unk022();  // 022
    virtual void Unk023();  // 023
    virtual void Unk024();  // 024
    virtual void Unk025();  // 025
    virtual void Unk026();  // 026
    virtual void Unk027();  // 027
    virtual void Unk028();  // 028
    virtual void Unk029();  // 029
    virtual void Unk02A();  // 02A
    virtual void Unk02B();  // 02B
    virtual void Unk02C();  // 02C
    virtual void Unk02D();  // 02D
    virtual void Unk02E();  // 02E
    virtual void Unk02F();  // 02F
    virtual void Unk030();  // 030
    virtual void Unk031();  // 031
    virtual void Unk032();  // 032
    virtual void Unk033();  // 033
    virtual void Unk034();  // 034
    virtual void Unk035();  // 035
    virtual void Unk036();  // 036
    virtual void Unk037();  // 037
    virtual void Unk038();  // 038
    virtual void Unk039();  // 039
    virtual void Unk03A();  // 03A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What a placed object is and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual void Unk055();  // 055
    virtual void Unk056();  // 056
    virtual void Unk057();  // 057
    virtual void Unk058();  // 058
    virtual void Unk059();  // 059
    virtual void Unk05A();  // 05A
    virtual void Unk05B();  // 05B
    virtual void Unk05C();  // 05C
    virtual void Unk05D();  // 05D
    virtual void Unk05E();  // 05E
    virtual void Unk05F();  // 05F
    virtual void Unk060();  // 060
    virtual void Unk061();  // 061
    virtual void Unk062();  // 062
    virtual void Unk063();  // 063
    virtual void Unk064();  // 064
    virtual void Unk065();  // 065
    virtual void Unk066();  // 066
    virtual void Unk067();  // 067
    virtual void Unk068();  // 068
    virtual void Unk069();  // 069
    virtual void Unk06A();  // 06A
    virtual void Unk06B();  // 06B
    virtual void Unk06C();  // 06C
    virtual void Unk06D();  // 06D
    virtual void Unk06E();  // 06E
    virtual void Unk06F();  // 06F
    virtual void Unk070();  // 070
    virtual void Unk071();  // 071
    virtual void Unk072();  // 072
    virtual void Unk073();  // 073
    virtual void Unk074();  // 074
    virtual void Unk075();  // 075
    virtual void Unk076();  // 076
    virtual void Unk077();  // 077
    virtual void Unk078();  // 078
    virtual void Unk079();  // 079
    virtual void Unk07A();  // 07A
    virtual void Unk07B();  // 07B
    virtual void Unk07C();  // 07C
    virtual void Unk07D();  // 07D
    virtual void Unk07E();  // 07E
    virtual void Unk07F();  // 07F
    virtual void Unk080();  // 080
    virtual void Unk081();  // 081
    virtual void Unk082();  // 082
    virtual void Unk083();  // 083
    virtual void Unk084();  // 084
    virtual void Unk085();  // 085
    virtual void Unk086();  // 086
    virtual void Unk087();  // 087
    virtual void Unk088();  // 088
    virtual void Unk089();  // 089
    virtual void Unk08A();  // 08A
    virtual void Unk08B();  // 08B
    virtual void Unk08C();  // 08C
    virtual void Unk08D();  // 08D
    virtual void Unk08E();  // 08E
    virtual void Unk08F();  // 08F
    virtual void Unk090();  // 090
    virtual void Unk091();  // 091
    virtual void Unk092();  // 092
    virtual void Unk093();  // 093
    virtual void Unk094();  // 094
    virtual void Unk095();  // 095
    virtual void Unk096();  // 096
    virtual void Unk097();  // 097
    virtual void Unk098();  // 098
    virtual void Unk099();  // 099
    virtual void Unk09A();  // 09A
    virtual void Unk09B();  // 09B
    virtual void Unk09C();  // 09C
    virtual void Unk09D();  // 09D
    virtual void Unk09E();  // 09E
    virtual void Unk09F();  // 09F
    virtual void Unk0A0();  // 0A0
    virtual void Unk0A1();  // 0A1

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t    unk30;         // 30
    std::uint64_t    unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70;         // 70
    std::uint64_t    unk78;         // 78
    std::uint64_t    unk80;         // 80
    std::uint64_t    unk88;         // 88
    std::uint16_t    refScale;      // 90
    std::uint8_t     modelState;    // 92
    bool             preDestroyed;  // 93
    std::uint32_t    unk94;         // 94
    std::uint64_t    unk98;         // 98
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();         // 00
    virtual void Unk001();          // 01
    virtual void Unk002();          // 02
    virtual void Unk003();          // 03
    virtual bool IsInvulnerable();  // 04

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
    virtual ~ActorValueOwner();                                                                             // 00
    virtual float GetActorValue(ActorValue a_akValue);                                                      // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);                                             // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);                                                  // 03
    virtual void  SetBaseActorValue(ActorValue a_akValue, float a_value);                                   // 04
    virtual void  ModBaseActorValue(ActorValue a_akValue, float a_value);                                   // 05
    virtual void  RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);  // 06

    static float GetAttackStaminaCost(ActorValueOwner* a_owner, BGSAttackData* a_attackData);  // callee at 0x41f760
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

class ActorState
{
public:
    virtual ~ActorState();  // 00

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// No data members: partial view of ActorProcess.
class ActorProcess
{
public:
    const NiPointer<BGSAttackData>& GetAttackData() const;                                   // callee at 0x700c60
    InventoryEntryData*             GetCurrentlyEquippedWeapon(bool a_leftHand);             // callee at 0x720660
    void                            SetActorValueRegenDelay(ActorValue a_actorValue, float a_delay);  // callee at 0x7001c0
    void                            Function6f6670(std::uint16_t a_value);                   // callee at 0x6f6670
};

// No data members: partial view of CombatController.
class CombatController
{
public:
    void Function560f40(Actor* a_target);  // callee at 0x560f40
};

extern const NiPointer<BGSAttackData> g_noAttackData31e7950;  // data at 0x31e7950; what an actor without a process attacks with

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void Unk0A2();  // 0A2
    virtual void Unk0A3();  // 0A3
    virtual void Unk0A4();  // 0A4
    virtual void Unk0A5();  // 0A5
    virtual void Unk0A6();  // 0A6
    virtual void Unk0A7();  // 0A7
    virtual void Unk0A8();  // 0A8
    virtual void Unk0A9();  // 0A9
    virtual void Unk0AA();  // 0AA
    virtual void Unk0AB();  // 0AB
    virtual void Unk0AC();  // 0AC
    virtual void Unk0AD();  // 0AD
    virtual void Unk0AE();  // 0AE
    virtual void Unk0AF();  // 0AF
    virtual void Unk0B0();  // 0B0
    virtual void Unk0B1();  // 0B1
    virtual void Unk0B2();  // 0B2
    virtual void Unk0B3();  // 0B3
    virtual void Unk0B4();  // 0B4
    virtual void Unk0B5();  // 0B5
    virtual void Unk0B6();  // 0B6
    virtual void Unk0B7();  // 0B7
    virtual void Unk0B8();  // 0B8
    virtual void Unk0B9();  // 0B9
    virtual void Unk0BA();  // 0BA
    virtual void Unk0BB();  // 0BB
    virtual void Unk0BC();  // 0BC
    virtual void Unk0BD();  // 0BD
    virtual void Unk0BE();  // 0BE
    virtual void Unk0BF();  // 0BF
    virtual void Unk0C0();  // 0C0
    virtual void Unk0C1();  // 0C1
    virtual void Unk0C2();  // 0C2
    virtual void Unk0C3();  // 0C3
    virtual void Unk0C4();  // 0C4
    virtual void Unk0C5();  // 0C5
    virtual void Unk0C6();  // 0C6
    virtual void Unk0C7();  // 0C7
    virtual void Unk0C8();  // 0C8
    virtual void Unk0C9();  // 0C9
    virtual void Unk0CA();  // 0CA
    virtual void Unk0CB();  // 0CB
    virtual void Unk0CC();  // 0CC
    virtual void Unk0CD();  // 0CD
    virtual void Unk0CE();  // 0CE
    virtual void Unk0CF();  // 0CF
    virtual void Unk0D0();  // 0D0
    virtual void Unk0D1();  // 0D1
    virtual void Unk0D2();  // 0D2
    virtual void Unk0D3();  // 0D3
    virtual void Unk0D4();  // 0D4
    virtual void Unk0D5();  // 0D5
    virtual void Unk0D6();  // 0D6
    virtual void Unk0D7();  // 0D7
    virtual void Unk0D8();  // 0D8
    virtual void Unk0D9();  // 0D9
    virtual void Unk0DA();  // 0DA
    virtual void Unk0DB();  // 0DB
    virtual void Unk0DC();  // 0DC
    virtual void Unk0DD();  // 0DD
    virtual void Unk0DE();  // 0DE
    virtual void Unk0DF();  // 0DF
    virtual void Unk0E0();  // 0E0
    virtual void Unk0E1();  // 0E1
    virtual void Unk0E2();  // 0E2
    virtual void Unk0E3();  // 0E3
    virtual void Unk0E4();  // 0E4
    virtual void Unk0E5();  // 0E5
    virtual void Unk0E6();  // 0E6
    virtual void Unk0E7();  // 0E7
    virtual void Unk0E8();  // 0E8
    virtual void Unk0E9();  // 0E9
    virtual void Unk0EA();  // 0EA
    virtual void Unk0EB();  // 0EB
    virtual void Unk0EC();  // 0EC
    virtual void Unk0ED();  // 0ED
    virtual void Unk0EE();  // 0EE
    virtual void Unk0EF();  // 0EF
    virtual void Unk0F0();  // 0F0
    virtual void Unk0F1();  // 0F1
    virtual void Unk0F2();  // 0F2
    virtual void Unk0F3();  // 0F3
    virtual void Unk0F4();  // 0F4
    virtual void Unk0F5();  // 0F5
    virtual void Unk0F6();  // 0F6
    virtual void Unk0F7();  // 0F7
    virtual void Unk0F8();  // 0F8
    virtual void Unk0F9();  // 0F9
    virtual void Unk0FA();  // 0FA
    virtual void Unk0FB();  // 0FB
    virtual void Unk0FC();  // 0FC
    virtual void Unk0FD();  // 0FD
    virtual void Unk0FE();  // 0FE
    virtual void Unk0FF();  // 0FF
    virtual void Unk100();  // 100
    virtual void Unk101();  // 101
    virtual void StartPowerAttackCoolDown();  // 102

    void Function6cbee0(bool a_leftHand, bool a_applyHit);  // compared: 0x6cbee0

    TESNPC* GetActorBase();                                                      // callee at 0x69dcd0
    void    SetActionSoundValue(SOUND_LEVEL a_level);                            // callee at 0x69fe50
    float   GetRegenRate6c4960(ActorValue a_actorValue);                         // callee at 0x6c4960
    float   GetAttackReach() const;                                              // callee at 0x6c80b0
    bool    IsGhost() const;                                                     // callee at 0x6756b0
    Actor*  Function6cc490();                                                    // callee at 0x6cc490
    Actor*  Function6cd850();                                                    // callee at 0x6cd850
    void    Function6cd2f0(Actor* a_target, void* a_arg3, bool a_leftHand);      // callee at 0x6cd2f0
    void    DoCombatSpellApply(SpellItem* a_spell, TESObjectREFR* a_target);     // callee at 0x6cc990
    void    DispelAlteredStates(EffectArchetypes::ArchetypeID a_archetype);      // callee at 0x6d9880

    // The attack the actor is making; an actor without a process makes none.
    const NiPointer<BGSAttackData>& GetAttackData() const
    {
        return currentProcess ? currentProcess->GetAttackData() : g_noAttackData31e7950;
    }

    // The weapon in one hand, or null.
    TESObjectWEAP* GetWeaponInHand(bool a_leftHand) const
    {
        TESObjectWEAP* weapon = nullptr;
        if (currentProcess) {
            InventoryEntryData* const entry = currentProcess->GetCurrentlyEquippedWeapon(a_leftHand);
            if (entry) {
                weapon = entry->object;
            }
        }
        return weapon;
    }

    // The combat target as a handle of any placed object; the number is the same.
    ObjectRefHandle GetCurrentCombatTarget() const { return ObjectRefHandle(currentCombatTarget.handle); }

    std::uint64_t          unk0D0;                // 0D0
    std::uint64_t          unk0D8;                // 0D8
    std::uint64_t          unk0E0;                // 0E0
    std::uint32_t          boolBits;              // 0E8
    float                  updateTargetTimer;     // 0EC
    std::uint32_t          criticalStage;         // 0F0
    std::uint32_t          unk0F4;                // 0F4
    ActorProcess*          currentProcess;        // 0F8
    ObjectRefHandle        dialogueItemTarget;    // 100
    ActorHandle            currentCombatTarget;   // 104
    ActorHandle            myKiller;              // 108
    float                  checkMyDeadBodyTimer;  // 10C
    float                  voiceTimer;            // 110
    float                  underWaterTimer;       // 114
    std::int32_t           thiefCrimeStamp;       // 118
    std::int32_t           actionValue;           // 11C
    float                  timerOnAction;         // 120
    std::uint32_t          unk124;                // 124
    NiPoint3               editorLocCoord;        // 128
    float                  editorLocRot;          // 134
    TESForm*               editorLocForm;         // 138
    BGSLocation*           editorLocation;        // 140
    ActorMover*            actorMover;            // 148
    MovementControllerNPC* movementController;    // 150
    std::uint64_t          unk158;                // 158
    CombatController*      combatController;      // 160
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");

inline Actor* TESForm::As()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// An attack queued in VATS. Partial view.
class VATSCommand
{
public:
    std::uint32_t   actionPoints;     // 00
    std::uint8_t    unk04;            // 04
    std::uint8_t    unk05;            // 05
    std::uint8_t    unk06;            // 06
    std::uint8_t    unk07;            // 07
    std::uint8_t    remainingSwings;  // 08
    std::uint8_t    unk09;            // 09
    std::uint16_t   unk0A;            // 0A
    ObjectRefHandle targetHandle;     // 0C
};
static_assert(offsetof(VATSCommand, targetHandle) == 0x0C, "VATSCommand::targetHandle offset");

enum class VATS_MODE : std::uint32_t
{
    kNone = 0
};

// Partial view.
class VATS
{
public:
    // The first queued command, or null when none is queued.
    VATSCommand* GetCurrentCommand();  // callee at 0x806d70

    std::uint64_t                                 unk000;                   // 00
    BSTArray<VATSCommand*, BSTArrayHeapAllocator> commandList;              // 08
    VATS_MODE                                     mode;                     // 20
    std::uint32_t                                 unk24;                    // 24
    VATSCameraShotQueueNode*                      cameraShotQueue;          // 28
    BGSCameraShot*                                cameraShot;               // 30
    float                                         safetyTime;               // 38
    float                                         cameraTime;               // 3C
    float                                         castingAfterKillDelay;    // 40
    std::uint32_t                                 unk44;                    // 44
    Projectile*                                   killProjectile;           // 48
    Projectile*                                   killProjectile2;          // 50
    std::uint64_t                                 unk58;                    // 58
    std::uint64_t                                 unk60;                    // 60
    std::uint64_t                                 unk68;                    // 68
    BSLight*                                      VATSLight;                // 70
    bool                                          killCamActive;            // 78
    bool                                          killCamInitialized;       // 79
    std::uint16_t                                 unk7A;                    // 7A
    std::int32_t                                  pendingCameraTransition;  // 7C
    float                                         magicTimeSlowdown;        // 80
    float                                         playerMagicTimeSlowdown;  // 84
    TESBoundObject*                               item;                     // 88
    ExtraDataList*                                extraList;                // 90
    NiPointer<Actor>                              target;                   // 98
    std::int32_t                                  unkA0;                    // A0
    std::uint32_t                                 unkA4;                    // A4
    NiPointer<Actor>                              attacker;                 // A8
};
static_assert(offsetof(VATS, mode) == 0x20, "VATS::mode offset");
static_assert(offsetof(VATS, attacker) == 0xA8, "VATS::attacker offset");

// Partial view.
class ProcessLists
{
public:
    std::uint8_t                                 unk000;                 // 00
    bool                                         runDetection;           // 01
    bool                                         showDetectionStats;     // 02
    std::uint8_t                                 unk003;                 // 03
    ActorHandle                                  statdetect;             // 04
    bool                                         processHigh;            // 08
    bool                                         processLow;             // 09
    bool                                         processMHigh;           // 0A
    bool                                         processMLow;            // 0B
    bool                                         runEditorSchedules;     // 0C
    bool                                         showDialogueSubtitles;  // 0D
    std::uint8_t                                 unk00E;                 // 0E
    std::uint8_t                                 unk00F;                 // 0F
    std::int32_t                                 numberHighActors;       // 10
    float                                        unk014;                 // 14
    std::uint32_t                                unk018;                 // 18
    float                                        removeExcessDeadTimer;  // 1C
    std::uint64_t                                unk020;                 // 20
    std::uint32_t                                unk028;                 // 28
    std::uint32_t                                unk02C;                 // 2C
    BSTArray<ActorHandle, BSTArrayHeapAllocator> highActorHandles;       // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

// No data members: partial view of TaskQueueInterface.
class TaskQueueInterface
{
public:
    void Function668230(Actor* a_actor, bool a_leftHand, bool a_applyHit);  // callee at 0x668230
};

class SendHUDMessage
{
public:
    static void FlashHudMenuMeter(ActorValue a_actorValue);  // callee at 0x98dbe0
};

// Questions about the reach and distance of fighting actors.
class CombatUtilities
{
public:
    static float Function866600(Actor* a_attacker, Actor* a_target, bool a_arg3, Actor* a_arg4);  // callee at 0x866600
    static bool  IsTargetWithinStrikeAngle(Actor* a_attacker, Actor* a_target, const NiPoint3& a_attackerLocation, const NiPoint3& a_targetLocation,
        BGSAttackData* a_attackData, float a_angleMult, float* a_delta, bool a_striking);  // callee at 0x867ca0
};

// The perk entry point that turns a swing into a sweep.
constexpr std::uint32_t kSetSweepAttack = 50;

bool IsTaskPoolRequired();  // callee at 0x6e49e0
// Changes a_value by the perks of a_perkOwner that act on the entry point.
void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, TESObjectWEAP* a_weapon, float* a_value);  // callee at 0x38cff0

extern TaskQueueInterface* g_taskQueue3242650;                // data at 0x3242650
extern VATS*               g_vats31a5720;                     // data at 0x31a5720
extern Actor*              g_player31df300;                   // data at 0x31df300
extern ProcessLists*       g_processLists219e570;             // data at 0x219e570
extern Setting             g_sweepAngleMultSetting20a4a28;  // data at 0x20a4a28; how much the strike angle changes for a sweep
