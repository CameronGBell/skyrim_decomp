// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EffectData_154c400, Geometry_154c400, RenderPass_154c400, ConstantGroup_154c400, ShaderDesc_154c400, ShadowScene_154c400, Function154c400: GUESS(low) STANDIN
// g_shaderDesc_20cff48, g_excludedGeom_33d3ca0, g_shadowScene_20d68b0, g_minDist_20d6950, g_maxDist_20d6954: GUESS(low) STANDIN
// FastSqrt, distSq, weight, factor, curValue, prevValue, Slot00, Slot63, geometry, constants, slot54, slot55, param304, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectData_154c400
{
    static float FastSqrt(float a_value)
    {
        const float half = a_value * 0.5f;
        union
        {
            float        f;
            std::int32_t i;
        } conv;
        conv.f = a_value;
        conv.i = 0x5F3759DF - (conv.i >> 1);
        const float y = conv.f;
        return (1.5f - half * y * y) * y * a_value;
    }

    std::uint8_t unk00[0x158];  // 000
    float        distSq;        // 158
    float        weight;        // 15C
    float        factor;        // 160
    float        curValue;      // 164
    float        prevValue;     // 168
};
static_assert(offsetof(EffectData_154c400, distSq) == 0x158, "EffectData_154c400::distSq offset");
static_assert(offsetof(EffectData_154c400, prevValue) == 0x168, "EffectData_154c400::prevValue offset");

class Geometry_154c400
{
public:
    virtual ~Geometry_154c400();                  // 00
    virtual void               Slot01();          // 01
    virtual void               Slot02();          // 02
    virtual void               Slot03();          // 03
    virtual void               Slot04();          // 04
    virtual void               Slot05();          // 05
    virtual void               Slot06();          // 06
    virtual void               Slot07();          // 07
    virtual void               Slot08();          // 08
    virtual void               Slot09();          // 09
    virtual void               Slot10();          // 0A
    virtual void               Slot11();          // 0B
    virtual void               Slot12();          // 0C
    virtual void               Slot13();          // 0D
    virtual void               Slot14();          // 0E
    virtual void               Slot15();          // 0F
    virtual void               Slot16();          // 10
    virtual void               Slot17();          // 11
    virtual void               Slot18();          // 12
    virtual void               Slot19();          // 13
    virtual void               Slot20();          // 14
    virtual void               Slot21();          // 15
    virtual void               Slot22();          // 16
    virtual void               Slot23();          // 17
    virtual void               Slot24();          // 18
    virtual void               Slot25();          // 19
    virtual void               Slot26();          // 1A
    virtual void               Slot27();          // 1B
    virtual void               Slot28();          // 1C
    virtual void               Slot29();          // 1D
    virtual void               Slot30();          // 1E
    virtual void               Slot31();          // 1F
    virtual void               Slot32();          // 20
    virtual void               Slot33();          // 21
    virtual void               Slot34();          // 22
    virtual void               Slot35();          // 23
    virtual void               Slot36();          // 24
    virtual void               Slot37();          // 25
    virtual void               Slot38();          // 26
    virtual void               Slot39();          // 27
    virtual void               Slot40();          // 28
    virtual void               Slot41();          // 29
    virtual void               Slot42();          // 2A
    virtual void               Slot43();          // 2B
    virtual void               Slot44();          // 2C
    virtual void               Slot45();          // 2D
    virtual void               Slot46();          // 2E
    virtual void               Slot47();          // 2F
    virtual void               Slot48();          // 30
    virtual void               Slot49();          // 31
    virtual void               Slot50();          // 32
    virtual void               Slot51();          // 33
    virtual void               Slot52();          // 34
    virtual void               Slot53();          // 35
    virtual void               Slot54();          // 36
    virtual void               Slot55();          // 37
    virtual void               Slot56();          // 38
    virtual void               Slot57();          // 39
    virtual void               Slot58();          // 3A
    virtual void               Slot59();          // 3B
    virtual void               Slot60();          // 3C
    virtual void               Slot61();          // 3D
    virtual void               Slot62();          // 3E
    virtual EffectData_154c400* Slot63();         // 3F (0x1F8)
};

struct RenderPass_154c400
{
    std::uint8_t      unk00[0x60];  // 00
    Geometry_154c400* geometry;     // 60
};
static_assert(offsetof(RenderPass_154c400, geometry) == 0x60, "RenderPass_154c400::geometry offset");

struct ConstantGroup_154c400
{
    std::uint64_t unk00;      // 00
    float*        constants;  // 08
};
static_assert(offsetof(ConstantGroup_154c400, constants) == 0x08, "ConstantGroup_154c400::constants offset");

struct ShaderDesc_154c400
{
    std::uint8_t unk00[0x54];  // 00
    std::uint8_t slot54;       // 54
    std::uint8_t slot55;       // 55
};
static_assert(offsetof(ShaderDesc_154c400, slot54) == 0x54, "ShaderDesc_154c400::slot54 offset");
static_assert(offsetof(ShaderDesc_154c400, slot55) == 0x55, "ShaderDesc_154c400::slot55 offset");

struct ShadowScene_154c400
{
    std::uint8_t unk00[0x304];  // 000
    float        param304;      // 304
};
static_assert(offsetof(ShadowScene_154c400, param304) == 0x304, "ShadowScene_154c400::param304 offset");

extern ShaderDesc_154c400*  g_shaderDesc_20cff48;
extern Geometry_154c400*    g_excludedGeom_33d3ca0;
extern ShadowScene_154c400* g_shadowScene_20d68b0;
extern float                g_minDist_20d6950;
extern float                g_maxDist_20d6954;

void Function154c400(ConstantGroup_154c400* a_group, const RenderPass_154c400* a_pass);  // compared: 0x154c400
