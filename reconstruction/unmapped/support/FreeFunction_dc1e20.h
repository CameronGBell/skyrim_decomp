// Source exposure: mixed (the pinned image listing; community and CrashLogger PDB declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiondc1e20, StringNode_dc1e20, StringHandle_dc1e20, RefObj_dc1e20, GcPtr_dc1e20, Heap_dc1e20, g_heap_dc1e20, CharHandle_dc1e20, HandlePtr_dc1e20, Character_dc1e20, CharPtr_dc1e20, FunctionRef_dc1e20, Env_dc1e20, MovieRoot_dc1e20, Value_dc1e20, FnCall_dc1e20: GUESS(low) STANDIN
// GRefCountImplCore, GRefCountNTSImpl: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

struct StringNode_dc1e20
{
    void ReleaseNode();  // callee at 0xd0a7e0

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StringNode_dc1e20, refCount) == 0x10, "StringNode_dc1e20::refCount offset");

struct StringHandle_dc1e20
{
    ~StringHandle_dc1e20()
    {
        StringNode_dc1e20* const n = node;
        if (--n->refCount == 0) {
            n->ReleaseNode();
        }
    }

    StringNode_dc1e20* node;  // 00
};

struct RefObj_dc1e20
{
    void ReleaseSlow();  // callee at 0xcf6c80

    void AddRef()
    {
        refCount = (refCount + 1) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if (refCount & 0x3FFFFFFu) {
            --refCount;
            ReleaseSlow();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(RefObj_dc1e20, refCount) == 0x10, "RefObj_dc1e20::refCount offset");

struct GcPtr_dc1e20
{
    GcPtr_dc1e20() :
        ptr(nullptr)
    {}

    ~GcPtr_dc1e20()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    void Set(RefObj_dc1e20* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    RefObj_dc1e20* ptr;  // 00
};

class Heap_dc1e20
{
public:
    virtual void Slot00();             // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void Slot08();             // 08
    virtual void Slot09();             // 09
    virtual void Slot0A();             // 0A
    virtual void Slot0B();             // 0B
    virtual void Free(void* a_block);  // 0C
};

extern Heap_dc1e20* g_heap_dc1e20;  // data at 0x3275ae0

struct CharHandle_dc1e20
{
    ~CharHandle_dc1e20();  // callee at 0xd30920

    static void operator delete(void* a_block)
    {
        g_heap_dc1e20->Free(a_block);
    }

    void Release()
    {
        --refCount;
        if (refCount <= 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

struct HandlePtr_dc1e20
{
    HandlePtr_dc1e20() :
        ptr(nullptr)
    {}

    ~HandlePtr_dc1e20()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    void Set(CharHandle_dc1e20* a_ptr)
    {
        if (a_ptr) {
            ++a_ptr->refCount;
        }
        ptr = a_ptr;
    }

    CharHandle_dc1e20* ptr;  // 00
};

class Character_dc1e20 : public GRefCountNTSImpl
{
public:
    CharHandle_dc1e20* CreateHandle();  // callee at 0xd31c90

    CharHandle_dc1e20* GetHandle()
    {
        return handle ? handle : CreateHandle();
    }

    std::uint8_t       unk10[0xC0];  // 10
    CharHandle_dc1e20* handle;       // D0
};
static_assert(offsetof(Character_dc1e20, handle) == 0xD0, "Character_dc1e20::handle offset");

struct CharPtr_dc1e20
{
    explicit CharPtr_dc1e20(Character_dc1e20* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    ~CharPtr_dc1e20()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Character_dc1e20* ptr;  // 00
};

struct FunctionRef_dc1e20
{
    ~FunctionRef_dc1e20()
    {
        if ((flags & 2) == 0 && func) {
            func->Release();
        }
        func = nullptr;
        if ((flags & 1) == 0 && localFrame) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    RefObj_dc1e20* func;        // 00
    RefObj_dc1e20* localFrame;  // 08
    std::uint8_t   flags;       // 10
};
static_assert(offsetof(FunctionRef_dc1e20, flags) == 0x10, "FunctionRef_dc1e20::flags offset");

class MovieRoot_dc1e20
{
public:
    void RegisterCallback(const StringHandle_dc1e20& a_name, CharHandle_dc1e20* a_charHandle, RefObj_dc1e20* a_obj, const FunctionRef_dc1e20& a_func);  // callee at 0xd41b80
};

class Env_dc1e20
{
public:
    MovieRoot_dc1e20* GetMovieRoot();  // callee at 0xd27d70
};

struct Value_dc1e20
{
    void                DropRefs();                                                                   // callee at 0xd0cd70
    StringHandle_dc1e20 ToStringEx(Env_dc1e20* a_env, std::int32_t a_precision, bool a_flag);         // callee at 0xd0ead0
    FunctionRef_dc1e20  ToFunction(Env_dc1e20* a_env);                                                // callee at 0xd0df40
    Character_dc1e20*   ToCharacter(Env_dc1e20* a_env);                                               // callee at 0xd0dda0
    RefObj_dc1e20*      ToObject(Env_dc1e20* a_env);                                                  // callee at 0xd0e3b0

    StringHandle_dc1e20 ToString(Env_dc1e20* a_env)
    {
        return ToStringEx(a_env, -1, false);
    }

    void SetUndefined()
    {
        DropRefs();
        type = 0;
    }

    void SetBool(bool a_val)
    {
        DropRefs();
        type = 2;
        boolVal = a_val;
    }

    std::uint8_t type;     // 00
    std::uint8_t unk01[7]; // 01
    bool         boolVal;  // 08
};
static_assert(offsetof(Value_dc1e20, boolVal) == 0x08, "Value_dc1e20::boolVal offset");

struct FnCall_dc1e20
{
    Value_dc1e20* Arg(std::uint32_t a_index);  // callee at 0xd0c7f0

    std::uint8_t  unk00[0x08];  // 00
    Value_dc1e20* result;       // 08
    std::uint8_t  unk10[0x20];  // 10
    Env_dc1e20*   env;          // 30
    std::int32_t  nArgs;        // 38
};
static_assert(offsetof(FnCall_dc1e20, result) == 0x08, "FnCall_dc1e20::result offset");
static_assert(offsetof(FnCall_dc1e20, env) == 0x30, "FnCall_dc1e20::env offset");
static_assert(offsetof(FnCall_dc1e20, nArgs) == 0x38, "FnCall_dc1e20::nArgs offset");

void Functiondc1e20(FnCall_dc1e20* a_fn);  // compared: 0xdc1e20
