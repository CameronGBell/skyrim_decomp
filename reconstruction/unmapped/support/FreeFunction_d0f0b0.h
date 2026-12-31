// Source exposure: binary-analysis (the pinned image listing only; original stand-in types).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond0f0b0, StringNode_d0f0b0, String_d0f0b0, RefObj_d0f0b0, FuncRef_d0f0b0, GlobalContext_d0f0b0, StringContext_d0f0b0, Env_d0f0b0, Value_d0f0b0, FnCall_d0f0b0, kErrMissingArgs_d0f0b0, kErrBadArg_d0f0b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_d0f0b0;
struct StringContext_d0f0b0;

struct StringNode_d0f0b0
{
    void ReleaseNode();  // callee: 0xd0a7e0

    inline void Release()
    {
        if (--refCount10 == 0) {
            ReleaseNode();
        }
    }

    const char*   str00;       // 00
    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
};
static_assert(offsetof(StringNode_d0f0b0, refCount10) == 0x10, "StringNode_d0f0b0::refCount10");

struct String_d0f0b0
{
    ~String_d0f0b0()
    {
        node->Release();
    }

    StringNode_d0f0b0* node;  // 00
};
static_assert(sizeof(String_d0f0b0) == 0x08, "String_d0f0b0 size");

struct RefObj_d0f0b0
{
    void Release();  // callee: 0xcf6c80

    inline void DecRef()
    {
        if ((refCount10 & 0x03FFFFFFu) != 0) {
            --refCount10;
            Release();
        }
    }

    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
};
static_assert(offsetof(RefObj_d0f0b0, refCount10) == 0x10, "RefObj_d0f0b0::refCount10");

struct FuncRef_d0f0b0
{
    ~FuncRef_d0f0b0()
    {
        if ((flags10 & 2u) == 0 && obj00) {
            obj00->DecRef();
        }
        obj00 = nullptr;
        if ((flags10 & 1u) == 0 && ctx08) {
            ctx08->DecRef();
        }
    }

    RefObj_d0f0b0* obj00;    // 00
    RefObj_d0f0b0* ctx08;    // 08
    std::uint8_t   flags10;  // 10
};
static_assert(offsetof(FuncRef_d0f0b0, flags10) == 0x10, "FuncRef_d0f0b0::flags10");

struct GlobalContext_d0f0b0
{
    bool UnregisterClass(const StringContext_d0f0b0* a_ctx, const String_d0f0b0& a_name);                             // callee: 0xd2f110
    bool RegisterClass(const StringContext_d0f0b0* a_ctx, const String_d0f0b0& a_name, const FuncRef_d0f0b0& a_fn);  // callee: 0xd2d4c0
};

struct StringContext_d0f0b0
{
    GlobalContext_d0f0b0* globalContext00;  // 00
};

struct Env_d0f0b0
{
    void LogScriptError(const char* a_fmt, ...);  // callee: 0xd2b910

    std::uint64_t        unk00[0x1E];      // 00
    StringContext_d0f0b0 stringContextF0;  // F0
};
static_assert(offsetof(Env_d0f0b0, stringContextF0) == 0xF0, "Env_d0f0b0::stringContextF0");

struct Value_d0f0b0
{
    void DropRefs();                                                                               // callee: 0xd0cd70
    String_d0f0b0 ToStringImpl(Env_d0f0b0* a_env, std::int32_t a_precision, bool a_flag) const;   // callee: 0xd0ead0
    FuncRef_d0f0b0 ToFunction(Env_d0f0b0* a_env) const;                                            // callee: 0xd0df40

    inline String_d0f0b0 ToString(Env_d0f0b0* a_env) const
    {
        return ToStringImpl(a_env, -1, false);
    }

    inline bool IsFunction() const { return type00 == 8 || type00 == 11; }
    inline bool IsNull() const { return type00 == 1; }

    inline void SetBool(bool a_val)
    {
        DropRefs();
        type00 = 2;
        boolVal08 = a_val;
    }

    std::uint8_t type00;     // 00
    std::uint8_t unk01[7];   // 01
    bool         boolVal08;  // 08
};
static_assert(offsetof(Value_d0f0b0, boolVal08) == 0x08, "Value_d0f0b0::boolVal08");

struct FnCall_d0f0b0
{
    Value_d0f0b0* Arg(std::uint32_t a_index) const;  // callee: 0xd0c7f0

    std::uint64_t unk00;     // 00
    Value_d0f0b0* result08;  // 08
    std::uint64_t unk10[4];  // 10
    Env_d0f0b0*   env30;     // 30
    std::int32_t  nargs38;   // 38
};
static_assert(offsetof(FnCall_d0f0b0, result08) == 0x08, "FnCall_d0f0b0::result08");
static_assert(offsetof(FnCall_d0f0b0, env30) == 0x30, "FnCall_d0f0b0::env30");
static_assert(offsetof(FnCall_d0f0b0, nargs38) == 0x38, "FnCall_d0f0b0::nargs38");

extern const char kErrMissingArgs_d0f0b0[];  // global: 0x1a28338
extern const char kErrBadArg_d0f0b0[];       // global: 0x1a28370

void Functiond0f0b0(const FnCall_d0f0b0& a_fn);  // compared: 0xd0f0b0
