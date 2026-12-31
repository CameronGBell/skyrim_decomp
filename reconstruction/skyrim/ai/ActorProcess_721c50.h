// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// Adapted bodies: none known; the origin check reports no non-trivial resemblance
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, MiddleHighProcessData, InventoryEntryData, TESObjectWEAP, BGSSoundDescriptorForm, BSISoundDescriptor, NiAVObject, NiNode, Actor, TESForm, PlayerCamera, TESCameraState: STANDIN EXE_RTTI
// NiAVObject::LookupBoneNodeByName, BSAudioManager, BuildSoundDataFromDescriptor, _extraData, _lock, _writerThread: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedStrings, FixedStrings::GetSingleton, weapon, lightOn, nifRound, BipedAnim, root, BSTSmartPointer, NiPointer, unk148, unk316, leftHand, rightHand, bothHands: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType, idleSound, currentState, cameraStates, extraList, Get3D2, IsDead, WEAPON_STATE, kDrawn, weaponState, IsWeaponDrawn, SetAppCulled, kHidden, children: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle, soundID, assumeSuccess, state, IsValid, IsPlaying, Play, Stop, SetPosition, SetObjectToFollow, ExtraDataList, BSExtraData, BaseExtraList, BSReadWriteLock, data, presence, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
// g_player3230778, g_playerCamera31a5478: GUESS(low); the player and the camera, named as in merged units
// ShowWeapon721c50, FindWeaponNode, GetEquippedWeapon, HoldsWeapon, GetWeapon, GetAt, GetCountDelta, GetWeaponIdleSound, SetWeaponIdleSound, Function6c7cb0, Function692580, kFirstPersonSound, kFirstPerson, kCameraStateCount, kWeaponForm, NiAVObjectArray, positionX, positionY, positionZ, ActorState2, SlotNN, unk fields: GUESS(low); descriptive names and unknown ranges
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

// The shared table of names. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0xB0];  // 000
    BSFixedString weapon;        // 0B0
    std::uint8_t  unk0B8[0x168];  // 0B8
    BSFixedString lightOn;       // 220
    std::uint8_t  unk228[0x18];  // 228
    BSFixedString nifRound;      // 240
};
static_assert(offsetof(FixedStrings, weapon) == 0xB0, "FixedStrings::weapon offset");
static_assert(offsetof(FixedStrings, lightOn) == 0x220, "FixedStrings::lightOn offset");
static_assert(offsetof(FixedStrings, nifRound) == 0x240, "FixedStrings::nifRound offset");

class NiAVObject
{
public:
    static constexpr std::uint32_t kHidden = 1u << 0;

    virtual ~NiAVObject();

    NiAVObject* LookupBoneNodeByName(const BSFixedString& a_name, bool a_searchChildren);  // callee at 0xfddac0

    void SetAppCulled(bool a_cull)
    {
        if (a_cull) {
            flags |= kHidden;
        } else {
            flags &= ~kHidden;
        }
    }

    std::uint8_t  unk008[0xEC];  // 008
    std::uint32_t flags;         // 0F4
    std::uint8_t  unk0F8[0x18];  // 0F8
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The array of a node's children. Partial view.
class NiAVObjectArray
{
public:
    virtual ~NiAVObjectArray();

    NiAVObject* GetAt(std::uint32_t a_index) const { return freeIndex > a_index ? data[a_index] : nullptr; }

    NiAVObject**  data;       // 08
    std::uint16_t capacity;   // 10
    std::uint16_t freeIndex;  // 12
    std::uint16_t size;       // 14
    std::uint16_t growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiAVObjectArray children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

    T* ptr;  // 00
};

// The models worn on a body. Partial view.
class BipedAnim
{
public:
    std::uint64_t unk00;  // 00
    NiNode*       root;   // 08
};

class TESForm
{
public:
    virtual void Slot00();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSISoundDescriptor
{
public:
    virtual void Slot00();
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class TESObjectWEAP : public TESForm
{
public:
    static constexpr std::uint8_t kWeaponForm = 0x29;

    std::uint8_t            unk020[0x1C0];  // 020
    BGSSoundDescriptorForm* idleSound;      // 1E0
};
static_assert(offsetof(TESObjectWEAP, idleSound) == 0x1E0, "TESObjectWEAP::idleSound offset");

class InventoryEntryData
{
public:
    std::int32_t GetCountDelta();  // callee at 0x228e80

    TESForm* object;  // 00
};

inline bool HoldsWeapon(const InventoryEntryData* a_entry)
{
    return a_entry && a_entry->object && a_entry->object->formType == TESObjectWEAP::kWeaponForm;
}

// The entry's object, if it is a weapon.
inline TESObjectWEAP* GetWeapon(const InventoryEntryData* a_entry)
{
    return HoldsWeapon(a_entry) ? static_cast<TESObjectWEAP*>(a_entry->object) : nullptr;
}

class MiddleHighProcessData
{
public:
    TESObjectWEAP* GetEquippedWeapon(bool a_leftHand) const { return GetWeapon(a_leftHand ? leftHand : rightHand); }

    std::uint8_t        unk000[0x148];  // 000
    NiAVObject*         unk148;         // 148, the weapon's node
    std::uint8_t        unk150[0xD0];   // 150
    InventoryEntryData* leftHand;       // 220
    std::uint8_t        unk228[0x38];   // 228
    InventoryEntryData* rightHand;      // 260
    InventoryEntryData* bothHands;      // 268
    std::uint8_t        unk270[0xA6];   // 270
    bool                unk316;         // 316, whether the weapon is shown
};
static_assert(offsetof(MiddleHighProcessData, unk148) == 0x148, "MiddleHighProcessData::unk148 offset");
static_assert(offsetof(MiddleHighProcessData, leftHand) == 0x220, "MiddleHighProcessData::leftHand offset");
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "MiddleHighProcessData::rightHand offset");
static_assert(offsetof(MiddleHighProcessData, unk316) == 0x316, "MiddleHighProcessData::unk316 offset");

class BSSoundHandle
{
public:
    BSSoundHandle() : soundID(static_cast<std::uint32_t>(-1)), assumeSuccess(false), state(0) {}

    bool IsValid() const;                                // callee at 0xcc9730
    bool IsPlaying() const;                              // callee at 0xcc96e0
    bool Play();                                         // callee at 0xcc95d0
    bool Stop();                                         // callee at 0xcc96a0
    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_node);          // callee at 0xcc9bb0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static constexpr std::uint32_t kFirstPersonSound = 0x400;

    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

class BSExtraData;

// The records, and a bit for each kind of record that is there.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// What a reference has beyond its fixed members.
class ExtraDataList
{
public:
    void GetWeaponIdleSound(BSSoundHandle& a_handle);        // callee at 0x164b30
    void SetWeaponIdleSound(const BSSoundHandle& a_handle);  // callee at 0x161160

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

struct ActorState2
{
    std::uint32_t unk0 : 5;         // 0:00
    std::uint32_t weaponState : 3;  // 0:05
    std::uint32_t unk8 : 24;        // 0:08
};

class Actor
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99

    bool IsWeaponDrawn() const { return actorState2.weaponState >= static_cast<std::uint32_t>(WEAPON_STATE::kDrawn); }

    std::uint64_t Function6c7cb0(std::int32_t a_weaponSlot);  // callee at 0x6c7cb0
    void          Function692580();                           // callee at 0x692580

    std::uint8_t  unk008[0x4C];  // 008
    float         positionX;     // 054
    float         positionY;     // 058
    float         positionZ;     // 05C
    std::uint8_t  unk060[0x10];  // 060
    ExtraDataList extraList;     // 070
    std::uint8_t  unk090[0x3C];  // 090
    ActorState2   actorState2;   // 0CC
};
static_assert(offsetof(Actor, positionX) == 0x54, "Actor::positionX offset");
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");

class TESCameraState;

class PlayerCamera
{
public:
    static constexpr std::size_t kFirstPerson = 0;
    static constexpr std::size_t kCameraStateCount = 13;

    bool IsInFirstPerson() const { return currentState == cameraStates[kFirstPerson]; }

    std::uint8_t    unk00[0x28];                      // 00
    TESCameraState* currentState;                     // 28
    std::uint8_t    unk30[0x88];                      // 30
    TESCameraState* cameraStates[kCameraStateCount];  // B8
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

extern Actor*        g_player3230778;
extern PlayerCamera* g_playerCamera31a5478;

class ActorProcess
{
public:
    // Shows or hides the equipped weapon's model and starts or stops the sound it makes while idle.
    void ShowWeapon721c50(bool a_show, const BSTSmartPointer<BipedAnim>& a_biped, Actor* a_actor, std::int32_t a_weaponSlot);

    // The weapon in one hand; null when there is none or when the actor has no middle-high data.
    TESObjectWEAP* GetEquippedWeapon(bool a_leftHand) const { return middleHigh ? middleHigh->GetEquippedWeapon(a_leftHand) : nullptr; }

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");
