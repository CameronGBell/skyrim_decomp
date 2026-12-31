// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterOffensive, CombatMagicCaster, CombatObject, MagicItem: EXE_RTTI
// CombatMagicCaster::inventoryItem, CombatInventoryItemMagic: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatMagicCaster::magicItem, MagicItem::GetCastingType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatActorRef, CombatActorLock, CombatController, Actor: from the shared header CombatActorRef.h, labelled there
// CombatMagicCasterOffensive::GetRange, CombatObject::unk08, CombatObject::Slot00, CombatMagicCaster::Slot01 to Slot07, MagicItem::Slot00 to Slot54, GetRange8f24c0, GetRange8f25a0, kFireAndForget, a_controller, a_actor: GUESS(low); the merged unit skyrim_shared/actors/Character_8f1b50.h has both callees as Forward8f24c0 and Forward8f25a0
#pragma once

#include "CombatActorRef.h"

#include <cstddef>
#include <cstdint>

class CombatInventoryItemMagic;

class MagicItem
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual std::int32_t GetCastingType();  // 55
};

constexpr std::int32_t kFireAndForget = 1;

class CombatObject
{
public:
    virtual void Slot00();  // 00

    std::uint64_t unk08;  // 08
};

class CombatMagicCaster : public CombatObject
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual float GetRange(CombatController* a_controller);  // 08

    CombatInventoryItemMagic* inventoryItem;  // 10
    MagicItem*                magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "CombatMagicCaster::magicItem offset");

class CombatMagicCasterOffensive : public CombatMagicCaster
{
public:
    float GetRange(CombatController* a_controller) override;  // 08; compared: 0x833d00
};

float GetRange8f24c0(Actor* a_actor);  // compared callee: 0x8f24c0
float GetRange8f25a0(Actor* a_actor);  // compared callee: 0x8f25a0
