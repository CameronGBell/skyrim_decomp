// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-ins written from the pinned image listing; names as labelled
// TESObjectREFR, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, Character: STANDIN EXE_RTTI
// SetGraphVariableInt, GetEquippedLeftHand, AIProcess, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function6afca0, FixedStrings1544f0, GetSingleton, unk388, unk390, Function6eb4b0, TESForm6eb, Function1d74a0, SlotNN: STANDIN GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "../forms/TESForm.h"

class BSHandleRefObject
{
public:
    virtual void Slot00();

    std::uint8_t unk08[8];  // 08
};

class BSTEventSink
{
public:
    virtual void Slot00();
};

class IAnimationGraphManagerHolder
{
public:
    virtual void Slot00();

    void SetGraphVariableInt(const BSFixedString& a_name, std::int32_t a_value);
};

class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink,
    public IAnimationGraphManagerHolder
{
};

class TESForm6eb;

class AIProcess
{
public:
    TESForm6eb* GetEquippedLeftHand();
    TESForm6eb* Function6eb4b0();
};

class Character : public TESObjectREFR
{
public:
    void Function6afca0();

    std::uint8_t unk40[0xB8];    // 40
    AIProcess* currentProcess;   // F8
};

class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* GetSingleton();

    std::uint8_t unk00[0x388];  // 00
    BSFixedString unk388;       // 388
    BSFixedString unk390;       // 390
};

class TESForm6eb
{
public:
    std::int16_t Function1d74a0();
};
