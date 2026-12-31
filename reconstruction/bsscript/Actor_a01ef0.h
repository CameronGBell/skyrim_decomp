// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling sources named in bscore/BSString_60b4f0.h; the pinned image listing).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::SetActorValue, GetActorValueInfo, ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, MagicTarget, BSScript::IVirtualMachine: EXE_RTTI STANDIN; partial views
// ActorValueInfo, flags, ActorValueList, actorValues, a_akValue, a_value, a_modifier, a_severity, TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ActorValueOwner, GetActorValue, GetPermanentActorValue, GetBaseActorValue, SetBaseActorValue, RestoreActorValue, ActorValueOwner::SetActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function443320, kActorValueNotFound: GUESS(low); as in bsscript/Actor_a00410.h
// WriteScriptError_a0e650: GUESS(low); as in unmapped/support/FreeFunction_a0e650.h, where the virtual machine is called ScriptLog
// IsEnumeration, kEnumerationBit, valueCount, kErrorSeverity, a_vm, a_stackId, a_self, a_name, a_text, a_index, Slot01, unk fields: GUESS(low)
// g_actorValueList219dec8, g_noSuchValueText19952c0, g_valueOutOfRangeFormat1995878, g_noNameText19958a8: GUESS(low)
// BSString, BSFixedString, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSString_60b4f0.h"
#include "skyrim_shared/refs/TESObjectREFR_2e6f30.h"

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();  // 01
        virtual bool TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

// The severity of an error in the script log.
constexpr std::uint32_t kErrorSeverity = 2;

// The number that stands for a name no actor value has.
constexpr std::int32_t kActorValueNotFound = 0xA4;

// What the game knows about one actor value. Partial view.
class ActorValueInfo
{
public:
    static constexpr std::uint32_t kEnumerationBit = 8;

    // guess: whether the value is one of a fixed number of choices, counted from zero.
    bool IsEnumeration() const { return ((flags >> kEnumerationBit) & 1) != 0; }

    std::uint64_t unk00[12];   // 00
    std::uint32_t flags;       // 60
    std::uint32_t unk64[19];   // 64
    std::int32_t  valueCount;  // B0
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");
static_assert(offsetof(ActorValueInfo, valueCount) == 0xB0, "ActorValueInfo::valueCount offset");

// All actor values, by number.
class ActorValueList
{
public:
    static ActorValueInfo* GetActorValueInfo(std::int32_t a_index);  // callee at 0x4432f0

    std::uint64_t   unk00;             // 00
    ActorValueInfo* actorValues[164];  // 08
};

extern ActorValueList* g_actorValueList219dec8;       // data at 0x219dec8
extern const char      g_noSuchValueText19952c0[];        // rva: 0x19952c0
extern const char      g_valueOutOfRangeFormat1995878[];  // rva: 0x1995878
extern const char      g_noNameText19958a8[];             // rva: 0x19958a8

std::int32_t Function443320(const char* a_name);  // callee at 0x443320, the number of the actor value with that name
void         WriteScriptError_a0e650(const char* a_name, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId);  // callee at 0xa0e650

// Whoever has actor values.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                                          // 00
    virtual float GetActorValue(std::int32_t a_akValue);                                                 // 01
    virtual float GetPermanentActorValue(std::int32_t a_akValue);                                        // 02
    virtual float GetBaseActorValue(std::int32_t a_akValue);                                             // 03
    virtual void  SetBaseActorValue(std::int32_t a_akValue, float a_value);                              // 04
    virtual void  ModBaseActorValue(std::int32_t a_akValue, float a_value);                              // 05
    virtual void  RestoreActorValue(std::uint32_t a_modifier, std::int32_t a_akValue, float a_value);    // 06
    virtual void  SetActorValue(std::int32_t a_akValue, float a_value);                                  // 07
};

// What magic can be put on. Partial view: its virtual functions after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the bases after the owner of the values and the members are left out.
class Actor :
    public TESObjectREFR,   // 00
    public MagicTarget,     // A0
    public ActorValueOwner  // B8
{
public:
    static void SetActorValue(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_name, float a_value);  // compared: 0xa01ef0
};
