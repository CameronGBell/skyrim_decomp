// Source exposure: binary-analysis (the pinned image listing only; original stand-in types).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondc0820, Point2F_dc0820, Matrix2D_dc0820, Sprite_dc0820, MouseState_dc0820, MovieRoot_dc0820, Env_dc0820, Value_dc0820, FnCall_dc0820: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Point2F_dc0820
{
    Point2F_dc0820() {}
    Point2F_dc0820(float a_x, float a_y) : x(a_x), y(a_y) {}

    inline void SetPoint(float a_x, float a_y)
    {
        x = a_x;
        y = a_y;
    }

    inline Point2F_dc0820& operator=(const Point2F_dc0820& a_rhs)
    {
        SetPoint(a_rhs.x, a_rhs.y);
        return *this;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2F_dc0820) == 0x08, "Point2F_dc0820 size");

struct Matrix2D_dc0820
{
    Matrix2D_dc0820();                                                                      // callee: 0xd03aa0
    void Transform(Point2F_dc0820* a_out, const Point2F_dc0820& a_in) const;                // callee: 0xd03e90

    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_dc0820) == 0x18, "Matrix2D_dc0820 size");

struct Sprite_dc0820
{
    void GetWorldMatrix(Matrix2D_dc0820* a_out) const;  // callee: 0xd35960
};

struct MouseState_dc0820
{
    std::uint64_t  unk00[4];   // 00
    Point2F_dc0820 lastPos20;  // 20
    std::uint64_t  unk28;      // 28
};
static_assert(offsetof(MouseState_dc0820, lastPos20) == 0x20, "MouseState_dc0820::lastPos20");
static_assert(sizeof(MouseState_dc0820) == 0x30, "MouseState_dc0820 size");

struct MovieRoot_dc0820
{
    virtual void          Slot00();
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual void          Slot09();
    virtual void          Slot10();
    virtual void          Slot11();
    virtual void          Slot12();
    virtual void          Slot13();
    virtual void          Slot14();
    virtual void          Slot15();
    virtual void          Slot16();
    virtual void          Slot17();
    virtual void          Slot18();
    virtual void          Slot19();
    virtual void          Slot20();
    virtual void          Slot21();
    virtual void          Slot22();
    virtual void          Slot23();
    virtual void          Slot24();
    virtual void          Slot25();
    virtual void          Slot26();
    virtual void          Slot27();
    virtual void          Slot28();
    virtual void          Slot29();
    virtual void          Slot30();
    virtual void          Slot31();
    virtual void          Slot32();
    virtual void          Slot33();
    virtual void          Slot34();
    virtual void          Slot35();
    virtual void          Slot36();
    virtual void          Slot37();
    virtual void          Slot38();
    virtual void          Slot39();
    virtual void          Slot40();
    virtual void          Slot41();
    virtual void          Slot42();
    virtual void          Slot43();
    virtual void          Slot44();
    virtual void          Slot45();
    virtual void          Slot46();
    virtual void          Slot47();
    virtual void          Slot48();
    virtual void          Slot49();
    virtual void          Slot50();
    virtual void          Slot51();
    virtual void          Slot52();
    virtual void          Slot53();
    virtual void          Slot54();
    virtual void          Slot55();
    virtual void          Slot56();
    virtual std::uint32_t GetMouseCursorCount() const;  // 0x1C8

    void* GetTopMostEntity(const Point2F_dc0820& a_pt, std::uint32_t a_mouseIdx, bool a_testAll, void* a_ignore);  // callee: 0xd48ea0

    inline const MouseState_dc0820* GetMouseState(std::uint32_t a_index) const
    {
        return a_index >= 4u ? nullptr : &mouseStates9A8[a_index];
    }

    std::uint64_t     unk08[10];         // 008
    Sprite_dc0820*    level0_58;         // 058
    std::uint8_t      unk60[0x948];      // 060
    MouseState_dc0820 mouseStates9A8[4]; // 9A8
};
static_assert(offsetof(MovieRoot_dc0820, level0_58) == 0x58, "MovieRoot_dc0820::level0_58");
static_assert(offsetof(MovieRoot_dc0820, mouseStates9A8) == 0x9A8, "MovieRoot_dc0820::mouseStates9A8");

struct Env_dc0820
{
    MovieRoot_dc0820* GetMovieRoot() const;  // callee: 0xd27d70
};

struct Value_dc0820
{
    void   DropRefs();                              // callee: 0xd0cd70
    void   SetAsCharacter(void* a_ch);              // callee: 0xd0d5c0
    bool   ToBool(Env_dc0820* a_env) const;         // callee: 0xd0dde0
    double ToNumber(Env_dc0820* a_env) const;       // callee: 0xd0e090

    inline void SetUndefined()
    {
        DropRefs();
        type00 = 0;
    }

    inline bool IsBoolean() const { return type00 == 2; }

    std::uint8_t type00;  // 00
};

struct FnCall_dc0820
{
    Value_dc0820* Arg(std::uint32_t a_index) const;  // callee: 0xd0c7f0

    std::uint64_t unk00;     // 00
    Value_dc0820* result08;  // 08
    std::uint64_t unk10[4];  // 10
    Env_dc0820*   env30;     // 30
    std::int32_t  nargs38;   // 38
};
static_assert(offsetof(FnCall_dc0820, result08) == 0x08, "FnCall_dc0820::result08");
static_assert(offsetof(FnCall_dc0820, env30) == 0x30, "FnCall_dc0820::env30");
static_assert(offsetof(FnCall_dc0820, nargs38) == 0x38, "FnCall_dc0820::nargs38");

void Functiondc0820(const FnCall_dc0820& a_fn);  // compared: 0xdc0820
