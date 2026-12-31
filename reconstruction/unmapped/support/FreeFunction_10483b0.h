// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function10483b0, RefObj_10483b0, Inner_10483b0, Holder_10483b0, BodyBase_10483b0, Body_10483b0, Wrapper_10483b0, MemContextGuard_10483b0, g_memContext_tls_0x768: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memContext_tls_0x768;

struct MemContextGuard_10483b0
{
    // Saves the current thread memory context and switches to a_context.
    explicit MemContextGuard_10483b0(std::uint32_t a_context) : saved00(g_memContext_tls_0x768)
    {
        g_memContext_tls_0x768 = a_context;
    }

    // Restores the saved thread memory context on scope exit.
    ~MemContextGuard_10483b0()
    {
        g_memContext_tls_0x768 = saved00;
    }

    std::uint32_t saved00;  // 00
};

struct RefObj_10483b0
{
    virtual void VSlot00();    // 00
    virtual void OnZeroRef();  // 08

    // Atomically increments the reference count.
    void IncRef()
    {
        // Atomically increment the shared reference count.
        _InterlockedIncrement(&refCount08);
    }

    // Atomically decrements the reference count and invokes OnZeroRef on the last reference.
    void DecRef()
    {
        // Atomically decrement the shared reference count and check whether it reached zero.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount08));
        if (count == 0u) {
            OnZeroRef();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_10483b0, refCount08) == 0x08, "RefObj_10483b0::refCount08 offset");

struct Inner_10483b0
{
    std::uint64_t   unk00;     // 00
    std::uint64_t   unk08;     // 08
    RefObj_10483b0* refObj10;  // 10
};
static_assert(offsetof(Inner_10483b0, refObj10) == 0x10, "Inner_10483b0::refObj10 offset");

struct Holder_10483b0
{
    Inner_10483b0* inner00;  // 00
};

struct Wrapper_10483b0;

struct BodyBase_10483b0
{
    std::uint64_t    unk00;    // 00
    std::uint64_t    unk08;    // 08
    std::uint64_t    unk10;    // 10
    Wrapper_10483b0* owner18;  // 18
};
static_assert(sizeof(BodyBase_10483b0) == 0x20, "BodyBase_10483b0 size");

struct Body_10483b0 : BodyBase_10483b0, Holder_10483b0
{
};
static_assert(offsetof(Body_10483b0, owner18) == 0x18, "Body_10483b0::owner18 offset");
static_assert(offsetof(Body_10483b0, inner00) == 0x20, "Body_10483b0::inner00 offset");

struct Wrapper_10483b0
{
    virtual void VSlot00();        // 000
    virtual void VSlot01();        // 008
    virtual void VSlot02();        // 010
    virtual void VSlot03();        // 018
    virtual void VSlot04();        // 020
    virtual void VSlot05();        // 028
    virtual void VSlot06();        // 030
    virtual void VSlot07();        // 038
    virtual void VSlot08();        // 040
    virtual void VSlot09();        // 048
    virtual void VSlot10();        // 050
    virtual void VSlot11();        // 058
    virtual void VSlot12();        // 060
    virtual void VSlot13();        // 068
    virtual void VSlot14();        // 070
    virtual void VSlot15();        // 078
    virtual void VSlot16();        // 080
    virtual void VSlot17();        // 088
    virtual void VSlot18();        // 090
    virtual void VSlot19();        // 098
    virtual void VSlot20();        // 0A0
    virtual void VSlot21();        // 0A8
    virtual void VSlot22();        // 0B0
    virtual void VSlot23();        // 0B8
    virtual void VSlot24();        // 0C0
    virtual void VSlot25();        // 0C8
    virtual void VSlot26();        // 0D0
    virtual void VSlot27();        // 0D8
    virtual void VSlot28();        // 0E0
    virtual void VSlot29();        // 0E8
    virtual void VSlot30();        // 0F0
    virtual void VSlot31();        // 0F8
    virtual void VSlot32();        // 100
    virtual void VSlot33();        // 108
    virtual void VSlot34();        // 110
    virtual void VSlot35();        // 118
    virtual void VSlot36();        // 120
    virtual void VSlot37();        // 128
    virtual void VSlot38();        // 130
    virtual void VSlot39();        // 138
    virtual void VSlot40();        // 140
    virtual void VSlot41();        // 148
    virtual void OnDisable_150();  // 150

    void Finish_1082620(bool a_enable);  // callee at 0x1082620

    std::uint64_t unk08;   // 08
    Body_10483b0* body10;  // 10
};
static_assert(offsetof(Wrapper_10483b0, body10) == 0x10, "Wrapper_10483b0::body10 offset");

void Function10483b0(Wrapper_10483b0* a_self, bool a_enable);  // compared: 0x10483b0
