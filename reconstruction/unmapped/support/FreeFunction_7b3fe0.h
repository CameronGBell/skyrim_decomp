// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7b3fe0, Handler_7b3fe0, ButtonEvent_7b3fe0, Spell_7b3fe0, MagicCaster_7b3fe0, EquipSlot_7b3fe0, Player_7b3fe0, SpellMgr_7b3fe0, GetSpellMgr_7b4740, g_player_7b3fe0, g_holdThreshold_7b3fe0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ButtonEvent_7b3fe0
{
    bool IsPressed() const { return value != 0.0f; }
    bool IsDown() const { return value != 0.0f && heldDownSecs == 0.0f; }
    bool IsUp() const { return value == 0.0f && heldDownSecs >= 0.0f; }

    std::uint8_t unk00[0x28];   // 00
    float        value;         // 28
    float        heldDownSecs;  // 2C
};
static_assert(offsetof(ButtonEvent_7b3fe0, value) == 0x28, "ButtonEvent_7b3fe0::value offset");

struct Spell_7b3fe0
{
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot0A();
    virtual void         Slot0B();
    virtual void         Slot0C();
    virtual void         Slot0D();
    virtual void         Slot0E();
    virtual void         Slot0F();
    virtual void         Slot10();
    virtual void         Slot11();
    virtual void         Slot12();
    virtual void         Slot13();
    virtual void         Slot14();
    virtual void         Slot15();
    virtual void         Slot16();
    virtual void         Slot17();
    virtual void         Slot18();
    virtual void         Slot19();
    virtual void         Slot1A();
    virtual void         Slot1B();
    virtual void         Slot1C();
    virtual void         Slot1D();
    virtual void         Slot1E();
    virtual void         Slot1F();
    virtual void         Slot20();
    virtual void         Slot21();
    virtual void         Slot22();
    virtual void         Slot23();
    virtual void         Slot24();
    virtual void         Slot25();
    virtual void         Slot26();
    virtual void         Slot27();
    virtual void         Slot28();
    virtual void         Slot29();
    virtual void         Slot2A();
    virtual void         Slot2B();
    virtual void         Slot2C();
    virtual void         Slot2D();
    virtual void         Slot2E();
    virtual void         Slot2F();
    virtual void         Slot30();
    virtual void         Slot31();
    virtual void         Slot32();
    virtual void         Slot33();
    virtual void         Slot34();
    virtual void         Slot35();
    virtual void         Slot36();
    virtual void         Slot37();
    virtual void         Slot38();
    virtual void         Slot39();
    virtual void         Slot3A();
    virtual void         Slot3B();
    virtual void         Slot3C();
    virtual void         Slot3D();
    virtual void         Slot3E();
    virtual void         Slot3F();
    virtual void         Slot40();
    virtual void         Slot41();
    virtual void         Slot42();
    virtual void         Slot43();
    virtual void         Slot44();
    virtual void         Slot45();
    virtual void         Slot46();
    virtual void         Slot47();
    virtual void         Slot48();
    virtual void         Slot49();
    virtual void         Slot4A();
    virtual void         Slot4B();
    virtual void         Slot4C();
    virtual void         Slot4D();
    virtual void         Slot4E();
    virtual void         Slot4F();
    virtual void         Slot50();
    virtual void         Slot51();
    virtual void         Slot52();
    virtual void         Slot53();
    virtual void         Slot54();
    virtual std::int32_t GetCastingType();  // 55 (0x2A8)
    virtual void         Slot56();
    virtual void         Slot57();
    virtual void         Slot58();
    virtual float        GetChargeTime();   // 59 (0x2C8)
};

struct MagicCaster_7b3fe0
{
    void InterruptCast(bool a_refund);  // callee at 0x5caae0
    void ReleaseCast();                 // callee at 0x5cdc00

    std::uint8_t  unk00[0x28];   // 00
    Spell_7b3fe0* currentSpell;  // 28
    std::int32_t  state;         // 30
};
static_assert(offsetof(MagicCaster_7b3fe0, currentSpell) == 0x28, "MagicCaster_7b3fe0::currentSpell offset");
static_assert(offsetof(MagicCaster_7b3fe0, state) == 0x30, "MagicCaster_7b3fe0::state offset");

struct EquipSlot_7b3fe0
{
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
    virtual bool IsTwoHanded();  // 67 (0x338)
};

struct Player_7b3fe0
{
    virtual void                Slot00();
    virtual void                Slot01();
    virtual void                Slot02();
    virtual void                Slot03();
    virtual void                Slot04();
    virtual void                Slot05();
    virtual void                Slot06();
    virtual void                Slot07();
    virtual void                Slot08();
    virtual void                Slot09();
    virtual void                Slot0A();
    virtual void                Slot0B();
    virtual void                Slot0C();
    virtual void                Slot0D();
    virtual void                Slot0E();
    virtual void                Slot0F();
    virtual void                Slot10();
    virtual void                Slot11();
    virtual void                Slot12();
    virtual void                Slot13();
    virtual void                Slot14();
    virtual void                Slot15();
    virtual void                Slot16();
    virtual void                Slot17();
    virtual void                Slot18();
    virtual void                Slot19();
    virtual void                Slot1A();
    virtual void                Slot1B();
    virtual void                Slot1C();
    virtual void                Slot1D();
    virtual void                Slot1E();
    virtual void                Slot1F();
    virtual void                Slot20();
    virtual void                Slot21();
    virtual void                Slot22();
    virtual void                Slot23();
    virtual void                Slot24();
    virtual void                Slot25();
    virtual void                Slot26();
    virtual void                Slot27();
    virtual void                Slot28();
    virtual void                Slot29();
    virtual void                Slot2A();
    virtual void                Slot2B();
    virtual void                Slot2C();
    virtual void                Slot2D();
    virtual void                Slot2E();
    virtual void                Slot2F();
    virtual void                Slot30();
    virtual void                Slot31();
    virtual void                Slot32();
    virtual void                Slot33();
    virtual void                Slot34();
    virtual void                Slot35();
    virtual void                Slot36();
    virtual void                Slot37();
    virtual void                Slot38();
    virtual void                Slot39();
    virtual void                Slot3A();
    virtual void                Slot3B();
    virtual void                Slot3C();
    virtual void                Slot3D();
    virtual void                Slot3E();
    virtual void                Slot3F();
    virtual void                Slot40();
    virtual void                Slot41();
    virtual void                Slot42();
    virtual void                Slot43();
    virtual void                Slot44();
    virtual void                Slot45();
    virtual void                Slot46();
    virtual void                Slot47();
    virtual void                Slot48();
    virtual void                Slot49();
    virtual void                Slot4A();
    virtual void                Slot4B();
    virtual void                Slot4C();
    virtual void                Slot4D();
    virtual void                Slot4E();
    virtual void                Slot4F();
    virtual void                Slot50();
    virtual void                Slot51();
    virtual void                Slot52();
    virtual void                Slot53();
    virtual void                Slot54();
    virtual void                Slot55();
    virtual void                Slot56();
    virtual void                Slot57();
    virtual void                Slot58();
    virtual void                Slot59();
    virtual void                Slot5A();
    virtual void                Slot5B();
    virtual MagicCaster_7b3fe0* GetMagicCaster(std::int32_t a_source);  // 5C (0x2E0)

    bool GetIsDualCasting() const;                                                                           // callee at 0x6d6b30
    void FinishCast(MagicCaster_7b3fe0* a_caster, std::int32_t a_a, std::int32_t a_b, bool a_leftHand);      // callee at 0x7756b0
    void NotifyCastState(std::int32_t a_state, std::int32_t a_flags);                                        // callee at 0x756d20

    std::uint8_t      unk08[0x1C0];  // 008
    EquipSlot_7b3fe0* equipSlots[2]; // 1C8
};
static_assert(offsetof(Player_7b3fe0, equipSlots) == 0x1C8, "Player_7b3fe0::equipSlots offset");

struct SpellMgr_7b3fe0
{
    void RecordSpell(Spell_7b3fe0* const& a_spell);  // callee at 0x7b4500
};

SpellMgr_7b3fe0* GetSpellMgr_7b4740();  // callee at 0x7b4740

struct Handler_7b3fe0
{
    void StartCast(MagicCaster_7b3fe0* a_caster, bool a_dual);  // callee at 0x7b1fb0

    std::uint8_t unk00[0xB9];  // 00
    bool         unkB9;        // B9
};
static_assert(offsetof(Handler_7b3fe0, unkB9) == 0xB9, "Handler_7b3fe0::unkB9 offset");

extern Player_7b3fe0* g_player_7b3fe0;          // data at 0x3230778
extern float          g_holdThreshold_7b3fe0;   // data at 0x20ab9a8

void Function7b3fe0(Handler_7b3fe0* a_handler, ButtonEvent_7b3fe0* a_event, std::int32_t a_hand);  // compared: 0x7b3fe0
