// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Target_8232f0, Owner_8232f0, g_scale_8232f0, Function8232f0, VFunc0, VFunc1, VFunc2, VFunc3, VFunc4, VFunc5, VFunc6, VFunc7, VFunc8, VFunc9, VFunc10, VFunc11, unk08, unk10, unk18, unk00, unk1C, unk20, unk24, unk28, a_target: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Target_8232f0
{
public:
    virtual void  VFunc0();   // 00
    virtual void  VFunc1();   // 08
    virtual void  VFunc2();   // 10
    virtual void  VFunc3();   // 18
    virtual void  VFunc4();   // 20
    virtual void  VFunc5();   // 28
    virtual float VFunc6();   // 30
    virtual void  VFunc7();   // 38
    virtual void  VFunc8();   // 40
    virtual void  VFunc9();   // 48
    virtual void  VFunc10();  // 50
    virtual int   VFunc11();  // 58

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    float         unk18;  // 18
};
static_assert(offsetof(Target_8232f0, unk18) == 0x18, "Target_8232f0::unk18 offset");

class Owner_8232f0
{
public:
    bool Function8232f0(Target_8232f0* a_target);  // compared: 0x8232f0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    float         unk1C;  // 1C
    std::uint32_t unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
};
static_assert(offsetof(Owner_8232f0, unk28) == 0x28, "Owner_8232f0::unk28 offset");

extern float g_scale_8232f0;  // data at 0x20a3430
