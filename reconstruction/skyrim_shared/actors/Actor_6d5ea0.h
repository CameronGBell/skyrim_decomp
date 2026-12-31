// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::UpdateWeaponAbility, ActorValueOwner, ActorValueOwner::SetActorValue, ExtraDataList, MagicItem, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e8, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// Actor::UpdateWeaponAbility, ExtraDataList::GetCharge, MagicItem::GetCostActorValue, TESForm::GetEnchantment, TESForm::GetMaxCharge: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6c5680, Actor::Function6d9fa0, PlayerCharacter::Function755620, BSReadLockGuard_6d5ea0, g_player, g_playerSingleton3230778: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

class TESForm;
class PlayerCharacter;

class BSReadLockGuard_6d5ea0
{
public:
    explicit BSReadLockGuard_6d5ea0(BSReadWriteLock* a_lock) :
        _lock(a_lock)
    {
        _lock->LockForRead();
    }

    ~BSReadLockGuard_6d5ea0()
    {
        if (_lock) {
            _lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* _lock;
};

class ExtraDataList
{
public:
    float GetCharge() const;
    bool HasExtraDataUnsafe(std::uint32_t a_type) const;

    bool HasExtraData(std::uint32_t a_type)
    {
        BSReadLockGuard_6d5ea0 guard(&lock);
        return HasExtraDataUnsafe(a_type);
    }

    std::uint8_t unk00[24];
    BSReadWriteLock lock;  // 24 (0x18)
};
static_assert(offsetof(ExtraDataList, lock) == 24, "ExtraDataList::lock offset");

struct EquipSlotData
{
    std::uint8_t unk00[56];
    std::uint8_t flags;  // 56 (0x38)
};
static_assert(offsetof(EquipSlotData, flags) == 56, "EquipSlotData::flags offset");

class EquipSlotHolder
{
public:
    virtual ~EquipSlotHolder();
    virtual void Unk_Slot01();
    virtual void Unk_Slot02();
    virtual void Unk_Slot03();
    virtual EquipSlotData* GetSlotData() const;  // 4 (0x20)
};

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void Unk_Magic001();
    virtual void Unk_Magic002();
    virtual void Unk_Magic003();
    virtual void Unk_Magic004();
    virtual void Unk_Magic005();
    virtual void Unk_Magic006();
    virtual void Unk_Magic007();
    virtual void Unk_Magic008();
    virtual void Unk_Magic009();
    virtual void Unk_Magic010();
    virtual void Unk_Magic011();
    virtual void Unk_Magic012();
    virtual void Unk_Magic013();
    virtual void Unk_Magic014();
    virtual void Unk_Magic015();
    virtual void Unk_Magic016();
    virtual void Unk_Magic017();
    virtual void Unk_Magic018();
    virtual void Unk_Magic019();
    virtual void Unk_Magic020();
    virtual void Unk_Magic021();
    virtual void Unk_Magic022();
    virtual void Unk_Magic023();
    virtual void Unk_Magic024();
    virtual void Unk_Magic025();
    virtual void Unk_Magic026();
    virtual void Unk_Magic027();
    virtual void Unk_Magic028();
    virtual void Unk_Magic029();
    virtual void Unk_Magic030();
    virtual void Unk_Magic031();
    virtual void Unk_Magic032();
    virtual void Unk_Magic033();
    virtual void Unk_Magic034();
    virtual void Unk_Magic035();
    virtual void Unk_Magic036();
    virtual void Unk_Magic037();
    virtual void Unk_Magic038();
    virtual void Unk_Magic039();
    virtual void Unk_Magic040();
    virtual void Unk_Magic041();
    virtual void Unk_Magic042();
    virtual void Unk_Magic043();
    virtual void Unk_Magic044();
    virtual void Unk_Magic045();
    virtual void Unk_Magic046();
    virtual void Unk_Magic047();
    virtual void Unk_Magic048();
    virtual void Unk_Magic049();
    virtual void Unk_Magic050();
    virtual void Unk_Magic051();
    virtual void Unk_Magic052();
    virtual void Unk_Magic053();
    virtual void Unk_Magic054();
    virtual void Unk_Magic055();
    virtual void Unk_Magic056();
    virtual void Unk_Magic057();
    virtual void Unk_Magic058();
    virtual void Unk_Magic059();
    virtual void Unk_Magic060();
    virtual void Unk_Magic061();
    virtual void Unk_Magic062();
    virtual void Unk_Magic063();
    virtual void Unk_Magic064();
    virtual void Unk_Magic065();
    virtual void Unk_Magic066();
    virtual void Unk_Magic067();
    virtual void Unk_Magic068();
    virtual void Unk_Magic069();
    virtual void Unk_Magic070();
    virtual void Unk_Magic071();
    virtual void Unk_Magic072();
    virtual void Unk_Magic073();
    virtual void Unk_Magic074();
    virtual void Unk_Magic075();
    virtual void Unk_Magic076();
    virtual void Unk_Magic077();
    virtual void Unk_Magic078();
    virtual void Unk_Magic079();
    virtual void Unk_Magic080();
    virtual void Unk_Magic081();
    virtual void Unk_Magic082();
    virtual void Unk_Magic083();
    virtual void Unk_Magic084();
    virtual std::int32_t GetEffectCount() const;  // 85 (0x2A8)

    std::int32_t GetCostActorValue(std::uint32_t a_rightHand) const;
    EquipSlotHolder* GetEquipSlotHolder() const;
};

class TESForm
{
public:
    MagicItem* GetEnchantment(ExtraDataList* a_extraData) const;
    std::uint16_t GetMaxCharge(ExtraDataList* a_extraData) const;
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual void Unk_AVO01();
    virtual void Unk_AVO02();
    virtual void Unk_AVO03();
    virtual void Unk_AVO04();
    virtual void Unk_AVO05();
    virtual void Unk_AVO06();
    virtual void SetActorValue(std::int32_t a_av, float a_value);  // 7 (0x38)
};

class Actor
{
public:
    void Function6c5680(std::int32_t a_av);
    void Function6d9fa0(std::int32_t a_rightHand, MagicItem* a_ench);
    void UpdateWeaponAbility(TESForm* a_weapon, ExtraDataList* a_extraData, bool a_leftHand);  // compared: 0x6d5ea0

    std::uint8_t unk00[184];
    ActorValueOwner actorValueOwner;  // 184 (0xB8)
};
static_assert(offsetof(Actor, actorValueOwner) == 184, "actorValueOwner offset");

class PlayerCharacter
{
public:
    void Function755620(std::uint8_t a_handSlot);
};

extern Actor* g_player;
extern PlayerCharacter* g_playerSingleton3230778;
