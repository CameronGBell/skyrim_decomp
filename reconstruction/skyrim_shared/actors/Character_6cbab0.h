// Source exposure: mixed (community headers; the pinned image listing; sibling decompilation f3_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, BSHandleRefObject, BSTEventSink, TESObjectREFR, Character: STANDIN EXE_RTTI
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl3, InventoryEntryData, InventoryEntryData::object, TESBoundObject, TESObjectWEAP, TESObjectWEAP::weaponData, TESObjectWEAP::Data, TESObjectWEAP::Data::animationType, Character::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentWeapon: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name recorded for AIProcess; AIProcessWeaponView is a partial stand-in of that class
// Character::Function6cbab0, IAnimationGraphManagerHolder::AnimGraphUnk_NN, Character::unkC8, Character::unk204, FixedStrings1544f0, FixedStrings1544f0::GetSingleton, FixedStrings1544f0::unk320, AIProcess, ExpectedStance, TestBit, AIProcessWeaponView, unk00, unk08, unk100, unk40, unkCC: STANDIN GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (similar body; whether the original draft used it is not recorded; CC0-1.0)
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
    virtual void AnimGraphUnk_11();  // 11
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_variableName, bool& a_out) const;  // 12
};

// TestBit: a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

class TESBoundObject
{
public:
    virtual void Unk_00();  // 00
};

class TESObjectWEAP : public TESBoundObject
{
public:
    struct Data
    {
        std::uint8_t unk00[0x35];     // 00
        std::uint8_t animationType;   // 35
    };

    std::uint8_t unk08[0x160];  // 08
    Data         weaponData;    // 168
};
static_assert(offsetof(TESObjectWEAP, weaponData) == 0x168, "TESObjectWEAP::weaponData offset");

class InventoryEntryData
{
public:
    TESBoundObject* object;  // 00
};

class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* GetSingleton();

    std::uint8_t  unk00[0x320];  // 00
    BSFixedString unk320;        // 320
};
static_assert(offsetof(FixedStrings1544f0, unk320) == 0x320, "FixedStrings1544f0::unk320 offset");

class AIProcessWeaponView
{
public:
    InventoryEntryData* GetCurrentWeapon(bool flag);
};

class AIProcess : public AIProcessWeaponView
{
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
    bool Function6cbab0();

    std::uint8_t  unk40[0x88];     // 40
    std::uint32_t unkC8;           // C8
    std::uint8_t  unkCC[0x2C];     // CC
    AIProcess*    currentProcess;  // F8
    std::uint8_t  unk100[0x104];   // 100
    std::uint32_t unk204;          // 204
};
static_assert(offsetof(Character, unkC8) == 0xC8, "Character::unkC8 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
static_assert(offsetof(Character, unk204) == 0x204, "Character::unk204 offset");
