// Source exposure: mixed (the pinned image listing and project declarations with community, CrashLogger and symbol names).
// Code origin: adapted from unmapped/support/FreeFunction_db5010.cpp and its header (CC0-1.0) for the Boolean class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BooleanCallDb63a0, BooleanObjectDb63a0, BooleanBaseDb63a0, ScriptInterfaceDb63a0, ConstructBoolean, SetValue, IsSpecial, GetScriptType, Arg, receiver, env, result, argCount, unk*, Slot*: GUESS(low) STANDIN
// ScriptValueDb63a0, ScriptEnvDb63a0, kBooleanType, type, boolean, SetBoolean, a_boolean: GUESS(low) STANDIN
// ToBool_d0dde0, DropRefs: CRASHLOGGER_PDB(59818@2026.10.24); via thirdparty/scaleform/GASFnCall_d0c840.h
// Adapted bodies: SetBoolean from thirdparty/scaleform/GASFnCall_d0c840.h (MIT). The copy constructor here is the external constructor at 0xd0b700.
#pragma once

#include <cstddef>
#include <cstdint>

class ScriptEnvDb63a0;

struct ScriptValueDb63a0
{
    ScriptValueDb63a0() : type(0) {}
    ScriptValueDb63a0(const ScriptValueDb63a0&);  // callee at 0xd0b700
    ~ScriptValueDb63a0();  // callee at 0xd0be30
    void operator=(const ScriptValueDb63a0&);  // callee at 0xd0be80
    bool ToBool_d0dde0(ScriptEnvDb63a0*) const;
    void DropRefs();  // callee at 0xd0cd70

    // Drops any owned references before storing the truth value.
    void SetBoolean(bool a_boolean)
    {
        DropRefs();
        type = 2;
        boolean = a_boolean;
    }

    std::uint8_t type;   // 00
    union {
        bool boolean;    // 08
        double number;   // 08
    };
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(ScriptValueDb63a0) == 0x20, "script value size");

constexpr std::uint32_t kBooleanType = 10;

// The shared object declarations leave the value setter and the receiver test untyped.
struct BooleanBaseDb63a0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void SetValue(ScriptEnvDb63a0* env, ScriptValueDb63a0* val);

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(BooleanBaseDb63a0) == 0x20, "BooleanBaseDb63a0 size");

struct ScriptInterfaceDb63a0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual std::uint32_t GetScriptType();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual bool IsSpecial();
};

struct BooleanObjectDb63a0 : BooleanBaseDb63a0, ScriptInterfaceDb63a0 {
};
static_assert(sizeof(BooleanObjectDb63a0) == 0x28, "BooleanObjectDb63a0 size");

struct BooleanCallDb63a0 {
    ScriptValueDb63a0& Arg(std::uint32_t index) const;  // callee at 0xd0c7f0

    std::uint64_t unk00;
    ScriptValueDb63a0* result;
    ScriptInterfaceDb63a0* receiver;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    ScriptEnvDb63a0* env;
    std::int32_t argCount;
};
static_assert(offsetof(BooleanCallDb63a0, result) == 0x08, "BooleanCallDb63a0 result offset");
static_assert(offsetof(BooleanCallDb63a0, receiver) == 0x10, "BooleanCallDb63a0 receiver offset");
static_assert(offsetof(BooleanCallDb63a0, env) == 0x30, "BooleanCallDb63a0 env offset");
static_assert(offsetof(BooleanCallDb63a0, argCount) == 0x38, "BooleanCallDb63a0 argCount offset");

void ConstructBoolean(const BooleanCallDb63a0& a_call);  // compared: 0xdb63a0
