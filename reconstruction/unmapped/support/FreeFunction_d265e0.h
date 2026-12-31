// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond265e0, RefObject_d265e0, FuncRef_d265e0, Value_d265e0, FnCall_d265e0, ReleaseObject_d265e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObject_d265e0;
struct FnCall_d265e0;

void ReleaseObject_d265e0(RefObject_d265e0* a_obj);  // callee at 0xcf6c80

struct RefObject_d265e0
{
    virtual ~RefObject_d265e0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Invoke(const FnCall_d265e0& a_call, RefObject_d265e0* a_localFrame, void* a_arg7);  // slot 10 (+0x50)

    void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseObject_d265e0(this);
        }
    }

    std::uint64_t unk08;
    std::uint32_t refCount10;
};

static_assert(offsetof(RefObject_d265e0, refCount10) == 0x10, "refCount10 offset");

struct FuncRef_d265e0
{
    ~FuncRef_d265e0()
    {
        if (!(flags10 & 2u) && fn00) {
            fn00->Release();
        }
        fn00 = nullptr;
        if (!(flags10 & 1u) && localFrame08) {
            localFrame08->Release();
        }
    }

    void Invoke(const FnCall_d265e0& a_call, void* a_arg7) const
    {
        fn00->Invoke(a_call, localFrame08, a_arg7);
    }

    RefObject_d265e0* fn00;
    RefObject_d265e0* localFrame08;
    std::uint8_t flags10;
};

struct Value_d265e0
{
    FuncRef_d265e0 ToFunction(void* a_env) const;  // callee at 0xd0df40
    void Drop();  // callee at 0xd0cd70

    void SetUndefined()
    {
        Drop();
        kind00 = 0;
    }

    std::uint8_t kind00;
};

struct FnCall_d265e0
{
    FnCall_d265e0(
        Value_d265e0* a_result,
        const Value_d265e0* a_thisVal,
        void* a_env,
        std::uint32_t a_nargs,
        std::uint32_t a_firstArgIndex);  // callee at 0xd1c240

    virtual ~FnCall_d265e0()
    {
        if (!(flags28 & 2u) && fn18) {
            fn18->Release();
        }
        fn18 = nullptr;
        if (!(flags28 & 1u) && localFrame20) {
            localFrame20->Release();
        }
    }

    void* result08;
    const void* thisVal10;
    RefObject_d265e0* fn18;
    RefObject_d265e0* localFrame20;
    std::uint64_t flags28;
    void* env30;
    std::uint32_t nargs38;
    std::uint32_t firstArgIndex3C;
};

static_assert(offsetof(FnCall_d265e0, fn18) == 0x18, "fn18 offset");
static_assert(offsetof(FnCall_d265e0, flags28) == 0x28, "flags28 offset");
static_assert(sizeof(FnCall_d265e0) == 0x40, "FnCall_d265e0 size");

bool Functiond265e0(
    const Value_d265e0* a_funcVal,
    Value_d265e0* a_result,
    const Value_d265e0* a_thisVal,
    void* a_env,
    std::uint32_t a_nargs,
    std::uint32_t a_firstArgIndex,
    void* a_arg7);  // compared: 0xd265e0
