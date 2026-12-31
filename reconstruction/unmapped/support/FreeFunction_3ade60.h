// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3ade60, TargetForm_3ade60, CondParams_3ade60, ConditionHead_3ade60, PayloadBase_3ade60, Payload_3ade60, PayloadPtr_3ade60, Event_3ade60, EventSource_3ade60, EventHolder_3ade60, Trigger_3ade60, GetEventHolder_1da8f0, g_player_3ade60: GUESS(low)
// a_form, cond00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct TargetForm_3ade60
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formId14;     // 14
    std::uint8_t  unk18[0x80];  // 18
    void*         extra98;      // 98
};
static_assert(offsetof(TargetForm_3ade60, formId14) == 0x14, "TargetForm_3ade60::formId14 offset");
static_assert(offsetof(TargetForm_3ade60, extra98) == 0x98, "TargetForm_3ade60::extra98 offset");

struct CondParams_3ade60
{
    CondParams_3ade60(void* a_subject, void* a_target, void* a_extra);  // callee at 0x4a6660
    // Defined beside its one user, in unmapped/support/FreeFunction_3adcc0.h.
    CondParams_3ade60(void* a_subject, void* a_target, const TargetForm_3ade60* a_form);

    void* subject00;  // 00
    void* target08;   // 08
    void* extra10;    // 10
    void* unk18;      // 18
    void* unk20;      // 20
    bool  flag28;     // 28
    void* unk30;      // 30
};
static_assert(offsetof(CondParams_3ade60, flag28) == 0x28, "CondParams_3ade60::flag28 offset");
static_assert(sizeof(CondParams_3ade60) == 0x38, "CondParams_3ade60 size");

struct ConditionHead_3ade60
{
    bool Eval_4a6e70(CondParams_3ade60* a_params) const;  // callee at 0x4a6e70

    void* head00;  // 00
};
static_assert(sizeof(ConditionHead_3ade60) == 0x08, "ConditionHead_3ade60 size");

class PayloadBase_3ade60
{
public:
    PayloadBase_3ade60() :
        refCount08(0L)
    {}

    virtual ~PayloadBase_3ade60();  // 00

    void DecRef()
    {
        // atomically release intrusive reference count and delete when last reference drops
        if (_InterlockedDecrement(&refCount08) == 0L) {
            delete this;
        }
    }

    long          refCount08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(PayloadBase_3ade60) == 0x10, "PayloadBase_3ade60 size");

class Payload_3ade60 : public PayloadBase_3ade60
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    Payload_3ade60(std::uint32_t a_formId, std::uint32_t a_value) :
        formId10(a_formId),
        value14(a_value)
    {}

    ~Payload_3ade60() override;  // vtable at 0x1859b68

    std::uint32_t formId10;  // 10
    std::uint32_t value14;   // 14
};
static_assert(sizeof(Payload_3ade60) == 0x18, "Payload_3ade60 size");

class PayloadPtr_3ade60
{
public:
    explicit PayloadPtr_3ade60(Payload_3ade60* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            // atomically retain intrusive reference count
            _InterlockedIncrement(&ptr->refCount08);
        }
    }

    PayloadPtr_3ade60(const PayloadPtr_3ade60& a_other) :
        ptr(a_other.ptr)
    {
        if (ptr) {
            // atomically retain intrusive reference count on copy
            _InterlockedIncrement(&ptr->refCount08);
        }
    }

    ~PayloadPtr_3ade60()
    {
        Payload_3ade60* const obj = ptr;
        if (obj) {
            obj->DecRef();
        }
    }

    Payload_3ade60* ptr;  // 00
};
static_assert(sizeof(PayloadPtr_3ade60) == 0x08, "PayloadPtr_3ade60 size");

struct Event_3ade60
{
    Event_3ade60(const PayloadPtr_3ade60& a_payload, std::uint32_t a_formId, std::uint32_t a_value, std::uint32_t a_flag) :
        payload00(a_payload),
        formId08(a_formId),
        value0C(a_value),
        flag10(a_flag)
    {}

    PayloadPtr_3ade60 payload00;  // 00
    std::uint32_t     formId08;   // 08
    std::uint32_t     value0C;    // 0C
    std::uint32_t     flag10;     // 10
    std::uint32_t     unk14;      // 14
};
static_assert(sizeof(Event_3ade60) == 0x18, "Event_3ade60 size");

struct EventSource_3ade60
{
    void SendEvent_3ae2b0(const Event_3ade60* a_event);  // callee at 0x3ae2b0
};

struct EventHolder_3ade60
{
    std::uint8_t       unk000[0xCB8];  // 000
    EventSource_3ade60 sourceCB8;      // CB8
};
static_assert(offsetof(EventHolder_3ade60, sourceCB8) == 0xCB8, "EventHolder_3ade60::sourceCB8 offset");

EventHolder_3ade60* GetEventHolder_1da8f0();  // callee at 0x1da8f0

extern void* g_player_3ade60;  // global at 0x3230778

struct Trigger_3ade60
{
    ConditionHead_3ade60 cond00;    // 00
    ConditionHead_3ade60 cond08;    // 08
    bool                 active10;  // 10
    bool                 queued11;  // 11
    bool                 ready12;   // 12
};
static_assert(offsetof(Trigger_3ade60, cond08) == 0x08, "Trigger_3ade60::cond08 offset");
static_assert(offsetof(Trigger_3ade60, active10) == 0x10, "Trigger_3ade60::active10 offset");
static_assert(offsetof(Trigger_3ade60, queued11) == 0x11, "Trigger_3ade60::queued11 offset");
static_assert(offsetof(Trigger_3ade60, ready12) == 0x12, "Trigger_3ade60::ready12 offset");
static_assert(sizeof(Trigger_3ade60) == 0x18, "Trigger_3ade60 size");

bool Function3ade60(Trigger_3ade60* a_trigger, TargetForm_3ade60* a_target, std::uint32_t a_value, bool a_allowQueue);  // compared: 0x3ade60
