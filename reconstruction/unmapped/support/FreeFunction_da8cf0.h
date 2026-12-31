// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionda8cf0, StringNode_da8cf0, StringManager_da8cf0, GlobalCtx_da8cf0, StringContext_da8cf0, Env_da8cf0, String_da8cf0, Value_da8cf0, Base00_da8cf0, ObjectInterface_da8cf0, Object_da8cf0, Size_da8cf0, Rect_da8cf0, kNameX_da8cf0, kNameY_da8cf0, kNameWidth_da8cf0, kNameHeight_da8cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_da8cf0
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StringNode_da8cf0, refCount) == 0x10, "StringNode_da8cf0::refCount offset");

struct String_da8cf0
{
    explicit String_da8cf0(StringNode_da8cf0* a_node) :
        node(a_node)
    {
        ++node->refCount;
    }

    ~String_da8cf0()
    {
        node->Release();
    }

    StringNode_da8cf0* node;  // 00
};
static_assert(sizeof(String_da8cf0) == 0x08, "String_da8cf0 size");

struct StringManager_da8cf0
{
    StringNode_da8cf0* CreateConstStringNode(const char* a_str, std::size_t a_len, std::uint32_t a_flags);  // callee at 0xd09b20

    String_da8cf0 CreateConstString(const char* a_str, std::size_t a_len)
    {
        return String_da8cf0(CreateConstStringNode(a_str, a_len, 0));
    }
};

struct GlobalCtx_da8cf0
{
    std::uint8_t          unk000[0x4F8];  // 000
    StringManager_da8cf0* stringManager;  // 4F8
};
static_assert(offsetof(GlobalCtx_da8cf0, stringManager) == 0x4F8, "GlobalCtx_da8cf0::stringManager offset");

struct StringContext_da8cf0
{
    String_da8cf0 CreateConstString(const char* a_str, std::size_t a_len) const
    {
        return globalCtx->stringManager->CreateConstString(a_str, a_len);
    }

    GlobalCtx_da8cf0* globalCtx;  // 00
};

struct Env_da8cf0
{
    std::uint8_t         unk00[0xF0];  // 00
    StringContext_da8cf0 ctx;          // F0
};
static_assert(offsetof(Env_da8cf0, ctx) == 0xF0, "Env_da8cf0::ctx offset");

struct Value_da8cf0
{
    Value_da8cf0() :
        type(0)
    {}

    ~Value_da8cf0();  // callee at 0xd0be30

    double ToNumber(Env_da8cf0* a_env) const;  // callee at 0xd0e090

    std::uint8_t  type;   // 00
    std::uint8_t  unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Value_da8cf0) == 0x20, "Value_da8cf0 size");

struct Base00_da8cf0
{
    virtual ~Base00_da8cf0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base00_da8cf0) == 0x20, "Base00_da8cf0 size");

extern const char kNameX_da8cf0[];       // 0x1a28fc0
extern const char kNameY_da8cf0[];       // 0x1a28fc4
extern const char kNameWidth_da8cf0[];   // 0x18448e8
extern const char kNameHeight_da8cf0[];  // 0x1844928

struct ObjectInterface_da8cf0
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot0A();  // 50
    virtual bool GetMember(StringContext_da8cf0* a_ctx, const String_da8cf0& a_name, Value_da8cf0* a_outVal);  // 58

    void GetProperties(StringContext_da8cf0* a_ctx, Value_da8cf0 a_params[4])
    {
        GetMember(a_ctx, a_ctx->CreateConstString(kNameX_da8cf0, 1), &a_params[0]);
        GetMember(a_ctx, a_ctx->CreateConstString(kNameY_da8cf0, 1), &a_params[1]);
        GetMember(a_ctx, a_ctx->CreateConstString(kNameWidth_da8cf0, 5), &a_params[2]);
        GetMember(a_ctx, a_ctx->CreateConstString(kNameHeight_da8cf0, 6), &a_params[3]);
    }
};

struct Size_da8cf0
{
    Size_da8cf0(double a_width, double a_height) :
        width(a_width),
        height(a_height)
    {}

    double width;   // 00
    double height;  // 08
};

struct Rect_da8cf0
{
    void SetRect(double a_left, double a_top, double a_right, double a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    void SetRect(double a_left, double a_top, const Size_da8cf0& a_size)
    {
        SetRect(a_left, a_top, a_left + a_size.width, a_top + a_size.height);
    }

    double left;    // 00
    double top;     // 08
    double right;   // 10
    double bottom;  // 18
};
static_assert(sizeof(Rect_da8cf0) == 0x20, "Rect_da8cf0 size");

struct Object_da8cf0 : public Base00_da8cf0, public ObjectInterface_da8cf0
{
};

void Functionda8cf0(Object_da8cf0& a_obj, Env_da8cf0* a_env, Rect_da8cf0* a_outRect);  // compared: 0xda8cf0
