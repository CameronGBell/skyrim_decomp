// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Vec2_dc06b0, PointPair_dc06b0, MouseState_dc06b0, MovieRoot_dc06b0, Heap_dc06b0, GlobalCtx_dc06b0, Env_dc06b0, PointObj_dc06b0, PointPtr_dc06b0, Value_dc06b0, FnCall_dc06b0, Functiondc06b0: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

struct Vec2_dc06b0
{
    float x;  // 00
    float y;  // 04
};

struct PointPair_dc06b0
{
    double x;  // 00
    double y;  // 08
};

struct MouseState_dc06b0
{
    std::uint8_t  unk00[0x20];
    Vec2_dc06b0   pos20;
    std::uint64_t unk28;
};
static_assert(sizeof(MouseState_dc06b0) == 0x30, "MouseState_dc06b0 size");
static_assert(offsetof(MouseState_dc06b0, pos20) == 0x20, "MouseState_dc06b0::pos20 offset");

class MovieRoot_dc06b0
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual std::uint32_t GetMouseCount() const;  // slot 0x39 (offset 0x1C8)

    const MouseState_dc06b0* GetMouseState(std::uint32_t a_index) const
    {
        return (a_index >= 4u) ? nullptr : &mouseStates9A8[a_index];
    }

    std::uint8_t      unk008[0x9A0];
    MouseState_dc06b0 mouseStates9A8[4];
};
static_assert(offsetof(MovieRoot_dc06b0, mouseStates9A8) == 0x9A8, "MovieRoot_dc06b0::mouseStates9A8 offset");

class Heap_dc06b0
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // slot 0x0A (offset 0x50)
};

struct GlobalCtx_dc06b0
{
    std::uint8_t unk000[0x520];
    Heap_dc06b0* heap520;
};
static_assert(offsetof(GlobalCtx_dc06b0, heap520) == 0x520, "GlobalCtx_dc06b0::heap520 offset");

struct Env_dc06b0
{
    MovieRoot_dc06b0* GetMovieRoot();

    std::uint8_t      unk00[0xF0];
    GlobalCtx_dc06b0* contextF0;
};
static_assert(offsetof(Env_dc06b0, contextF0) == 0xF0, "Env_dc06b0::contextF0 offset");

struct PointObj_dc06b0
{
    explicit PointObj_dc06b0(Env_dc06b0* a_env);

    void SetNumbers(Env_dc06b0* a_env, const PointPair_dc06b0* a_pair);
    void ReleaseInternal();

    std::uint8_t  unk00[0x10];
    std::uint32_t refCount10;
    std::uint8_t  unk14[0x54];
};
static_assert(sizeof(PointObj_dc06b0) == 0x68, "PointObj_dc06b0 size");
static_assert(offsetof(PointObj_dc06b0, refCount10) == 0x10, "PointObj_dc06b0::refCount10 offset");

struct PointPtr_dc06b0
{
    PointPtr_dc06b0() : ptr(nullptr) {}

    ~PointPtr_dc06b0()
    {
        if (ptr) {
            if ((ptr->refCount10 & 0x3FFFFFFu) != 0) {
                --ptr->refCount10;
                ptr->ReleaseInternal();
            }
        }
    }

    PointObj_dc06b0* ptr;
};

struct Value_dc06b0
{
    void   DropRefs();
    double ToNumber(Env_dc06b0* a_env) const;
    void   SetAsObject(PointObj_dc06b0* a_obj);

    void SetUndefined()
    {
        DropRefs();
        type00 = 0;
    }

    std::uint8_t type00;
};

struct FnCall_dc06b0
{
    Value_dc06b0* Arg(std::int32_t a_index);

    std::uint8_t  unk00[0x08];
    Value_dc06b0* result08;
    std::uint8_t  unk10[0x20];
    Env_dc06b0*   env30;
    std::int32_t  numArgs38;
};
static_assert(offsetof(FnCall_dc06b0, result08) == 0x08, "FnCall_dc06b0::result08 offset");
static_assert(offsetof(FnCall_dc06b0, env30) == 0x30, "FnCall_dc06b0::env30 offset");
static_assert(offsetof(FnCall_dc06b0, numArgs38) == 0x38, "FnCall_dc06b0::numArgs38 offset");

void Functiondc06b0(FnCall_dc06b0* a_fn);  // compared: 0xdc06b0
