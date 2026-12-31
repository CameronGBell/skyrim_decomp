// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from project unit FreeFunction_d265e0 at 6b6d607a (CC0-1.0), with inline call construction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Functiond26750, RefObject_d26750, FuncRef_d26750, Environment_d26750, Value_d26750, FnCall_d26750, ReleaseObject_d26750: GUESS(low); closure cleanup and call layout agree with the adjacent overload.
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObject_d26750;
struct Environment_d26750;
struct FnCall_d26750;

void ReleaseObject_d26750(RefObject_d26750* a_obj);  // callee at 0xcf6c80

struct RefObject_d26750
{
    virtual ~RefObject_d26750();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Invoke(const FnCall_d26750& a_call, RefObject_d26750* a_localFrame, void* a_arg7);  // slot 10 (+0x50)

    // Release one counted reference.
    inline void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseObject_d26750(this);
        }
    }

    std::uint64_t unk08;
    std::uint32_t refCount10;
};

static_assert(offsetof(RefObject_d26750, refCount10) == 0x10, "refCount10 offset");

struct FuncRef_d26750
{
    // Release each owned half of the closure.
    inline ~FuncRef_d26750()
    {
        if (!(flags10 & 2u) && fn00) {
            fn00->Release();
        }
        fn00 = nullptr;
        if (!(flags10 & 1u) && localFrame08) {
            localFrame08->Release();
        }
    }

    // Forward the call with the saved frame.
    inline void Invoke(const FnCall_d26750& a_call, void* a_arg7) const
    {
        fn00->Invoke(a_call, localFrame08, a_arg7);
    }

    RefObject_d26750* fn00;
    RefObject_d26750* localFrame08;
    std::uint8_t flags10;
};

struct Value_d26750
{
    FuncRef_d26750 ToFunction(Environment_d26750* a_env) const;  // callee at 0xd0df40
    void Drop();  // callee at 0xd0cd70

    // Drop the previous result before changing its tag.
    inline void SetUndefined()
    {
        Drop();
        kind00 = 0;
    }

    std::uint8_t kind00;
};

struct FnCall_d26750
{
    // Package the receiver and argument range without an initial closure.
    inline FnCall_d26750(
        Value_d26750* a_result,
        const Value_d26750* a_thisVal,
        Environment_d26750* a_env,
        std::uint32_t a_nargs,
        std::uint32_t a_firstArgIndex) :
        result08(a_result), thisVal10(a_thisVal), nargs38(a_nargs), firstArgIndex3C(a_firstArgIndex)
    {
        flags28 = 0;
        fn18 = nullptr;
        localFrame20 = nullptr;
        env30 = a_env;
    }

    // Release any closure installed during the invocation.
    virtual inline ~FnCall_d26750()
    {
        if (!(flags28 & 2u) && fn18) {
            fn18->Release();
        }
        fn18 = nullptr;
        if (!(flags28 & 1u) && localFrame20) {
            localFrame20->Release();
        }
    }

    Value_d26750* result08;
    const Value_d26750* thisVal10;
    RefObject_d26750* fn18;
    RefObject_d26750* localFrame20;
    std::uint8_t flags28;
    Environment_d26750* env30;
    std::uint32_t nargs38;
    std::uint32_t firstArgIndex3C;
};

static_assert(offsetof(FnCall_d26750, fn18) == 0x18, "function offset");
static_assert(offsetof(FuncRef_d26750, flags10) == 0x10, "closure flags offset");
static_assert(sizeof(FnCall_d26750) == 0x40, "FnCall_d26750 size");

bool Functiond26750(
    const Value_d26750* a_funcVal,
    Value_d26750* a_result,
    const Value_d26750* a_thisVal,
    Environment_d26750* a_env,
    std::uint32_t a_nargs,
    std::uint32_t a_firstArgIndex,
    void* a_arg7);
