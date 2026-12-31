// Source exposure: mixed (the pinned image listing; a Fallout 4 sibling body; community declarations; CrashLogger PDB names; sibling-build symbol names and run-time type information through the included headers; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_3_o2.cpp:852 ActorMagicCaster::AttachEnchantmentVisuals (CC0-1.0)
// WeaponEnchantmentController, WeaponEnchantmentController::caster, target, shader, art, attachRoot, lastWeapon, firstPerson: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view, the base class is reduced to its slots
// ReferenceEffectController, ReferenceEffect, BSSimpleList, TESEffectShader, kUseBloodGeometry, BGSReferenceEffect, Data, BGSReferenceEffect::data, artObject, effectShader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// EnableBloodDecalGeometry, BSShaderUtil, BSFadeNode: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ActorMagicCaster, EffectSetting, MagicItem, Actor, AIProcess: from the included headers, labelled there
// GetEnchantmentShader, WeaponEnchantmentController::WeaponEnchantmentController, Function5db1a0, Function15153e0, a_caster, a_target, a_spell, a_effects, a_object, a_enable, a_fade, a_size: GUESS(low)
// g_actor31df300: GUESS(low); as in the merged bsscript/Actor_a03560.h
// TESEffectShader::flagsHigh, spell, costValue, effect, biped, node, unk000, unk1B4, Slot01 to Slot22: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorMagicCaster_5c08e0.h"

class ReferenceEffect;
template <class T>
class BSSimpleList;

// The look of an effect on a model. Partial view: the flags.
class TESEffectShader : public TESForm
{
public:
    // One of the flags in flagsHigh; the community header has it as bit 24 of a 32-bit value.
    static constexpr std::uint8_t kUseBloodGeometry = 1 << 0;

    std::uint8_t unk020[0x193];  // 020
    std::uint8_t flagsHigh;      // 1B3; the high byte of the shader's flags
};
static_assert(offsetof(TESEffectShader, flagsHigh) == 0x1B3, "TESEffectShader::flagsHigh offset");

// The art and the shader of an effect.
class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        BGSArtObject*    artObject;     // 00
        TESEffectShader* effectShader;  // 08
    };

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");

// The shader that an enchantment with this effect puts on a weapon.
inline TESEffectShader* GetEnchantmentShader(const EffectSetting* a_effect)
{
    return a_effect->data.enchantVisuals ? a_effect->data.enchantVisuals->data.effectShader : a_effect->data.enchantShader;
}

// Asks its owner how the art and the shaders of an effect go on a reference. Partial view: the slots are placeholders.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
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

    void Function5db1a0(BSSimpleList<ReferenceEffect*>* a_effects);  // callee at 0x5db1a0; guess: puts the effects on and lists them when asked to
};

// A model that can fade. Partial view.
class BSFadeNode : public NiNode
{
public:
    void Function15153e0(float a_fade);  // callee at 0x15153e0
};

class BSShaderUtil
{
public:
    static void EnableBloodDecalGeometry(NiAVObject* a_object, bool a_enable);  // callee at 0x1515380
};

// Shows an enchantment on a weapon.
class WeaponEnchantmentController : public ReferenceEffectController
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    WeaponEnchantmentController(ActorMagicCaster* a_caster, Actor* a_target, MagicItem* a_spell);  // callee at 0x5dcb90

    ActorMagicCaster*     caster;       // 08
    Actor*                target;       // 10
    TESEffectShader*      shader;       // 18
    BGSArtObject*         art;          // 20
    NiPointer<NiAVObject> attachRoot;   // 28
    TESObjectWEAP*        lastWeapon;   // 30
    bool                  firstPerson;  // 38
};
static_assert(sizeof(WeaponEnchantmentController) == 0x40, "WeaponEnchantmentController size");

extern Actor* g_actor31df300;  // data at 0x31df300, the player's actor
