// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; names in merged units of this repository; the pinned image listing).
// Code origin: partial class views after the community headers and the merged skyrim/ai/AIProcess_6f13b0.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESForm::IsActor is that of the merged skyrim/ai/AIProcess_6f13b0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e30a70.cpp:683 resembles TESForm::IsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// AIProcess, TESForm, TESObjectREFR, Actor, PlayerCharacter, TESPackage, TESIdleForm, HighProcessData, MiddleHighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views with what the function uses
// middleHigh, high, AIProcess::target, furniturePathPoint, formFlags, formID, inGameFormFlags, formType, currentProcess, weaponState, unk455: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsDead, DrawWeaponMagicHands, SetPosition, SetRotationZ, kDisabled, kDeleted, WEAPON_STATE, kSheathed, GetWeaponState, a_notEssential, a_draw, a_pos, a_updateCharController, a_angle, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAIDriven, SetupSpecialIdle, a_idle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearFurniture, StopInteractingQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// AddToProcedureIndexRunning, SetTargetForPackage, SetPathfindingGoal, GetLocationWorld, BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsCurrentActionComplete, SetCurrentActionComplete, DistanceSquaredTo, GetLocationCell, GetPackageThatIsRunning, IsDisabledOrDeleted, IsActor, kActorType: GUESS(low); the names of merged units
// furnitureHeading: GUESS(low); as in the skyrim/ai/ActorProcess_722310.h (added in this PR)
// ProcessVampireFeed: GUESS(low); after kVampireFeed, the community name of the package procedure type, and the sibling's ProcessCannibal
// GetOccupiedFurniture725300, Function725400, Function6f1f50, Function687080, g_player3230778, g_playerActor31df300, g_invalidHandle219e55c, g_zeroPoint331c458: GUESS(low); the number is an address
// a_activated, a_avoid, a_checkConditions, a_complete, a_delta, a_driven, a_idleTarget, a_point, a_quick, a_skipStop, a_arg, a_worldSpace, unk<offset>, Slot<number>: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h; BSHandleRefObject, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h; labelled there
// a_action, a_cell, a_location, a_radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Get3D2, NiAVObject, TESObjectREFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6a1020, Function7252c0: GUESS(low); the number is an address
// SetRunOncePackage, a_package, SetTargetActivated: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class AIProcess;
class Actor;
class BSPathingAvoidNodeArray;
class NiAVObject;
class TESIdleForm;
class TESObjectCELL;
class TESWorldSpace;

// A form of the game's data. Its table of virtual functions has 0x3B slots.
class TESForm
{
public:
    // The form type of actors.
    static constexpr std::uint8_t kActorType = 0x3E;

    virtual ~TESForm();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();

    // Gives this form as an actor, or nothing when it is something else.
    Actor* IsActor();

    std::uint64_t unk08;            // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Something that is placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The form flag of a reference that has been removed.
    static constexpr std::uint32_t kDeleted = 1 << 5;
    // The form flag of a reference that is switched off.
    static constexpr std::uint32_t kDisabled = 1 << 11;

    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();

    float DistanceSquaredTo(const NiPoint3& a_point) const;  // callee at 0x2f40e0

    // Whether this reference is switched off or has been removed from the world.
    bool IsDisabledOrDeleted() const { return (formFlags & (kDisabled | kDeleted)) != 0; }

    std::uint64_t unk30[2];         // 30
    TESForm*      objectReference;  // 40
    std::uint64_t unk48[10];        // 48
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// How far an actor is with drawing or sheathing its weapon.
enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0
};

// Somebody who acts on their own.
class Actor : public TESObjectREFR
{
public:
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual void Slot0A4();
    virtual void Slot0A5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void Slot0A7();
    virtual void Slot0A8();
    virtual void SetPosition(const NiPoint3& a_pos, bool a_updateCharController);  // A9

    std::uint32_t Function6a1020();           // compared: 0x6a1020
    void SetRotationZ(float a_angle);         // callee at 0x6740b0
    void Function687080(bool a_arg);          // callee at 0x687080
    bool SetPathfindingGoal(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_radius,
        BSPathingAvoidNodeArray* a_avoid);    // callee at 0x6a57e0
    void StopInteractingQuick(bool a_quick);  // callee at 0x6d2a40

    WEAPON_STATE GetWeaponState() const { return weaponState; }

    std::uint64_t unk98[6];           // 98
    std::uint32_t unkC8;              // C8
    std::uint32_t unkCC : 5;          // CC
    WEAPON_STATE  weaponState : 3;
    std::uint32_t unkCC_8 : 24;
    std::uint64_t unkD0[5];           // D0
    AIProcess*    currentProcess;     // F8
};
static_assert(offsetof(Actor, unkC8) == 0xC8, "Actor::unkC8 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Gives this form as an actor, or nothing when it is something else.
inline Actor* TESForm::IsActor()
{
    return formType == kActorType ? static_cast<Actor*>(this) : nullptr;
}

// The actor of the player.
class PlayerCharacter : public Actor
{
public:
    void SetAIDriven(bool a_driven);  // callee at 0x7559f0
};

// What an actor is told to do.
class TESPackage : public TESForm
{
public:
    TESWorldSpace* GetLocationWorld(Actor* a_actor);  // callee at 0x499cf0
    TESObjectCELL* GetLocationCell(Actor* a_actor);   // callee at 0x499f50
};

// What the process keeps about an actor that is near the player or not far away.
struct MiddleHighProcessData
{
    std::uint8_t unk000[0xD4];        // 000
    NiPoint3     furniturePathPoint;  // 0D4
    std::uint8_t unk0E0[0x1B4];       // 0E0
    float        furnitureHeading;    // 294
};
static_assert(offsetof(MiddleHighProcessData, furniturePathPoint) == 0xD4, "furniturePathPoint offset");
static_assert(offsetof(MiddleHighProcessData, furnitureHeading) == 0x294, "furnitureHeading offset");

// What the process keeps only about an actor that is near the player.
struct HighProcessData
{
    std::uint8_t unk000[0x455];  // 000
    bool         unk455;         // 455
};
static_assert(offsetof(HighProcessData, unk455) == 0x455, "HighProcessData::unk455 offset");

// The part of an actor that decides what it does.
class AIProcess
{
public:
    TESPackage* GetPackageThatIsRunning();                                  // callee at 0x6e9a80
    void        SetCurrentActionComplete(bool a_complete);                  // callee at 0x6e96b0
    bool        IsCurrentActionComplete() const;                            // callee at 0x6e96e0
    void        AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70
    void        SetTargetActivated(bool a_activated);                       // callee at 0x6ea920
    bool        SetupSpecialIdle(Actor& a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop,
               TESObjectREFR* a_idleTarget);                                // callee at 0x6f0a20
    void            Function6f1f50(Actor* a_actor);                         // callee at 0x6f1f50
    void            ClearFurniture(Actor* a_actor);                         // callee at 0x71fec0
    bool            SetTargetForPackage(Actor* a_actor);                    // callee at 0x7200b0
    void            SetRunOncePackage(TESPackage* a_package, Actor* a_actor);  // callee at 0x721f70
    ObjectRefHandle GetOccupiedFurniture725300() const;                     // callee at 0x725300
    std::uint32_t   Function7252c0() const;                                 // callee at 0x7252c0, the place at that furniture
    bool            Function725400(Actor* a_actor);                         // callee at 0x725400

    // Has the actor go to the furniture of the package, if there is one, and feed on the target.
    void ProcessVampireFeed(Actor* a_actor);  // compared: 0x6f1bf0

    std::uint64_t          unk000;        // 000
    MiddleHighProcessData* middleHigh;    // 008
    HighProcessData*       high;          // 010
    std::uint8_t           unk018[0xFC];  // 018
    ObjectRefHandle        target;        // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");

extern PlayerCharacter*    g_player3230778;          // data at 0x3230778
extern Actor*              g_playerActor31df300;     // data at 0x31df300; the player as an actor
extern const std::uint32_t g_invalidHandle219e55c;   // data at 0x219e55c; the handle that names nothing
extern const NiPoint3      g_zeroPoint331c458;       // data at 0x331c458
