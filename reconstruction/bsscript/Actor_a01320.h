// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActorValueInfo, ActorValueOwner, IVirtualMachine: EXE_RTTI
// ActorValueList, ActorValueList::unk00, ActorValueList::actorValues, ActorValueInfo::flags, ActorValueOwner::ModActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona01320, Actor::actorValueOwner, Actor::unk00, ActorValueInfo::unk00, ActorValueOwner::Slot01 to ActorValueOwner::Slot05, Function443320, Functiona0e650, TestFlagBit, g_actorValueList, kActorValueNotFound, kText19952c0, kText19952d0: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bscore/BSFixedString.h"

namespace BSScript
{
    class IVirtualMachine;
}

class ActorValueInfo
{
public:
    std::uint8_t  unk00[0x60];
    std::uint32_t flags;
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

// Tests whether the given bit index is set in a 32-bit flag word.
inline bool TestFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class ActorValueList
{
public:
    std::uint8_t    unk00[0x8];
    ActorValueInfo* actorValues[164];
};
static_assert(offsetof(ActorValueList, actorValues) == 0x8, "ActorValueList::actorValues offset");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void ModActorValue(std::uint32_t a_modifier, std::int32_t a_value, float a_amount);
};

class Actor
{
public:
    // Papyrus native: modifies the named actor value by a_amount when editable.
    static void Functiona01320(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_amount);

    std::uint8_t    unk00[0xB8];
    ActorValueOwner actorValueOwner;
};
static_assert(offsetof(Actor, actorValueOwner) == 0xB8, "Actor::actorValueOwner offset");

// Looks up an actor value index by name, returning kActorValueNotFound when absent.
std::int32_t Function443320(const char* a_name);
constexpr std::int32_t kActorValueNotFound = 0xA4;

// Reports an actor-value script error to the virtual machine log.
void Functiona0e650(const char* a_name, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId);

extern ActorValueList* g_actorValueList;
extern const char      kText19952c0[];
extern const char      kText19952d0[];
