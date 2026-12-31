// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image; RTTI-derived names through bsscript/LatentResult_9c1a90.h).
// Code origin: original reconstruction of a Papyrus PlayAnimationAndWait-like latent handler that rejects actors, plays an animation event, registers a wait callback, and returns a boolean latent result when not deferred.
// Functiona473f0, BaseFixedString_a473f0, FixedString_a473f0, WaitRequest_a473f0, BoolValue_a473f0, VM_a473f0, AnimHolder_a473f0, Form_a473f0, Manager_a473f0, LogError_a473f0, g_manager_a473f0, g_msgFail_a473f0, g_msgActor_a473f0: GUESS(low) STANDIN; original names unknown.
// ResultMachine_9c1a90, ResultType_9c1a90, ResultValue_9c1a90, Part1491a00: from bsscript/LatentResult_9c1a90.h, labelled there.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/LatentResult_9c1a90.h"

struct BaseFixedString_a473f0 {
    BaseFixedString_a473f0(const BaseFixedString_a473f0& a_other);
    ~BaseFixedString_a473f0();

    const char* data00;
};

static_assert(sizeof(BaseFixedString_a473f0) == 0x08, "BaseFixedString_a473f0 size");

struct FixedString_a473f0 : BaseFixedString_a473f0 {
    FixedString_a473f0(const FixedString_a473f0& a_other)
        : BaseFixedString_a473f0(a_other) {}

    ~FixedString_a473f0() {}
};

static_assert(sizeof(FixedString_a473f0) == 0x08, "FixedString_a473f0 size");

struct WaitRequest_a473f0 {
    WaitRequest_a473f0(std::uint32_t a_formID, const FixedString_a473f0& a_event)
        : formID00(a_formID)
        , name08(a_event) {}

    ~WaitRequest_a473f0() {}

    std::uint32_t formID00;
    FixedString_a473f0 name08;
};

static_assert(offsetof(WaitRequest_a473f0, name08) == 0x08, "WaitRequest_a473f0::name08 offset");
static_assert(sizeof(WaitRequest_a473f0) == 0x10, "WaitRequest_a473f0 size");

struct BoolValue_a473f0 {
    explicit BoolValue_a473f0(bool a_value) {
        ResultType_9c1a90 kind;
        kind.raw = 0u;
        kind.kind = ResultType_9c1a90::kBool;
        type.unk00 = kind.raw;
        data = a_value ? 1ULL : 0ULL;
    }

    Part1491a00 type;
    std::uint64_t data;
};

static_assert(sizeof(BoolValue_a473f0) == 0x10, "BoolValue_a473f0 size");

struct VM_a473f0 {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const BoolValue_a473f0& a_value);
};

struct AnimHolder_a473f0 {
    virtual void Slot00();
    virtual bool PlayAnimation(const FixedString_a473f0& a_event);
};

struct Form_a473f0 {
    Form_a473f0* AsActor() { return formType1A == 0x3Eu ? this : nullptr; }

    std::uint8_t unk00[0x14];
    std::uint32_t formID14;
    std::uint16_t unk18;
    std::uint8_t formType1A;
    std::uint8_t unk1B[0x1D];
    AnimHolder_a473f0 animHolder38;
};

static_assert(offsetof(Form_a473f0, formID14) == 0x14, "Form_a473f0::formID14 offset");
static_assert(offsetof(Form_a473f0, formType1A) == 0x1A, "Form_a473f0::formType1A offset");
static_assert(offsetof(Form_a473f0, animHolder38) == 0x38, "Form_a473f0::animHolder38 offset");

struct Manager_a473f0 {
    bool Register9af0d0(
        const WaitRequest_a473f0& a_request,
        VM_a473f0* a_vm,
        std::uint32_t a_stackID);
};

extern Manager_a473f0* g_manager_a473f0;
extern const char g_msgFail_a473f0[];
extern const char g_msgActor_a473f0[];

void LogError_a473f0(
    Form_a473f0* a_form,
    const char* a_msg,
    VM_a473f0* a_vm,
    std::uint32_t a_stackID,
    std::uint32_t a_severity);

bool Functiona473f0(
    VM_a473f0* a_vm,
    std::uint32_t a_stackID,
    Form_a473f0* a_form,
    const FixedString_a473f0* a_eventName,
    const FixedString_a473f0* a_endEventName);
