// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Invocation_d16900, Cleanup, PopCall, Object_d16900, Interface_d16900, Ref_d16900, Env_d16900, Name_d16900, Function_d16900, Scopes_d16900, CallStack_d16900, Registers_d16900, Global_d16900, Value_d16900: GUESS(low) STANDIN; the saved scope depth and register count drive the teardown.
#pragma once

#include <cstdint>
#include <cstddef>

struct Ref_d16900
{
    void OnRelease();  // callee at 0xcf6c80

    // Only the low bits participate in reference counting.
    inline void Release()
    {
        constexpr unsigned kCount = 0x3FFFFFF;
        if (refs & kCount) {
            --refs;
            OnRelease();
        }
    }

    virtual ~Ref_d16900();
    std::uint64_t unk08;
    unsigned refs;
    std::uint64_t unk18;
};

struct Value_d16900
{
    ~Value_d16900();  // callee at 0xd0be30
    // An undefined value has no payload to initialize.
    inline Value_d16900() : kind(0) {}
    std::uint8_t kind;
    std::uint64_t unk08[3];
};

struct Interface_d16900
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual bool IsBaseClass();
};

struct Object_d16900 : Ref_d16900, Interface_d16900
{
    void RestorePrototype();  // callee at 0xd17660
};

struct Function_d16900
{
    std::uint8_t unk00[0xC8];
    std::uint16_t flags;
    unsigned char type;
    unsigned char registerCount;
};

struct Name_d16900;
struct Global_d16900
{
    std::uint8_t unk00[0x1F8];
    Name_d16900* thisName;
    Name_d16900* argumentsName;
};

struct CallStack_d16900
{
    void PopPage();  // callee at 0xd17220
    Ref_d16900** top;
    Ref_d16900** begin;
};

struct Registers_d16900
{
    void Resize(std::size_t size);  // callee at 0xd17710
    Value_d16900* data;
    std::size_t size;
};

struct Scopes_d16900
{
    void Resize(Scopes_d16900* owner, std::size_t count);  // callee at 0xd177d0

    // Restore the saved depth and clear any newly exposed slots.
    inline void Restore(std::size_t count)
    {
        const auto old = size;
        Resize(this, count);
        if (count > old) {
            auto* slot = data + old;
            for (auto n = count - old; n; --n) {
                *slot++ = nullptr;
            }
        }
    }

    Ref_d16900** data;
    std::size_t size;
};

struct Env_d16900
{
    void SetLocal(Name_d16900* const& name, const Value_d16900& value);  // callee at 0xd2e140
    void PopFrame();  // callee at 0xd2d5b0

    std::uint8_t unk00[0xD0];
    Registers_d16900 registers;
    std::uint8_t unkE0[0x10];
    Global_d16900* global;
    std::uint64_t unkF8;
    CallStack_d16900 stack;
    std::uint8_t unk110[0x78];
    Scopes_d16900 scopes;
};

struct Invocation_d16900
{
    void Cleanup();

    // Unwind a call only if its environment is still attached after frame cleanup.
    inline static void PopCall(Env_d16900* env)
    {
        if (env) {
            auto& stack = env->stack;
            if (*stack.top) {
                (*stack.top)->Release();
            }
            --stack.top;
            if (stack.top < stack.begin) {
                stack.PopPage();
            }
        }
    }

    Function_d16900* function;
    Env_d16900* env;
    std::uint8_t unk10[0x30];
    Object_d16900* receiver;
    Env_d16900* frame;
    unsigned scopeDepth;
};
