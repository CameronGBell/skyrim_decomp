// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr: CRASHLOGGER_PDB(59818@2026.10.24)
// name, baseRTTI, GetRTTI, NiObjectNET, BSFixedString, NiPSysModifier, NiTListItem, next, element, NiTListBase, head, NiParticleSystem, NiTimeController, NiSingleInterpController, NiPSysModifierCtlr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the compared function reads
// NiObject: EXE_RTTI; through gamebryo/nimain/NiObject_150ed00.h
// NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiObject_150ed00.h
// NiRTTI_NiParticleSystem: OBSERVED; the type object the modifier's kind-of walk compares against
// NiPSysEmitterCtlr::TargetIsRequiredType, target, modifierName, modifierList: GUESS(low); measured member offsets, storage names invented; unknown*
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject_150ed00.h"

static_assert(sizeof(NiRTTI) == 0x10, "NiRTTI size");

// Runtime type object for NiParticleSystem, defined elsewhere.
extern const NiRTTI NiRTTI_NiParticleSystem;

class BSFixedString
{
public:
    bool operator==(const BSFixedString& a_rhs) const { return data == a_rhs.data; }

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;  // 10
};

class NiPSysModifier : public NiObject
{
public:
    BSFixedString name;  // 10
};
static_assert(offsetof(NiPSysModifier, name) == 0x10, "NiPSysModifier::name offset");

template <class T>
class NiTListItem
{
public:
    NiTListItem* next;  // 00
    NiTListItem* prev;  // 08
    T            element;  // 10
};

template <class T>
class NiTListBase
{
public:
    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
};

class NiParticleSystem : public NiObjectNET
{
public:
    // NiPSysEmitterCtlr: GUESS(low); the walk is read from the listing.; The modifier lookup the compared function inlines
    bool HasModifier(const BSFixedString& a_name) const;
    std::uint8_t unknown018[0x168 - 0x18];
    NiTListBase<NiPSysModifier*> modifierList;  // 168
};
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem::modifierList offset");

class NiTimeController : public NiObject
{
public:
    std::uint8_t unknown010[0x38 - 0x10];
    NiObjectNET* target;  // 38
};
static_assert(offsetof(NiTimeController, target) == 0x38, "NiTimeController::target offset");

class NiSingleInterpController : public NiTimeController
{
public:
    bool TargetIsRequiredType() const;
};

class NiPSysModifierCtlr : public NiSingleInterpController
{
public:
    std::uint8_t  unknown040[0x50 - 0x40];
    BSFixedString modifierName;  // 50
};
static_assert(offsetof(NiPSysModifierCtlr, modifierName) == 0x50, "NiPSysModifierCtlr::modifierName offset");

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    bool TargetIsRequiredType() const;  // compared: 0xf9bc50
};
