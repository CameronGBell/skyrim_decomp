// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondc1b20, RefObj_dc1b20, FuncRef_dc1b20, Context_dc1b20, Value_dc1b20, MovieRoot_dc1b20, Env_dc1b20, String_dc1b20, Base0_dc1b20, Object_dc1b20, Owner_dc1b20, Callback_dc1a10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void Callback_dc1a10();  // data/code at 0xdc1a10

struct RefObj_dc1b20
{
    void ReleaseInternal();  // callee at 0xcf6c80

    void DecrementRef()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseInternal();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(RefObj_dc1b20, refCount10) == 0x10, "RefObj_dc1b20::refCount10 offset");

struct FuncRef_dc1b20
{
    ~FuncRef_dc1b20()
    {
        if ((flags10 & 2u) == 0 && obj00) {
            obj00->DecrementRef();
        }
        obj00 = nullptr;
        if ((flags10 & 1u) == 0 && sub08) {
            sub08->DecrementRef();
        }
        sub08 = nullptr;
    }

    FuncRef_dc1b20& operator=(const FuncRef_dc1b20& a_rhs);  // callee at 0xd16820

    bool operator!=(const FuncRef_dc1b20& a_rhs) const
    {
        return obj00 != a_rhs.obj00;
    }

    RefObj_dc1b20* obj00;    // 00
    RefObj_dc1b20* sub08;    // 08
    std::uint8_t   flags10;  // 10
};
static_assert(sizeof(FuncRef_dc1b20) == 0x18, "FuncRef_dc1b20 size");

struct Context_dc1b20
{
    std::uint8_t unk00[0x298];   // 000
    void*        name298;        // 298
    std::uint8_t unk2A0[0x1B0];  // 2A0
    void*        name450;        // 450
    std::uint8_t unk458[0x100];  // 458
    std::uint8_t flag558;        // 558
};
static_assert(offsetof(Context_dc1b20, name298) == 0x298, "Context_dc1b20::name298 offset");
static_assert(offsetof(Context_dc1b20, name450) == 0x450, "Context_dc1b20::name450 offset");
static_assert(offsetof(Context_dc1b20, flag558) == 0x558, "Context_dc1b20::flag558 offset");

struct Env_dc1b20;

struct Value_dc1b20
{
    Value_dc1b20(Context_dc1b20** a_ctx, void (*a_callback)());  // callee at 0xd0bc20
    ~Value_dc1b20();                                             // callee at 0xd0be30

    FuncRef_dc1b20 ToFunction(Env_dc1b20* a_env) const;  // callee at 0xd0df40

    std::uint8_t  type00;   // 00
    void*         data08;   // 08
    void*         extra10;  // 10
    std::uint64_t unk18;    // 18
};
static_assert(sizeof(Value_dc1b20) == 0x20, "Value_dc1b20 size");

struct MovieRoot_dc1b20
{
    std::uint8_t  unk00[0x25E0];  // 0000
    std::uint32_t flags25E0;      // 25E0
};
static_assert(offsetof(MovieRoot_dc1b20, flags25E0) == 0x25E0, "MovieRoot_dc1b20::flags25E0 offset");

struct Env_dc1b20
{
    MovieRoot_dc1b20* GetMovieRoot();  // callee at 0xd27d70

    std::uint8_t    unk00[0xF0];  // 00
    Context_dc1b20* ctxF0;        // F0
};
static_assert(offsetof(Env_dc1b20, ctxF0) == 0xF0, "Env_dc1b20::ctxF0 offset");

struct String_dc1b20
{
    void* node00;  // 00
};
static_assert(sizeof(String_dc1b20) == 0x08, "String_dc1b20 size");

struct Base0_dc1b20
{
    virtual ~Base0_dc1b20();  // 00

    void*         unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint64_t unk18;       // 18
};
static_assert(sizeof(Base0_dc1b20) == 0x20, "Base0_dc1b20 size");

struct Object_dc1b20
{
    virtual bool Functiondc1b20(Env_dc1b20* a_env, const String_dc1b20& a_name, const Value_dc1b20& a_val, const void* a_flags);  // callee at 0xd13d30

    std::uint8_t   unk08[0x68];  // 08
    FuncRef_dc1b20 func70;       // 70
};
static_assert(offsetof(Object_dc1b20, func70) == 0x70, "Object_dc1b20::func70 offset");

struct Owner_dc1b20 : Base0_dc1b20, Object_dc1b20
{
    bool Functiondc1b20(Env_dc1b20* a_env, const String_dc1b20& a_name, const Value_dc1b20& a_val, const void* a_flags) override;  // compared: 0xdc1b20

    void NotifyUpdate(Context_dc1b20** a_ctx, Env_dc1b20* a_env);  // callee at 0xdc1d10
};
