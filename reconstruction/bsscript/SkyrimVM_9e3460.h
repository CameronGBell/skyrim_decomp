// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM, EffectEventRelayFunctor: GUESS(low) STANDIN; enclosing scope inferred from the double underscore in the community name.
// SkyrimVM::EffectEventRelayFunctor::Visit_14092D010: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, SendEvent, IObjectHandlePolicy, GetObjectHandlePolicy, GetHandleForObject, VMHandle, IFunctionArguments, ISendEventFilter, matchesFilter, ActiveEffect, ActiveEffect::usUniqueID, kActiveEffectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// reserved00, eventName, arguments, vm, filter, kContinue: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../bscore/BSFixedString.h"

using VMHandle = std::uint64_t;
class IFunctionArguments;

class IObjectHandlePolicy
{
public:
    virtual ~IObjectHandlePolicy();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual VMHandle GetHandleForObject(std::uint32_t type, const void* object) const = 0;
};

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void SendEvent(VMHandle handle, const BSFixedString& event, IFunctionArguments* arguments) = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot2a() = 0;
    virtual void Slot2b() = 0;
    virtual void Slot2c() = 0;
    virtual IObjectHandlePolicy* GetObjectHandlePolicy() = 0;
};

class ISendEventFilter
{
public:
    virtual bool matchesFilter(VMHandle handle) = 0;
};

struct ActiveEffect
{
    std::uint8_t reserved00[0x84];
    std::uint16_t usUniqueID; // 84
};

class SkyrimVM
{
public:
    class EffectEventRelayFunctor;
};

class SkyrimVM::EffectEventRelayFunctor
{
public:
    int Visit_14092D010(const ActiveEffect* object);

    std::uint8_t reserved00[0x8];
    BSFixedString eventName; // 08
    IFunctionArguments* arguments; // 10
    IVirtualMachine* vm; // 18
    ISendEventFilter* filter; // 20
};
