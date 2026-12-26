// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1067d50, Vec4_1067d50, Owner_1067d50, ShapeData_1067d50, Shape_1067d50: GUESS(low) STANDIN
// Collidable_1067d50, ResultInfo_1067d50, ResultObj_1067d50, Target_1067d50, Arg_1067d50: GUESS(low) STANDIN
// LookupResult1051b10, CheckMaterial10542b0, g_defaultVec19ba670: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_1067d50
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_1067d50) == 0x10, "Vec4_1067d50 size");

struct Owner_1067d50
{
    std::uint8_t  unknown00[0x230];  // 000
    Vec4_1067d50  vec230;            // 230
};
static_assert(offsetof(Owner_1067d50, vec230) == 0x230, "Owner_1067d50::vec230 offset");

struct ShapeData_1067d50
{
    std::uint8_t  unknown00[0x20];  // 00
    std::uint32_t material20;       // 20
};
static_assert(offsetof(ShapeData_1067d50, material20) == 0x20, "ShapeData_1067d50::material20 offset");

struct Shape_1067d50
{
    std::uint8_t       unknown00[0x10];  // 00
    ShapeData_1067d50* userData10;       // 10
};
static_assert(offsetof(Shape_1067d50, userData10) == 0x10, "Shape_1067d50::userData10 offset");

struct Collidable_1067d50
{
    Shape_1067d50*      shape00;        // 00
    std::uint8_t        unknown08[0x10];  // 08
    Collidable_1067d50* parent18;       // 18
    std::int8_t         ownerOffset20;  // 20
    std::uint8_t        unknown21[0x7];   // 21
    std::uint8_t        type28;         // 28
    std::uint8_t        unknown29[0x3];   // 29
    std::uint32_t       flags2C;        // 2C
};
static_assert(offsetof(Collidable_1067d50, parent18) == 0x18, "Collidable_1067d50::parent18 offset");
static_assert(offsetof(Collidable_1067d50, ownerOffset20) == 0x20, "Collidable_1067d50::ownerOffset20 offset");
static_assert(offsetof(Collidable_1067d50, type28) == 0x28, "Collidable_1067d50::type28 offset");
static_assert(offsetof(Collidable_1067d50, flags2C) == 0x2C, "Collidable_1067d50::flags2C offset");

struct ResultInfo_1067d50
{
    std::uint8_t  unknown00[0x18];  // 00
    std::uint32_t kind18;           // 18
};
static_assert(offsetof(ResultInfo_1067d50, kind18) == 0x18, "ResultInfo_1067d50::kind18 offset");

struct ResultObj_1067d50
{
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void VSlot25();
    virtual void VSlot26();
    virtual void VSlot27();
    virtual void VSlot28();
    virtual void VSlot29();
    virtual void VSlot30();
    virtual void VSlot31();
    virtual void VSlot32();
    virtual void VSlot33();
    virtual void VSlot34();
    virtual void VSlot35();
    virtual void VSlot36();
    virtual void VSlot37();
    virtual void VSlot38();
    virtual void VSlot39();
    virtual void VSlot40();
    virtual void VSlot41();
    virtual void VSlot42();
    virtual void VSlot43();
    virtual void VSlot44();
    virtual void VSlot45();
    virtual void VSlot46();
    virtual void VSlot47();
    virtual void VSlot48();
    virtual void VSlot49();
    virtual void VSlot50();
    virtual void VSlot51();
    virtual void VSlot52();
    virtual void VSlot53();
    virtual std::uint32_t GetMaterial(std::uint32_t a_shapeKey);

    std::uint8_t        unknown08[0x8];  // 08
    ResultInfo_1067d50* info10;          // 10
    std::uint8_t        unknown18[0x8];  // 18
    std::uint32_t       material20;      // 20
    std::uint8_t        unknown24[0x4];  // 24
    std::uint8_t        flag28;          // 28
};
static_assert(offsetof(ResultObj_1067d50, info10) == 0x10, "ResultObj_1067d50::info10 offset");
static_assert(offsetof(ResultObj_1067d50, material20) == 0x20, "ResultObj_1067d50::material20 offset");
static_assert(offsetof(ResultObj_1067d50, flag28) == 0x28, "ResultObj_1067d50::flag28 offset");

struct Target_1067d50
{
    std::uint8_t  unknown00[0x100];   // 000
    Vec4_1067d50  vec100;             // 100
    std::uint8_t  unknown110[0x108];  // 110
    std::uint32_t flags218;           // 218
    std::uint8_t  unknown21C[0xE8];   // 21C
    std::uint32_t material304;        // 304
    std::uint32_t kind308;            // 308
};
static_assert(offsetof(Target_1067d50, vec100) == 0x100, "Target_1067d50::vec100 offset");
static_assert(offsetof(Target_1067d50, flags218) == 0x218, "Target_1067d50::flags218 offset");
static_assert(offsetof(Target_1067d50, material304) == 0x304, "Target_1067d50::material304 offset");
static_assert(offsetof(Target_1067d50, kind308) == 0x308, "Target_1067d50::kind308 offset");

struct Arg_1067d50
{
    std::uint8_t        unknown00[0x30];  // 00
    Collidable_1067d50* collidable30;     // 30
    std::uint32_t       shapeKey38;       // 38
};
static_assert(offsetof(Arg_1067d50, collidable30) == 0x30, "Arg_1067d50::collidable30 offset");
static_assert(offsetof(Arg_1067d50, shapeKey38) == 0x38, "Arg_1067d50::shapeKey38 offset");

extern const Vec4_1067d50 g_defaultVec19ba670;

ResultObj_1067d50* LookupResult1051b10(Collidable_1067d50* a_collidable);
bool CheckMaterial10542b0(std::uint32_t a_material);

void Function1067d50(Target_1067d50* a_self, Arg_1067d50* a_arg);  // compared: 0x1067d50
