// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSHandleRefObject, BSTEventSink, TESObjectREFR, Character: STANDIN EXE_RTTI
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl2, Character::currentProcess, BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function67e8d0, IAnimationGraphManagerHolder::AnimGraphUnk_NN, Character::unkCC, FixedStrings1544f0, FixedStrings1544f0::GetSingleton, FixedStrings1544f0::unk388, FixedStrings1544f0::unk390, AIProcess, AIProcess::Function6ffeb0, BGSEquipSlot, EquipSource38f910, EquipSource38f910::Function38f910, BGSDefaultObjectManager::GetLeftHandEquip, BGSDefaultObjectManager::GetRightHandEquip, unk00, unk08, unk40, unkD0: STANDIN GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSHandleRefObject_67e8d0.h"
#include "../../bscore/BSFixedString.h"

class IAnimationGraphManagerHolder
{
public:
    virtual void AnimGraphUnk_00();  // 00
    virtual void AnimGraphUnk_01();  // 01
    virtual void AnimGraphUnk_02();  // 02
    virtual void AnimGraphUnk_03();  // 03
    virtual void AnimGraphUnk_04();  // 04
    virtual void AnimGraphUnk_05();  // 05
    virtual void AnimGraphUnk_06();  // 06
    virtual void AnimGraphUnk_07();  // 07
    virtual void AnimGraphUnk_08();  // 08
    virtual void AnimGraphUnk_09();  // 09
    virtual void AnimGraphUnk_0A();  // 0A
    virtual void AnimGraphUnk_0B();  // 0B
    virtual void AnimGraphUnk_0C();  // 0C
    virtual void AnimGraphUnk_0D();  // 0D
    virtual void AnimGraphUnk_0E();  // 0E
    virtual void AnimGraphUnk_0F();  // 0F
    virtual void AnimGraphUnk_10();  // 10
    virtual bool GetGraphVariableImpl2(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11
};

class BGSEquipSlot;

class BGSDefaultObjectManager
{
public:
    static BGSEquipSlot* GetLeftHandEquip();
    static BGSEquipSlot* GetRightHandEquip();
};

class EquipSource38f910
{
public:
    bool Function38f910(BGSEquipSlot* slot);
};

class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* GetSingleton();

    std::uint8_t  unk00[0x388];  // 00
    BSFixedString unk388;        // 388
    BSFixedString unk390;        // 390
};
static_assert(offsetof(FixedStrings1544f0, unk388) == 0x388, "FixedStrings1544f0::unk388 offset");
static_assert(offsetof(FixedStrings1544f0, unk390) == 0x390, "FixedStrings1544f0::unk390 offset");

class AIProcess
{
public:
    void Function6ffeb0(std::int32_t index, std::uint16_t value);
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink,
    public IAnimationGraphManagerHolder
{
};
static_assert(sizeof(TESObjectREFR) == 0x40, "TESObjectREFR stand-in size");

class Character : public TESObjectREFR
{
public:
    void Function67e8d0(EquipSource38f910* source);

    std::uint8_t  unk40[0x8C];     // 40
    std::uint32_t unkCC;           // CC
    std::uint8_t  unkD0[0x28];     // D0
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Character, unkCC) == 0xCC, "Character::unkCC offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
