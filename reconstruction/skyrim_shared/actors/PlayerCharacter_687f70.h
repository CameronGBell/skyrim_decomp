// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, by the similarity check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315bb0.cpp:79 resembles REFR_LOCK::IsLocked (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// PlayerCharacter, Actor, TESObjectREFR, TESForm, MagicTarget, ActorValueOwner, ActorValue, REFR_LOCK, ITEM_REMOVE_REASON, RemoveItem, GetActorValue, SetActorValue, currentProcess, formType, flags, GetOwner, IsAnOwner, GetLock, MakeInventoryChanges, SetLocked, IsLocked, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges, RemoveAllItems, ActivateRef, TrespassAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// AddLockChange, StartCombat: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// PlayerCharacter::Function687f70, ObjectRefHandle, baseObject, Function682ed0, ActorProcess::Function6f5160, AsActor, g_player, g_lockpick, members, constants and a_* parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class CombatGroup;
class ExtraDataList;
class NiPoint3;
class TESBoundObject;
class TESObjectREFR;

enum class ActorValue : std::int32_t
{
    kAggression = 0
};

enum class ITEM_REMOVE_REASON : std::int32_t
{
    kRemove = 0
};

constexpr std::uint8_t kFormContainer = 0x1C;
constexpr std::uint8_t kFormDoor = 0x1D;
constexpr std::uint8_t kFormStatic = 0x22;
constexpr std::uint8_t kFormFurniture = 0x28;
constexpr std::uint8_t kFormNPC = 0x2B;
constexpr std::uint8_t kFormActorCharacter = 0x3E;

struct ObjectRefHandle
{
    // An empty handle.
    ObjectRefHandle() : value(0) {}

    std::uint32_t value;  // 00
};

struct REFR_LOCK
{
    // Whether the lock still needs a key or a pick.
    bool IsLocked() const { return (flags & 1) != 0; }
    void SetLocked(bool a_locked);  // callee at 0x180d30

    std::uint8_t unk00[0x10];  // 00
    std::uint8_t flags;        // 10
};

class TESForm
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09();
    virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E();
    virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13();
    virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D();
    virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22();
    virtual void Unk_23(); virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27();
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C();
    virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30(); virtual void Unk_31();
    virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F();
    virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44();
    virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49();
    virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E();
    virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53();
    virtual void Unk_54(); virtual void Unk_55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason,
        ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56

    Actor*     AsActor();
    bool       ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                  bool a_defaultProcessingOnly);                                                       // callee at 0x2f11b0
    TESForm*   GetOwner() const;                                                                       // callee at 0x300440
    bool       IsAnOwner(const Actor* a_actor, bool a_checkFactions, bool a_requiresOwner) const;      // callee at 0x300cf0
    REFR_LOCK* GetLock();                                                                              // callee at 0x301360
    void       AddLockChange();                                                                        // callee at 0x2df840
    class InventoryChanges* MakeInventoryChanges();                                                    // callee at 0x22b2e0

    std::uint8_t unk20[0x40 - 0x20];  // 020
    TESForm*     baseObject;          // 040
    std::uint8_t unk48[0xA0 - 0x48];  // 048
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class InventoryChanges
{
public:
    float RemoveAllItems(TESObjectREFR* a_removeContainer, TESObjectREFR* a_transferTo, bool a_stealing, bool a_keepOwnership,
        bool a_unk6, bool a_removeQuestItems);  // callee at 0x239e60
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint8_t unk08[0x10];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                      // 00
    virtual float GetActorValue(ActorValue a_value);                 // 01
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void SetActorValue(ActorValue a_value, float a_amount);  // 07
};

class ActorProcess
{
public:
    void Function6f5160(std::uint64_t a_value);  // callee at 0x6f5160
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    bool StartCombat(Actor* a_target, CombatGroup* a_group);                                  // callee at 0x6c93b0
    void TrespassAlarm(TESObjectREFR* a_reference, TESForm* a_owner, std::int32_t a_value);   // callee at 0x683c70
    void Function682ed0(Actor* a_attacker, bool a_flag, std::int32_t a_amount);              // callee at 0x682ed0

    std::uint8_t  unkC0[0xF8 - 0xC0];  // 0C0
    ActorProcess* currentProcess;      // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// This reference as an actor, or nothing when it is of another kind.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == kFormActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* GetSingleton();

    void Function687f70(TESObjectREFR* a_target);  // compared: 0x687f70
};

extern PlayerCharacter* g_player;    // data at 0x3230778
extern TESBoundObject*  g_lockpick;  // data at 0x31df2b0

// The one player.
inline PlayerCharacter* PlayerCharacter::GetSingleton()
{
    return g_player;
}
