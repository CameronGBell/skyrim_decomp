// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling and symbol names, run-time type information and pinned image observations from the reconstructed units).
// Code origin: The state fields follow ActorState_785fe0.h. The remaining declarations combine the reconstructed actor units.
// Adapted bodies: GetLifeState and GetFlyState follow CommonLibSSE-NG@b93280e include/RE/A/ActorState.h (MIT) via TESObjectREFR_2f60c0.h and Actor_744320.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Callee names from meh321/AddressLibraryDatabase 0379cb6 used with the author's permission as reported by the maintainer.
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/magic/MagicTarget.h
// IMovementInterface, IMovementState: EXE_RTTI; through skyrim/ai/movement/IMovementState_122cb80.h
// DoGetMovementSpeed, DoGetRotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/movement/IMovementState_122cb80.h
// DoGetCurrentMaxSpeeds: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim/ai/movement/IMovementState_122cb80.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:96 (DoGetCurrentMaxSpeeds)
// Movement::MaxSpeeds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim/ai/movement/IMovementState_122cb80.h
// BSTEventSink, BSEventNotifyControl, ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// Modifiers: CRASHLOGGER_PDB(59818@2026.10.24); through unmapped/support/Modifiers_6e2a10.h
// NiPointer, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSPointerHandleLookup.h
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESForm, FormType, FormType::ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// ActorValueOwner, ActorState, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ActorMagicCaster, ActorMover, MovementControllerNPC, TESRace, TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AIProcess, AlchemyItem, BGSPerk, CombatController, CombatGroup, TESObjectWEAP, TESShout, TESWordOfPower, SpellItem, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, TrespassPackage, PerkEntryVisitor, MagicSystem, MagicSystem::CannotCastReason, BSTSmartPointer, BipedAnim, TESBoundObject, BGSLocation, BGSDialogueBranch, TESPackage, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/magic/MagicTarget.h
// ExtraDataList: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); through skyrim_shared/forms/ExtraDataList_1e1fd0.h
// ActorValue, ACTOR_VALUE_MODIFIER, GetActorValue, GetPermanentActorValue, GetBaseActorValue, SetBaseActorValue, ActorValueOwner::RestoreActorValue, SetActorValue, GetIsPlayerOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::ModBaseActorValue, Actor::ModBaseActorValue, DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState1, ActorState2, ActorValueStorage, LocalMap, actorValues, entries, baseValues, modifiers: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLifeState, GetSitSleepState, FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// thiefCrimeStamp, actionValue, timerOnAction, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// emotionType, emotionValue, intimidateBribeDayStamp, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ignoreRaceSettings, a_enable, a_refraction, a_perk, a_power, a_attacker, a_damage, a_sendEvent, a_ragdollInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of GetHeading, SetRefraction, RemovePerk, UnlockWord and Kill_impl2
// a_fleeRef, a_runOnce, a_knows, a_combatMode, a_cell, a_ref, a_fleeFromDist, a_fleeToDist: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of InitiateFlee
// a_faction, a_removeInventory, a_realJail, a_target, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of GoToPrison, InitiateCannibalPackage and AddSpell, and the faction in ModFactionRank
// Unk_*, unk*, remaining parameter names: GUESS(low); unknown slots and storage, descriptive arguments.
// UpdateActor3DPosition: SYMBOLS(tesv-2013-map); named for the override in PlayerCharacter_760b50.h
// GetActorMover, StopMovement: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// IsOnFlyingMount, GetBoundRadius, GetCrimeFaction, GetWeapon, IsInActiveCombat, IsOverEncumbered: CRASHLOGGER_PDB(59818@2026.10.24)
// IsOnMount, GetMount, GetCharController, GetLevel, IsGhost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetVoiceRecoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(medium)
// Function674970, Function6a5040, Function69ff50, GetHandle: GUESS(low)
// PlayPickUpSound, GetHeading, SetAvoidanceDisabled, DrawWeaponMagicHands, DetachCharController, RemoveCharController, SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KillDying, Resurrect, PutActorOnMountQuick, Update, UpdateNoAI, UpdateCharacterControllerSimulationSettings, PotentiallyFixRagdollState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateNonRenderSafe, OnItemEquipped, SetCrimeGoldValue, ModCrimeGoldValue, RemoveCrimeGoldValue, GetCrimeGoldValue, GoToPrison: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ServePrisonTime, PayFine, GetCannibal, SetCannibal, GetVampireFeed, SetVampireFeed, InitiateVampireFeedPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitiateCannibalPackage, GetEyeVector, SetRefraction, GetAcrobatics, Move, OnArmorActorValueChanged, DropObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PickUpObject, AttachArrow, DetachArrow, AddShout, UnlockWord, UseAmmo, CalculateCachedOwnerIsInCombatantFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCombatGroup, SetCombatGroup, CheckValidTarget, InitiateTresPassPackage, SetSize, EndDialogue, SetUpTalkingActivatorActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitiateSpectator, InitiateFlee, InitiateGetUpPackage, PutCreatedPackage, UpdateAlpha, SetAlpha, GetAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsInCombat, UpdateCombat, StopCombat, CalcArmorRating, GetArmorBaseFactorSum, CalcUnarmedDamage, GetRunSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetJogSpeed, GetFastWalkSpeed, GetWalkSpeed, WeaponSwingCallBack, SetActorStartingPosition, MoveToHigh, MovetoLow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovetoMiddleLow, MoveToMiddleHigh, HasBeenAttacked, SetBeenAttacked, IsAtPoint, IsInFaction, ForEachPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StartPowerAttackCoolDown, HandleHealthDamage, SetSpeakingDone, DrinkPotion, CheckCast, QLastRiddenMount, InitValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WornArmorChanged, CreateActorMover, CheckClampDamageModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddPerk, RemovePerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); actor slots in bsscript/GameFunctions_360010.h and bsscript/GameFunctions_360130.h
// CreateMovementController, SetLastRiddenMount, CalculateCachedOwnerIsUndead, CalculateCachedOwnerIsNPC, GetResponseString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)

// Function6c98c0, SetAngryWithPlayerFlag, QMovementControllerNPC, GetRotationX, Function6af250: GUESS(low)
// Function679300, Function6a1020, Function86aa30: GUESS(low)
// Function69d450, GetTimingForKind6d9310, ComputeLength, ComputeWidth: GUESS(low)
// OwnerIsNPC, SetCriticalStage, SetIsGhost_1405D25E0, Kill_impl2, IsBribed_1405D1EB0, EnableAI: CRASHLOGGER_PDB(59818@2026.10.24)
// InterruptCast_140631C80, GetMovementWeightEffect, SetLookAtTarget, DoMoveToHigh, ComputeForwardLength, SetNoBleedoutRecovery: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCurrentShout, IsMoving, CanFlyHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EvaluatePackage: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFlyState, GetCurrentPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AdjustProjectileSource: GUESS(low) STANDIN
// ACTOR_COMBAT_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UseSkill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLookingAtLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_1405CF640, GetHeading_1405D0740: CRASHLOGGER_PDB(59818@2026.10.24)
// IsIntimidated_1405D1E00: CRASHLOGGER_PDB(59818@2026.10.24)
// Func167_1405D3B50: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageDataAIWorldLocationHandle, GetEyeVector: CRASHLOGGER_PDB(59818@2026.10.24)
// CanAttackActor: CRASHLOGGER_PDB(59818@2026.10.24)
// GetFactionFightReaction, ModFactionRank, sub_140601130, PrecacheData: CRASHLOGGER_PDB(59818@2026.10.24)
// OnWarpActorMultiple: CRASHLOGGER_PDB(59818@2026.10.24)
// ShouldRespondToActorCollision: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEquippedWeaponEnchantment, Func117, sub_1406302B0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, CheckCast_140631CE0, GetMaxWardPower: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// ShowBarterMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiona00620, GetCombatTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroupDetectionListener, GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// MountInteraction, ActorOutfit: GUESS(low)
// ActorSceneRecord: GUESS(low)
// ActorCell, Function679a00, Function67bab0: GUESS(low)
// SetProcessValue6925f0, SetProcessValue692620, Function692740: GUESS(low)
// Function69d3c0: GUESS(low)
// Function6a6f20: GUESS(low)
// Function6a7f00, MovementMessageResult: GUESS(low)
// Function6a92a0, Arg6a9600, Function6a9600: GUESS(low)
// Function6b1680, MotionFeedback6b16b0, ActorWornExtra, Vec3: GUESS(low)
// GetPositionOrZero6b57f0, Vec3Like: GUESS(low)
// IsFlagClear6b6590, Function6c2ce0, Function6c45b0, Function6c4730: GUESS(low)
// TargetQuery: GUESS(low)
// Function6cc840: GUESS(low)
// Target6d4dd0, Item6d6d40, Function6d8710: GUESS(low)
// Function6d93d0: GUESS(low)
// VM: GUESS(low)
// BSScriptVirtualMachine, EffectSetting: GUESS(low)
// FixedName9fff30, ScriptVM9fff30, Namea00620, Namea00690, TESPackage00790: GUESS(low)
// Functiona00a20: GUESS(low)
// Functiona02300, Functiona03900: GUESS(low)
// ActorHelper3c0190, Function43b2e0: GUESS(low)
// Function6c48b0: GUESS(low)
// Function6c4c10, Function6c8060, Function6d1f40: GUESS(low)
// Function67bf60, Function6861a0, Function6861e0, Function686220: GUESS(low)
// Function6c8d10: GUESS(low)
// Function6af0d0: GUESS(low)
// BGSOutfit, IsInMidair, InitHavok, IPackageData, BSSoundHandle, EnchantmentItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttackData, TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation, hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackData, BGSProjectile, TESCombatStyle, GetActorBase, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QDoubleGravity: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// AddSpell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Disable, SetObjectReference, SetRestrained: SIBLING(fo4-private@1b765c70, author-permission)
// ApplyPerksFromBase, GetMagicTarget: SIBLING(fo4-private@1b765c70, author-permission)
// Request6a9240, Change6a95a0: GUESS(low) STANDIN
// KeepOffsetVec3: GUESS(low) STANDIN
// ActiveEffect: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low)
// InventoryEntryData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low)
// FinishLoadGame, Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentAmmo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessagePathComplete: EXE_RTTI STANDIN
// MovementMessageFreezeDirection: EXE_RTTI STANDIN
// MovementMessageApproachingDoor: EXE_RTTI
// WarpList, Function6d8ac0: STANDIN GUESS(low)
// UpdateFeedbackGraphSpeedAndDirection: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::RestoreActorValue: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED
// BGSSaveGameBuffer, BSScript::IVirtualMachine: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low)
// GetSoul, CanAddActiveEffect: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
// GetSoulLevel: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// IVirtualMachine, IMovementParameters: EXE_RTTI GUESS(low)
// HitData: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:6345 (Disable, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:65 (SetObjectReference, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:2720 (SetRestrained, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor.cpp:5927 (ApplyPerksFromBase, declaration)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_0_o2.cpp:723 (AddSpell, declaration)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Actor_Magic.cpp:386 (GetMagicTarget, declaration)
// UpdateCachedRadius6a7910, UpdateCachedEyeLevel6a7bd0, Function6cc570, UpdateCachedWalkSpeed, UpdateCachedFastWalkSpeed, UpdateCachedJogSpeed, UpdateCachedRunSpeed, Function6d87a0: GUESS(low)
// GetRace, calculateVendorFactionTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// baseEmotionValue, emotionTimer: GUESS(low)
// BOOL_FLAGS, kBribedByPlayer, kAttackOnSight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kIsInKillMove: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kProcessMeBit, kPlayerTeammateBit, kWidthCached, kLengthCached, kForwardLengthCached, Function6e14f0, Function6b2330: GUESS(low)
// IsRunning: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a7fb0, WarpEntry: STANDIN GUESS(low)
// Functiona009d0, Function68c170: GUESS(low)
// Crime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PROCESS_TYPE, DoReset3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoReset3D: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration in bscore/BSTEventSink.h
// BSScript: EXE_RTTI; namespace of IVirtualMachine
// ActorValueOwner::~ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in ActorValueOwner_421dc0.h
// IPostAnimationChannelUpdateFunctor::~IPostAnimationChannelUpdateFunctor: STANDIN GUESS(low); destructor slot
// Actor::Function6d32c0: GUESS(low) STANDIN; named from its address as in skyrim/ai/Actor_6d32c0.h, a variant of GetMount. The CrashLogger names call it Actor::GetMount.
// Actor::Function6c4c10, Actor::UpdateCachedRadius6a7910, Actor::UpdateCachedEyeLevel6a7bd0: STANDIN GUESS(low); what their callers declare. Character_6c4c10.h, Character_6a7910.h and Character_6a7bd0.h define them on Character.
// Actor::GetPositionOrZero6b57f0: STANDIN GUESS(low); Actor is a placeholder owner, the body reads 0x78 bytes before the pointer it is given
// Actor::ComputeLength, Actor::ComputeWidth: CRASHLOGGER_PDB(59818@2026.10.24); also named in the former Actor_6a7dd0.h declarations
// Actor::GetActorMover, Actor::IsGhost: CRASHLOGGER_PDB(59818@2026.10.24); as in Actor_6a5540.h and Actor_6756b0.h
// Actor::SetRestrained: CRASHLOGGER_PDB(59818@2026.10.24); as in the former declaration in bsscript/GameFunctions_35cc80.h
// Actor::EvaluatePackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the former declaration in bsscript/Script_356a00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/TESObjectREFR_2e6f30.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../magic/MagicTarget.h"
#include "../../bscore/BSTEventSink.h"
#include "../../skyrim/ai/movement/IMovementState_122cb80.h"
#include "../../unmapped/support/Modifiers_6e2a10.h"

class ActiveEffect;
class ActorHelper3c0190;
class Arg6a9600;
class BGSAttackData;
class BGSEquipSlot;
class BGSLoadGameBuffer;
class BGSOutfit;
class BGSProjectile;
class BGSSaveGameBuffer;
class BSScriptVirtualMachine;
class CombatGroupDetectionListener;
class Crime;
class EffectSetting;
class EnchantmentItem;
class HitData;
class IMovementParameters;
class IPackageData;
class IPackageDataAIWorldLocationHandle;
class IVirtualMachine;
class InventoryChanges;
class InventoryEntryData;
class Item6d6d40;
class MountInteraction;
class MovementMessageApproachingDoor;
class MovementMessageFreezeDirection;
class MovementMessagePathComplete;
class NiNode;
class PackageLocation;
class TESCombatStyle;
class TESNPC;
class TESPackage00790;
class Target6d4dd0;
class TargetQuery;
class VM;
enum class MovementMessageResult : std::uint32_t;
namespace BSScript { class IVirtualMachine; }
struct ActorCell;
struct ActorOutfit;
struct ActorSceneRecord;
struct ActorWornExtra;
struct AttackData;
struct BSSoundHandle;
struct Change6a95a0;
struct FixedName9fff30;
struct KeepOffsetVec3;
struct MotionFeedback6b16b0;
struct Namea00620;
struct Namea00690;
struct Request6a9240;
struct ScriptVM9fff30;
struct Vec3;
struct Vec3Like;
struct WarpEntry;
struct WarpList;
struct hkVector4;

class AIProcess;
class AlchemyItem;
class ActorMagicCaster;
class ActorMover;
class BGSPerk;
class BSTransformDeltaEvent;
class CombatController;
class CombatGroup;
class MovementControllerNPC;
class PerkEntryVisitor;
class SpellItem;
class TESFaction;
class TESObjectWEAP;
class TESRace;
class TESShout;
class TESWordOfPower;
class TrespassPackage;
class bhkCharacterController;
class bhkCharacterMoveFinishEvent;

enum class ACTOR_COMBAT_STATE : std::uint32_t;
enum class PROCESS_TYPE : std::int32_t;
enum class ActorValue : std::int32_t;
enum class ACTOR_VALUE_MODIFIER : std::int32_t;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;
namespace MagicSystem { enum class CannotCastReason : std::uint32_t; }

// Access to the base and modified values of an actor.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);  // 03
    virtual void SetBaseActorValue(ActorValue a_akValue, float a_value);  // 04
    virtual void ModBaseActorValue(ActorValue a_akValue, float a_value);  // 05
    virtual void RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);  // 06
    virtual void SetActorValue(ActorValue a_akValue, float a_value);  // 07
    virtual bool GetIsPlayerOwner() const;  // 08
};
static_assert(sizeof(ActorValueOwner) == 0x08, "ActorValueOwner size");

struct ActorValueStorage
{
    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// Movement, life and attack state.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t     movingBack : 1;        // 0:00
        std::uint32_t     movingForward : 1;     // 0:01
        std::uint32_t     movingRight : 1;       // 0:02
        std::uint32_t     movingLeft : 1;        // 0:03
        std::uint32_t     unk04 : 2;             // 0:04
        std::uint32_t     walking : 1;           // 0:06
        std::uint32_t     running : 1;           // 0:07
        std::uint32_t     sprinting : 1;         // 0:08
        std::uint32_t     sneaking : 1;          // 0:09
        std::uint32_t     swimming : 1;          // 0:10
        std::uint32_t     unk11 : 3;             // 0:11
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    void Unk_01() override;  // 01
    void Unk_02() override;  // 02
    void Unk_03() override;  // 03
    void Unk_04() override;  // 04
    float DoGetMovementSpeed() override;  // 05
    float DoGetRotationSpeed() override;  // 06
    void Unk_07() override;  // 07
    bool DoGetCurrentMaxSpeeds(Movement::MaxSpeeds& arSpeeds) const override;  // 08
    void Unk_09() override;  // 09
    void Unk_0A() override;  // 0A
    float Unk_0B() override;  // 0B
    void Unk_0C() override;  // 0C
    void Unk_0D() override;  // 0D
    void Unk_0E() override;  // 0E
    void Unk_0F() override;  // 0F
    void Unk_10() override;  // 10
    void Unk_11() override;  // 11
    void Unk_12() override;  // 12
    bool Unk_13() override;  // 13

    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15

    std::uint16_t Function6e14f0() const;  // callee at 0x6e14f0
    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530
    // Readers of the packed state words.
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    SIT_SLEEP_STATE GetSitSleepState() const { return actorState1.sitSleepState; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");
static_assert(offsetof(ActorState, actorState1) == 0x08, "ActorState::actorState1 offset");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Unk_01();                          // 01
};
static_assert(sizeof(IPostAnimationChannelUpdateFunctor) == 8, "IPostAnimationChannelUpdateFunctor size");

// A placed actor with movement, magic and actor values.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    static constexpr std::uint32_t FORMTYPE = static_cast<std::uint32_t>(FormType::ActorCharacter);

    NiPoint3 GetLookingAtLocation() const override;  // 5B, callee at 0x692c20

    using TESObjectREFR::ProcessEvent;
    BSEventNotifyControl ProcessEvent(const BSTransformDeltaEvent*, BSTEventSource<BSTransformDeltaEvent>*) override;
    BSEventNotifyControl ProcessEvent(const bhkCharacterMoveFinishEvent*, BSTEventSource<bhkCharacterMoveFinishEvent>*) override;

    virtual void Unk_A2();  // A2
    virtual void PlayPickUpSound(TESBoundObject* a_object, bool a_pickup, bool a_use);  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4
    virtual void SetAvoidanceDisabled(bool a_set);  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void DetachCharController();  // A7
    virtual void RemoveCharController();  // A8
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9
    virtual void KillDying();  // AA
    virtual void Resurrect(bool a_resetInventory, bool a_attach3D);  // AB
    virtual bool PutActorOnMountQuick();  // AC
    virtual void Update(float a_delta);  // AD
    virtual void UpdateNoAI(float a_delta);  // AE
    virtual void UpdateCharacterControllerSimulationSettings(bhkCharacterController& a_controller);  // AF
    virtual void PotentiallyFixRagdollState();  // B0
    virtual void UpdateNonRenderSafe(float a_delta);  // B1
    virtual void OnItemEquipped(bool a_playAnim);  // B2
    virtual void Unk_B3();  // B3
    virtual void Unk_B4();  // B4
    virtual void SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount);  // B5
    virtual void ModCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B6
    virtual void RemoveCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::int32_t a_amount);  // B7
    virtual std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const;  // B8
    virtual void GoToPrison(TESFaction* a_faction, bool a_removeInventory, bool a_realJail);  // B9
    virtual void ServePrisonTime();  // BA
    virtual void PayFine(TESFaction* a_faction, bool a_goToJail, bool a_removeStolenItems);  // BB
    virtual bool GetCannibal();  // BC
    virtual void SetCannibal(bool a_set);  // BD
    virtual bool GetVampireFeed();  // BE
    virtual void SetVampireFeed(bool a_set);  // BF
    virtual void InitiateVampireFeedPackage(Actor* a_target, TESObjectREFR* a_furniture);  // C0
    virtual void InitiateCannibalPackage(Actor* a_target);  // C1
    virtual void GetEyeVector(NiPoint3& a_origin, NiPoint3& a_direction, bool a_includeCameraOffset);  // C2
    virtual void SetRefraction(bool a_enable, float a_refraction);  // C3
    virtual void Unk_C4();  // C4
    virtual void Unk_C5();  // C5
    virtual void Unk_C6();  // C6
    virtual float GetAcrobatics() const;  // C7
    virtual bhkCharacterController* Move(float a_arg2, const NiPoint3& a_position);  // C8
    virtual void Unk_C9();  // C9
    virtual void OnArmorActorValueChanged();  // CA
    virtual BSPointerHandle<TESObjectREFR> DropObject(const TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // CB
    virtual void PickUpObject(TESObjectREFR* a_object, std::int32_t a_count, bool a_arg3, bool a_playSound);  // CC
    virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CD
    virtual void DetachArrow(const BSTSmartPointer<BipedAnim>& a_biped);  // CE
    virtual bool AddShout(TESShout* a_shout);  // CF
    virtual void UnlockWord(TESWordOfPower* a_power);  // D0
    virtual void Unk_D1();  // D1
    virtual std::uint32_t UseAmmo(std::uint32_t a_shotCount);  // D2
    virtual bool CalculateCachedOwnerIsInCombatantFaction() const;  // D3
    virtual CombatGroup* GetCombatGroup() const;  // D4
    virtual void SetCombatGroup(CombatGroup* a_group);  // D5
    virtual bool CheckValidTarget(TESObjectREFR& a_target);  // D6
    virtual bool InitiateTresPassPackage(TrespassPackage* a_trespassPackage);  // D7
    virtual void Unk_D8();  // D8
    virtual void SetSize(float a_size);  // D9
    virtual void EndDialogue();  // DA
    virtual Actor* SetUpTalkingActivatorActor(Actor* a_target, Actor*& a_activator);  // DB
    virtual void InitiateSpectator(Actor* a_target);  // DC
    virtual void InitiateFlee(TESObjectREFR* a_fleeRef, bool a_runOnce, bool a_knows, bool a_combatMode, TESObjectCELL* a_cell, TESObjectREFR* a_ref, float a_fleeFromDist, float a_fleeToDist);  // DD
    virtual void InitiateGetUpPackage();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage, bool a_allowFromFurniture);  // DF
    virtual void UpdateAlpha();  // E0
    virtual void SetAlpha(float a_alpha);  // E1
    virtual float GetAlpha();  // E2
    virtual bool IsInCombat() const;  // E3
    virtual void UpdateCombat();  // E4
    virtual void StopCombat();  // E5
    virtual float CalcArmorRating();  // E6
    virtual float GetArmorBaseFactorSum();  // E7
    virtual float CalcUnarmedDamage();  // E8
    virtual void Unk_E9();  // E9
    virtual void Unk_EA();  // EA
    virtual float GetRunSpeed();  // EB
    virtual float GetJogSpeed();  // EC
    virtual float GetFastWalkSpeed();  // ED
    virtual float GetWalkSpeed();  // EE
    virtual void WeaponSwingCallBack();  // EF
    virtual void SetActorStartingPosition();  // F0
    virtual bool MoveToHigh();  // F1
    virtual bool MovetoLow();  // F2
    virtual bool MovetoMiddleLow();  // F3
    virtual bool MoveToMiddleHigh();  // F4
    virtual bool HasBeenAttacked() const;  // F5
    virtual void SetBeenAttacked(bool a_set);  // F6
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_form, std::uint32_t a_action);  // F7
    virtual bool IsAtPoint(const NiPoint3& a_point, float a_radius, bool a_expandRadius, bool a_alwaysTestHeight);  // F8
    virtual bool IsInFaction(const TESFaction* faction) const;  // F9
    virtual void ForEachPerk(PerkEntryVisitor& a_visitor) const;  // FA
    virtual void AddPerk(BGSPerk* a_perk, std::uint32_t a_rank);  // FB
    virtual void RemovePerk(BGSPerk* a_perk);  // FC
    virtual void Unk_FD();  // FD
    virtual void Unk_FE();  // FE
    virtual void Unk_FF();  // FF
    virtual void Unk_100();  // 100
    virtual void Unk_101();  // 101
    virtual void StartPowerAttackCoolDown();  // 102
    virtual void Unk_103();  // 103
    virtual void HandleHealthDamage(Actor* a_attacker, float a_damage);  // 104
    virtual void Unk_105();  // 105
    virtual void Unk_106();  // 106
    virtual void Unk_107();  // 107
    virtual void SetSpeakingDone(bool a_done);  // 108
    virtual void CreateMovementController();  // 109
    virtual void Unk_10A();  // 10A
    virtual void Unk_10B();  // 10B
    virtual void Unk_10C();  // 10C
    virtual void Unk_10D();  // 10D
    virtual void Unk_10E();  // 10E
    virtual bool DrinkPotion(AlchemyItem* a_potion, ExtraDataList* a_extraList);  // 10F
    virtual bool CheckCast(MagicItem* a_spell, bool a_dualCast, MagicSystem::CannotCastReason* a_reason);  // 110
    virtual void Unk_111();  // 111
    virtual void Unk_112();  // 112
    virtual void SetLastRiddenMount(BSPointerHandle<Actor> a_mount);  // 113
    virtual BSPointerHandle<Actor> QLastRiddenMount() const;  // 114
    virtual bool CalculateCachedOwnerIsUndead() const;  // 115
    virtual bool CalculateCachedOwnerIsNPC() const;  // 116
    virtual void AdjustProjectileSource(NiPoint3* a_out);  // 117
    virtual void InitValues();  // 118
    virtual const BSFixedString& GetResponseString() const;  // 119
    virtual void Unk_11A();  // 11A
    virtual void Unk_11B();  // 11B
    virtual void Unk_11C();  // 11C
    virtual void Unk_11D();  // 11D
    virtual void Unk_11E();  // 11E
    virtual void UpdateActor3DPosition();  // 11F
    virtual void Unk_120();  // 120
    virtual void WornArmorChanged(TESForm* a_changedItem);  // 121
    virtual void Unk_122();  // 122
    virtual void Unk_123();  // 123
    virtual void CreateActorMover();  // 124
    virtual void Unk_125();  // 125
    virtual void Unk_126();  // 126
    virtual float CheckClampDamageModifier(ActorValue a_av, float a_delta);  // 127

    bool IsOnMount() const;  // callee at 0x285a30
    bool GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d3890
    bool Function6d32c0(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0
    bool IsOnFlyingMount();  // callee at 0x6abb10
    bhkCharacterController* GetCharController() const;  // callee at 0x675310
    ActorMover* GetActorMover();  // callee at 0x6a5540
    void StopMovement();  // callee at 0x6a61f0
    float GetBoundRadius() const;  // callee at 0x685900
    bool IsOverEncumbered();  // callee at 0x685fc0
    bool IsGhost() const;  // callee at 0x6756b0
    BSPointerHandle<Actor> GetHandle();  // callee at 0x687400
    std::uint16_t GetLevel() const;  // callee at 0x6797a0
    float GetVoiceRecoveryTime();  // callee at 0x6d92b0
    TESObjectWEAP* GetWeapon(bool a_leftHand) const;  // callee at 0x6ca140
    bool IsInActiveCombat() const;  // callee at 0x6c9870
    TESFaction* GetCrimeFaction();  // callee at 0x67ea40
    bool Function674970(std::uint32_t a_flag);  // callee at 0x674970
    std::uint32_t Function6a5040();  // callee at 0x6a5040
    std::int32_t Function69ff50();  // callee at 0x69ff50

    bool Function6c98c0();  // callee at 0x6c98c0
    void SetAngryWithPlayerFlag(bool a_angry);  // callee at 0x6864b0
    bool OwnerIsNPC() const;  // callee at 0x6acad0
    const BSTSmartPointer<MovementControllerNPC>& QMovementControllerNPC() const;  // callee at 0x6a51b0
    float GetRotationX() const;  // callee at 0x692ea0
    std::int32_t Function6af250();  // callee at 0x6af250
    void SetCriticalStage(unsigned stage);  // callee at 0x6939e0
    void SetIsGhost_1405D25E0(bool a_isGhost);  // callee at 0x675770
    TESShout* GetCurrentShout();  // callee at 0x6d7070
    bool Function679300() const;  // callee at 0x679300
    std::uint32_t Function6a1020();  // callee at 0x6a1020
    void Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // callee at 0x6779c0
    bool Function86aa30();  // callee at 0x86aa30
    bool IsBribed_1405D1EB0();  // callee at 0x675040
    void Function69d450(TESFaction* a_faction, std::int8_t a_rank);  // callee at 0x69d450
    void EnableAI(bool a_enable);  // callee at 0x688fb0
    std::uint32_t Function6a7fb0(WarpEntry* a_entry);  // callee at 0x6a7fb0
    bool IsRunning() const;  // callee at 0x6742a0
    bool IsMoving() const;  // callee at 0x6aefa0
    void InterruptCast_140631C80(bool a_refund);  // callee at 0x6d6690
    static float GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // callee at 0x4208a0
    void SetLookAtTarget(float x, float y, float z, float w);  // callee at 0x6a6b70
    float GetTimingForKind6d9310(int kind);  // callee at 0x6d9310
    void DoMoveToHigh();  // callee at 0x676110
    float ComputeForwardLength();  // callee at 0x6a7b30
    float ComputeLength();  // callee at 0x6a7a80
    float ComputeWidth();  // callee at 0x6a79d0
    bool CanFlyHere() const;  // callee at 0x673c50
    void SetNoBleedoutRecovery(bool noRecovery);  // callee at 0x6c7c50
    void EvaluatePackage(bool a_immediate, bool a_resetAI);  // callee at 0x67f7b0
    TESPackage* GetCurrentPackage() const;  // callee at 0x6a15c0

    NiPoint3* sub_1405CF640();  // callee at 0x672610
    float GetHeading_1405D0740(bool a_ignoreRaceSettings);  // callee at 0x673820
    bool QDoubleGravity();  // callee at 0x674250
    bool IsInMidair();  // callee at 0x6747f0
    bool IsIntimidated_1405D1E00();  // callee at 0x674f90
    void Disable() override;  // callee at 0x6754e0
    bool Func167_1405D3B50();  // callee at 0x676e30
    void InitHavok() override;  // callee at 0x677000
    float Function679a00(int a_akValue);  // callee at 0x679a00
    void Function67bab0();  // callee at 0x67bab0
    void SetObjectReference(TESBoundObject*) override;  // callee at 0x686600
    void SetRestrained(bool);  // callee at 0x687b40
    bool CanAttackActor(Actor* a_target);  // callee at 0x68c060
    void SetProcessValue6925f0(float newValue);  // callee at 0x6925f0
    void SetProcessValue692620(float newValue);  // callee at 0x692620
    static float Function692740(Actor* a_actor);  // callee at 0x692740
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // callee at 0x69a5a0
    void Revert(BGSLoadFormBuffer* a_buf) override;  // callee at 0x69b5c0
    int GetFactionFightReaction(Actor* other);  // callee at 0x69ca50
    std::int32_t Function69d3c0(void* a_arg, bool a_flag);  // callee at 0x69d3c0
    void ModFactionRank(TESFaction* a_faction, std::int8_t a_delta, bool a_arg3);  // callee at 0x69d680
    void ApplyPerksFromBase();  // callee at 0x69f9e0
    void sub_140601130(void* a, void* b);  // callee at 0x6a6ea0
    bool Function6a6f20(std::uint64_t a2, std::uint64_t a3, std::uint64_t a4, std::uint64_t a5);  // callee at 0x6a6f20
    void PrecacheData();  // callee at 0x6a7dd0
    static void Function6a7f00();  // callee at 0x6a7f00
    MovementMessageResult Function6a92a0(const MovementMessageFreezeDirection& a_message);  // callee at 0x6a92a0
    std::int32_t Function6a9600(Arg6a9600* a_arg);  // callee at 0x6a9600
    void OnWarpActorMultiple(WarpList* list);  // callee at 0x6a97e0
    bool Function6b1680();  // callee at 0x6b1680
    bool UpdateFeedbackGraphSpeedAndDirection(const MotionFeedback6b16b0& feedback);  // callee at 0x6b16b0
    bool ShouldRespondToActorCollision(void* a_arg1, Actor** a_otherPtr);  // callee at 0x6b5430
    void GetPositionOrZero6b57f0(Vec3* out) const;  // callee at 0x6b57f0
    bool IsFlagClear6b6590() const;  // callee at 0x6b6590
    void Function6c2ce0(bool a_set);  // callee at 0x6c2ce0
    void Function6c45b0(float a_amount);  // callee at 0x6c45b0
    void Function6c4730(float a_amount);  // callee at 0x6c4730
    using ActorValueOwner::RestoreActorValue;
    void RestoreActorValue(std::int32_t a_av, float a_delta);  // callee at 0x6c47f0
    EnchantmentItem* GetEquippedWeaponEnchantment(bool a_leftHand);  // callee at 0x6ca170
    std::uint32_t Func117();  // callee at 0x6ca1c0
    TESAmmo* GetCurrentAmmo() const override;  // callee at 0x6cc700
    void Function6cc840();  // callee at 0x6cc840
    bool AddSpell(SpellItem* a_spell);  // callee at 0x6d3d60
    void sub_1406302B0();  // callee at 0x6d4c80
    bool CheckCast_140631CE0(MagicItem* a_spell, bool a_dualCast, std::uint32_t* a_reason);  // callee at 0x6d66f0
    float GetMaxWardPower() const;  // callee at 0x6d8510
    void Function6d8710();  // callee at 0x6d8710
    static void Function6d93d0(Actor* subject);  // callee at 0x6d93d0
    std::uint32_t GetSoul();  // callee at 0x6d9500
    std::uint32_t GetSoulLevel();  // callee at 0x6d9570
    void ShowBarterMenu();  // callee at 0x901cc0
    static float Functiona00620(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00620* a_name);  // callee at 0xa00620
    static Actor* GetCombatTarget(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self);  // callee at 0xa00720
    static std::int32_t Functiona00a20(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, Actor* a_other);  // callee at 0xa00a20
    static void Functiona02300(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, std::uint32_t a_mood, std::uint32_t a_strength);  // callee at 0xa02300
    static void Functiona03900(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self);  // callee at 0xa03900
    MagicTarget* GetMagicTarget() override;  // callee at 0x6d8550
    bool CanAddActiveEffect() override;  // callee at 0x6d8570
    ActorHelper3c0190* Function43b2e0();  // callee at 0x43b2e0
    void Function6d8ac0(ActiveEffect* a_effect);  // callee at 0x6d8ac0
    void Function6c48b0(std::int32_t a_slot, float a_amount);  // callee at 0x6c48b0
    bool Function6c4c10(std::int32_t a_slot, float a_amount);  // callee at 0x6c4c10
    void Function6c8060(TESCombatStyle* a_style);  // callee at 0x6c8060
    void Function6d1f40();  // callee at 0x6d1f40
    void Function67bf60();  // callee at 0x67bf60
    float Function6861a0();  // callee at 0x6861a0
    float Function6861e0();  // callee at 0x6861e0
    float Function686220();  // callee at 0x686220
    TESNPC* GetActorBase();  // callee at 0x69dcd0
    bool GetIsDualCasting() const;  // callee at 0x6d6b30
    bool Function6c8d10();  // callee at 0x6c8d10
    float Function6af0d0() const;  // callee at 0x6af0d0

    float UpdateCachedRadius6a7910();  // callee at 0x6a7910
    float UpdateCachedEyeLevel6a7bd0();  // callee at 0x6a7bd0
    float Function6cc570();  // callee at 0x6cc570
    float UpdateCachedWalkSpeed();  // callee at 0x6a7c90
    float UpdateCachedFastWalkSpeed();  // callee at 0x6a7ce0
    float UpdateCachedJogSpeed();  // callee at 0x6a7d30
    float UpdateCachedRunSpeed();  // callee at 0x6a7d80
    void Function6d87a0(Actor* a_commander, ActiveEffect* a_effect);  // callee at 0x6d87a0

    static std::int32_t Functiona009d0(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESFaction* a_faction);  // callee at 0xa009d0
    void DoReset3D(bool a_updateWeight);  // callee at 0x739a40
    bool Function68c170(Actor* a_target, std::int32_t a_aggression, bool a_arg3);  // callee at 0x68c170
    void Function6b2330(void* payload, bool firstFlag, NiAVObject* node, bool secondFlag);  // callee at 0x6b2330
    void ModBaseActorValue(ActorValue a_akValue, float a_value) override;  // callee at 0x6c5100

    enum class BOOL_FLAGS : std::uint32_t
    {
        kBribedByPlayer = 1u << 10,
        kIsInKillMove = 1u << 14,
        kAttackOnSight = 1u << 15
    };

    static constexpr std::uint32_t kPlayerTeammateBit = 26;
    static constexpr std::uint32_t kProcessMeBit = 1;
    static constexpr std::uint32_t kWidthCached = 0x2;
    static constexpr std::uint32_t kLengthCached = 0x4;
    static constexpr std::uint32_t kForwardLengthCached = 0x8000;
    // Hands out members that other units read through a call.
    TESRace* GetRace() const { return race; }

    // Reads the flight state from the packed state word.
    FLY_STATE GetFlyState() const { return actorState1.flyState; }

    std::uint32_t                  boolBits;                // 0E8
    float                          updateTargetTimer;       // 0EC
    std::uint32_t                  criticalStage;           // 0F0
    std::uint32_t                  unk0F4;                  // 0F4
    AIProcess*                     currentProcess;          // 0F8
    BSPointerHandle<TESObjectREFR> dialogueItemTarget;      // 100
    BSPointerHandle<Actor>         currentCombatTarget;     // 104
    BSPointerHandle<Actor>         myKiller;                // 108
    float                          checkMyDeadBodyTimer;    // 10C
    float                          voiceTimer;              // 110
    float                          underWaterTimer;         // 114
    std::int32_t                   thiefCrimeStamp;         // 118
    std::int32_t                   actionValue;             // 11C
    float                          timerOnAction;           // 120
    std::uint32_t                  unk124;                  // 124
    NiPoint3                       editorLocCoord;          // 128
    float                          editorLocRot;            // 134
    TESForm*                       editorLocForm;           // 138
    BGSLocation*                   editorLocation;          // 140
    ActorMover*                    actorMover;              // 148
    MovementControllerNPC*         movementController;      // 150
    TESPackage*                    unk158;                  // 158
    CombatController*              combatController;        // 160
    TESFaction*                    vendorFaction;           // 168
    float                          calculateVendorFactionTimer;  // 170
    std::uint32_t                  emotionType;             // 174
    std::uint32_t                  emotionValue;            // 178
    std::int32_t                   baseEmotionValue;        // 17C
    float                          emotionTimer;            // 180
    std::uint32_t                  intimidateBribeDayStamp; // 184
    std::uint64_t                  unk188;                  // 188
    std::uint8_t                   unk190[0x18];            // 190
    ActorMagicCaster*              magicCasters[4];         // 1A8
    MagicItem*                     selectedSpells[4];       // 1C8
    TESForm*                       selectedPower;           // 1E8
    std::uint32_t                  unk1F0;                  // 1F0
    std::uint32_t                  unk1F4;                  // 1F4
    TESRace*                       race;                    // 1F8
    float                          equippedWeight;          // 200
    std::uint32_t                  boolFlags;               // 204
    ActorValueStorage              avStorage;               // 208
    BGSDialogueBranch*             exclusiveBranch;         // 228
    Modifiers                      healthModifiers;         // 230
    Modifiers                      magickaModifiers;        // 23C
    Modifiers                      staminaModifiers;        // 248
    Modifiers                      voicePointsModifiers;    // 254
    float                          lastUpdate;              // 260
    std::uint32_t                  lastSeenTime;            // 264
    BipedAnim*                     biped;                   // 268
    float                          armorRating;             // 270
    float                          armorBaseFactorSum;      // 274
    std::int8_t                    soundCallBackSet;        // 278
    std::uint8_t                   unk279[0x3F];            // 279
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, boolBits) == 0x0E8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0x0F8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, currentCombatTarget) == 0x104, "Actor::currentCombatTarget offset");
static_assert(offsetof(Actor, editorLocCoord) == 0x128, "Actor::editorLocCoord offset");
static_assert(offsetof(Actor, actorMover) == 0x148, "Actor::actorMover offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, calculateVendorFactionTimer) == 0x170, "Actor::calculateVendorFactionTimer offset");
static_assert(offsetof(Actor, emotionTimer) == 0x180, "Actor::emotionTimer offset");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, selectedPower) == 0x1E8, "Actor::selectedPower offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor::avStorage offset");
static_assert(offsetof(Actor, healthModifiers) == 0x230, "Actor::healthModifiers offset");
static_assert(offsetof(Actor, biped) == 0x268, "Actor::biped offset");
static_assert(offsetof(Actor, soundCallBackSet) == 0x278, "Actor::soundCallBackSet offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");
