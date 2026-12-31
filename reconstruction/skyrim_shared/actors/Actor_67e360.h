// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; 2013 symbol map names; sibling sources; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WeaponHandlerHelper::WeaponSheatheHandler and Actor::GetHandWeapon, from the merged unit skyrim_shared/actors/WeaponHandlerHelper_66fca0.cpp; Actor::GetHandle and Actor::GetEquippedObject, from the merged skyrim_shared/actors/Actor_180a90.h; PlayerCamera::IsCameraTarget, from the merged skyrim/camera/PlayerCamera_66fca0.h; the constructors and destructor of BGSActionData and TESActionData and BGSDefaultObjectManager::GetObject, from the merged bsscript/Actor_675110.h
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); the body here comes from the merged header named above, which states the same resemblance
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_d_f4.cpp:231
// Actor, TESObjectREFR, TESForm, IAnimationGraphManagerHolder, MagicTarget, ActorValueOwner, ActorState, BGSKeyword: STANDIN EXE_RTTI; partial views, the slots after the last one used are left out
// Actor::OnItemEquipped: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess, DrawWeaponMagicHands, IsOnMount, GetEquippedObject, a_leftHand, GetHandle, a_playAnim, a_actor, GetGraphVariableInt, a_variableName, a_out, actorState1, actorState2, ActorState2, formType, FormType, FormType::Weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z, OBJ_REFR, objectReference, angle, location, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList, _extraData, _lock, postUpdateDispelList, MagicTarget::flags, TESBoundObject, TESObjectCELL, LOADED_REF_DATA, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WEAPON_STATE, kDrawing, kWantToSheathe: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, _refCount, kRefCountMask: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReparentWeapon, a_weaponToReparent, a_draw, a_isLeftHand, SetWeaponMagicDrawn, IsCameraTarget: SYMBOLS(tesv-2013-map); as in the merged headers named above
// AIProcess, GetEquippedLeftHand, GetEquippedRightHand: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without members
// AIProcess::Function6f2b20, Function6f2c20, Function6f2ed0, Function6ffef0, Function700d60, Function728500, HandChange728500, kind, leftHand, a_always, a_change: GUESS(low); as in the merged units of those addresses where there is one
// Actor::Function6afca0, Actor::Function6878c0: GUESS(low); as in the merged units skyrim_shared/actors/Character_6afca0.cpp and Character_6878c0.cpp
// TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateRefHandle17e4b0, a_outHandle, g_invalidHandle219e55c, g_playerCamera31a5478, g_player3230778, g_actor31df300, g_hudMode191c180, a_modeName: GUESS(low); as in the merged units that use those addresses
// WeaponHandlerHelper, WeaponHandlerHelper::WeaponSheatheHandler, SetWeaponState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera, cameraTarget, UpdateThirdPerson, a_weaponDrawn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the bases are left out
// FixedStrings, GetSingleton, iLeftHandType, iRightHandType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BGSAction, BGSDefaultObjectManager, DEFAULT_OBJECT, kActionForceEquip, kActionShieldChange, GetObject, objects, objectInit, a_object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActionInput, source, target, action, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, Process: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/Actor_675110.h
// ActionInput::priority: CRASHLOGGER_PDB(59818@2026.10.24)
// ACTIONPRIORITY, ACTIONPRIORITY_1, a_priority, a_source, a_action, a_target: GUESS(low)
// EquippedItemType, kHandToHand, kStaff, kSpell, kShield, kTorch, kCrossbow, IsItemType, IsSheathable, a_type: GUESS(low); the numbers the hand-type graph variables take
// ActorHandle, kChangeKind, GetHandWeapon, GetLeftHandTypeVariable, GetRightHandTypeVariable, names, equipped, handle, process, rightWeapon, leftWeapon, a_weaponState, kObjectCount: GUESS(low)
// UnkNN, unkNN: GUESS(low); unnamed slots and members
// BSTEventSink, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots after the destructor are left out and the event is only forward-declared
// TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include "../../bscore/BSFixedString.h"

class Actor;
class BSExtraData;
class TESBoundObject;
class TESObjectCELL;
class TESObjectWEAP;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

// The shared table of names. Partial view: only the ones used are named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    unsigned long long unk000[113];     // 000
    BSFixedString iLeftHandType;   // 388
    BSFixedString iRightHandType;  // 390
};
static_assert(sizeof(FixedStrings) == 0x398, "FixedStrings size up to the last name used");

enum class FormType : unsigned char
{
    Weapon = 0x29
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30
    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    virtual void Unk36();  // 36
    virtual void Unk37();  // 37
    virtual void Unk38();  // 38
    virtual void Unk39();  // 39
    virtual void Unk3A();  // 3A

    // The number the animation graph knows an equipped item by; works on a missing item too.
    short GetEquippedItemTypeId();  // callee at 0x1d74a0

    unsigned long long unk08;     // 08
    unsigned long long unk10;     // 10
    unsigned short unk18;     // 18
    FormType      formType;  // 1A
    unsigned int unk1C;     // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectWEAP : public TESForm
{
};

class BSHandleRefObject
{
public:
    static constexpr unsigned int kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00

    unsigned int _refCount;  // 08
    unsigned int unk0C;      // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    BaseExtraList      _extraData;  // 00
    unsigned long long _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Something that is told about events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};
static_assert(sizeof(BSTEventSink<BSAnimationGraphEvent>) == 0x8, "BSTEventSink size");

// An object that has animation graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual bool GetGraphVariableInt(const BSFixedString& a_variableName, int& a_out) const;  // 11
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    OBJ_REFR           data;          // 40
    TESObjectCELL*     parentCell;    // 60
    LOADED_REF_DATA*   loadedData;    // 68
    ExtraDataList      extraList;     // 70
    unsigned long long unk90;         // 90
    unsigned short     refScale;      // 98
    signed char        modelState;    // 9A
    bool               preDestroyed;  // 9B
    unsigned int       unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct ActorHandle
{
    unsigned int handle;  // 00
};

extern const unsigned int g_invalidHandle219e55c;  // data at 0x219e55c

ActorHandle* CreateRefHandle17e4b0(ActorHandle* a_outHandle, Actor* a_actor);  // callee at 0x17e4b0

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*          postUpdateDispelList;  // 08
    unsigned char  flags;                 // 10
    unsigned char  unk11;                 // 11
    unsigned short unk12;                 // 12
    unsigned int   unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");

enum class WEAPON_STATE : unsigned int
{
    kDrawing = 2,
    kWantToSheathe = 4
};

struct ActorState2
{
    unsigned int talkingToPlayer : 1;  // 0:00
    unsigned int forceRun : 1;         // 0:01
    unsigned int forceSneak : 1;       // 0:02
    unsigned int headTracking : 1;     // 0:03
    unsigned int reanimating : 1;      // 0:04
    WEAPON_STATE  weaponState : 3;      // 0:05
    unsigned int wantBlocking : 1;     // 0:08
    unsigned int flightBlocked : 1;    // 0:09
    unsigned int recoil : 2;           // 0:10
    unsigned int allowFlying : 1;      // 0:12
    unsigned int staggered : 1;        // 0:13
    unsigned int unk14 : 18;           // 0:14
};
static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

// What an actor does at the moment.
class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual bool SetWeaponMagicDrawn(bool a_draw);  // 15

    void SetWeaponState(WEAPON_STATE a_weaponState) { actorState2.weaponState = a_weaponState; }

    unsigned int actorState1;  // 08
    ActorState2   actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// What a hand turns into; the callee's use of it is not known.
struct HandChange728500
{
    unsigned int kind;      // 00
    bool          leftHand;  // 04
};

// The object that runs an actor. Partial view: no members are used here.
class AIProcess
{
public:
    TESForm* GetEquippedLeftHand();                             // callee at 0x6eb4a0
    TESForm* GetEquippedRightHand();                            // callee at 0x6eb4b0
    bool     Function6f2b20(bool a_always);                     // callee at 0x6f2b20
    bool     Function6f2c20(Actor* a_actor, bool a_playAnim);   // callee at 0x6f2c20
    void     Function6f2ed0(bool a_playAnim);                   // callee at 0x6f2ed0
    void     Function6ffef0();                                  // callee at 0x6ffef0
    bool     Function700d60() const;                            // callee at 0x700d60
    void     Function728500(const HandChange728500& a_change);  // callee at 0x728500
};

// A person or creature in the world.
class Actor :
    public TESObjectREFR,    // 000
    public MagicTarget,      // 0A0
    public ActorValueOwner,  // 0B8
    public ActorState        // 0C0
{
public:
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void OnItemEquipped(bool a_playAnim);  // B2, compared: 0x67e360
    virtual bool UnkB3();  // B3
    virtual void ReparentWeapon(const TESObjectWEAP* a_weaponToReparent, bool a_draw, bool a_isLeftHand);  // B4

    bool IsOnMount() const;  // callee at 0x285a30
    void Function6afca0();   // callee at 0x6afca0, hands both hand types to the animation graph
    bool Function6878c0();   // callee at 0x6878c0, whether the actor is alive and up

    // The item the animation graph has in the left hand.
    bool GetLeftHandTypeVariable(int& a_out) const
    {
        const FixedStrings* const names = FixedStrings::GetSingleton();
        return GetGraphVariableInt(names->iLeftHandType, a_out);
    }

    // The item the animation graph has in the right hand.
    bool GetRightHandTypeVariable(int& a_out) const
    {
        const FixedStrings* const names = FixedStrings::GetSingleton();
        return GetGraphVariableInt(names->iRightHandType, a_out);
    }

    // The actor's handle, or the empty one when no one holds the actor any more.
    ActorHandle GetHandle()
    {
        if ((_refCount & kRefCountMask) == 0) {
            return ActorHandle{ g_invalidHandle219e55c };
        }
        ActorHandle handle;
        CreateRefHandle17e4b0(&handle, this);
        return handle;
    }

    // What one hand holds, if anything.
    TESForm* GetEquippedObject(bool a_leftHand) const
    {
        TESForm* equipped = nullptr;
        if (currentProcess) {
            equipped = a_leftHand ? currentProcess->GetEquippedLeftHand() : currentProcess->GetEquippedRightHand();
        }
        return equipped;
    }

    // The weapon in one hand, if that hand holds one.
    TESObjectWEAP* GetHandWeapon(bool a_leftHand) const
    {
        TESForm* const equipped = GetEquippedObject(a_leftHand);
        return equipped && equipped->formType == FormType::Weapon ? static_cast<TESObjectWEAP*>(equipped) : nullptr;
    }

    unsigned long long unk0D0[5];       // 0D0
    AIProcess*    currentProcess;  // 0F8
};
static_assert(sizeof(Actor) == 0x100, "Actor size up to currentProcess");

// Partial view of the camera that follows the player.
class PlayerCamera
{
public:
    void UpdateThirdPerson(bool a_weaponDrawn);  // callee at 0x8fb5a0

    // Whether the camera follows the actor.
    bool IsCameraTarget(Actor& a_actor) const { return a_actor.GetHandle().handle == cameraTarget.handle; }

    unsigned int unk00[15];     // 00
    ActorHandle   cameraTarget;  // 3C
};
static_assert(sizeof(PlayerCamera) == 0x40, "PlayerCamera size up to cameraTarget");

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478
extern Actor*        g_player3230778;        // data at 0x3230778
extern Actor*        g_actor31df300;         // data at 0x31df300, presumably the player
extern const char    g_hudMode191c180[];     // data at 0x191c180

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

class WeaponHandlerHelper
{
public:
    // guess: the change both hands go through here
    static constexpr unsigned int kChangeKind = 2;

    // Puts the actor's weapons away: hangs them back on the body, clears the drawn state, tells the process about both
    // hands, and updates the camera that follows the actor and the player's display.
    static void WeaponSheatheHandler(Actor& a_actor)
    {
        TESObjectWEAP* const rightWeapon = a_actor.GetHandWeapon(false);
        TESObjectWEAP* const leftWeapon = a_actor.GetHandWeapon(true);
        a_actor.ReparentWeapon(rightWeapon, false, false);
        if (leftWeapon) {
            a_actor.ReparentWeapon(leftWeapon, false, true);
        }
        a_actor.SetWeaponMagicDrawn(false);

        AIProcess* const process = a_actor.currentProcess;
        if (process) {
            process->Function728500(HandChange728500{ kChangeKind, true });
            process->Function728500(HandChange728500{ kChangeKind, false });
        }

        if (g_playerCamera31a5478->IsCameraTarget(a_actor) || a_actor.IsOnMount()) {
            g_playerCamera31a5478->UpdateThirdPerson(false);
        }
        if (&a_actor == g_actor31df300 && g_player3230778->IsOnMount()) {
            SendHUDMessage::PopHUDMode(g_hudMode191c180);
        }
    }
};

// The numbers the animation graph knows the item in a hand by. Only the ones used are named.
enum EquippedItemType : int
{
    kHandToHand = 0,
    kStaff = 8,
    kSpell = 9,
    kShield = 10,
    kTorch = 11,
    kCrossbow = 12
};

// Whether the graph gave a real item number.
inline bool IsItemType(int a_type)
{
    return static_cast<unsigned int>(a_type) <= kCrossbow;
}

// Whether an item of this kind hangs on the body while it is not used.
inline bool IsSheathable(int a_type)
{
    switch (a_type) {
    case kHandToHand:
    case kStaff:
    case kSpell:
    case kTorch:
        return false;
    default:
        return true;
    }
}

class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

// Numbers of the default objects that name the actions.
enum DEFAULT_OBJECT
{
    kActionForceEquip = 81,
    kActionShieldChange = 82
};

// The forms the game looks up by a fixed number. Partial view: the empty singleton base is left out.
class BGSDefaultObjectManager : public TESForm
{
public:
    static constexpr unsigned int kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object) { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(sizeof(BGSDefaultObjectManager) == 0xD38, "BGSDefaultObjectManager size up to objectInit");

enum ACTIONPRIORITY
{
    ACTIONPRIORITY_1 = 1
};

class ActionInput
{
public:
    ActionInput(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Unk01();    // 01
    virtual void Unk02();    // 02
    virtual void Unk03();    // 03

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    ACTIONPRIORITY priority;  // 20
    unsigned int  unk24;     // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    int  result;           // 10
    unsigned int unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    unsigned int sequenceIndex;    // 28
    unsigned int unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Unk04();    // 04
    virtual bool Process();  // 05

    unsigned int flags;  // 58
    unsigned int unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
