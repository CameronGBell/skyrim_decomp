// Source exposure: mixed (names and helper shapes from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; RTTI names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, NiAVObject, NiInterpolator: EXE_RTTI
// ImageSpaceModifierData, animatable, duration, useTargetForRadialBlur, radialBlurCenter, useTargetForDepthOfField, hdr, cinematic, blurRadius, doubleVisionStrength, tintColor, fadeColor, radialBlurStrength, radialBlurRampUp, radialBlurStart, radialBlurRampDown, radialBlurDownStart, depthOfFieldStrength, depthOfFieldDistance, depthOfFieldRange, motionBlurStrength, UpdateWorldBound, worldBound, Update2, Update5, x, y, z, red, green, blue, alpha, center, radius, NiColorA, NiPoint2, NiPoint3, NiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Tint, amount, fade, depthOfField, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESImageSpaceModifier::Function2a6fb0, g_defaultAge, NiBound::Function14eed20, Global333d40a0, g_global333d40a0: from the merged units that call or hold them
// Function14eed40, Function14eeca0, ImageSpaceBaseData_2a6fb0, ModifierEffects_2a6fb0, depthOfFieldData, depthOfFieldMode, depthOfFieldFocus, g_multAddDefault207b7d8, a_out, a_point, a_other, a_age, a_strength, a_target, a_time, a_value, a_multiply, a_add, a_effects, unk00, unk08, unk104, unk1A8, unk258: GUESS(low); names chosen here
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E: GUESS(low); unused table slots, named by their place
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25744 resembles NiPoint2::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_5_o2.cpp:461 resembles NiPoint2::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A point on the screen.
struct NiPoint2
{
    NiPoint2() = default;
    NiPoint2& operator=(const NiPoint2& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        return *this;
    }

    float x;
    float y;
};

// A point in the world.
struct NiPoint3
{
    float x;
    float y;
    float z;
};

// A color with its alpha.
struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

// The sphere around a scene object.
struct NiBound
{
    void Function14eed20(NiPoint2* a_out);  // external: 0x14eed20

    NiPoint3 center;
    float radius;
};

// Puts a world point on the screen.
void Function14eed40(const NiPoint3* a_point, NiPoint2* a_out);  // external: 0x14eed40

// A partial view of a scene object: the call that refreshes its bound, and the bound.
class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void UpdateWorldBound();  // 2F

    std::uint8_t unk08[0xDC];
    NiBound worldBound;  // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "world bound offset");

// A partial view of an interpolator: the two calls that read a value at a time.
class NiInterpolator
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual bool Update2(float a_time, void* a_target, NiColorA& a_value);  // 26
    virtual void Slot27();
    virtual void Slot28();
    virtual bool Update5(float a_time, void* a_target, float& a_value);  // 29
};

// The settings an image space starts from, seen here as the runs of values this function walks by index.
class ImageSpaceBaseData_2a6fb0
{
public:
    ImageSpaceBaseData_2a6fb0();  // external: 0x1536a40

    // The strength of a tint and its color.
    struct Tint
    {
        float amount;
        float red;
        float green;
        float blue;
    };

    float hdr[9];           // 00
    float cinematic[3];     // 24
    Tint tint;              // 30
    float depthOfField[4];  // 40
};
static_assert(sizeof(ImageSpaceBaseData_2a6fb0) == 0x50, "image space base data size");

// The sampled effects of a modifier that are handed on next to its two layers of settings.
struct ModifierEffects_2a6fb0
{
    ImageSpaceBaseData_2a6fb0::Tint fade;  // 00
    float blurRadius;                      // 10
    float doubleVisionStrength;            // 14
    float radialBlurStrength;              // 18
    float radialBlurRampUp;                // 1C
    float radialBlurStart;                 // 20
    float radialBlurRampDown;              // 24
    float radialBlurDownStart;             // 28
    NiPoint2 radialBlurCenter;             // 2C
    float depthOfFieldStrength;            // 34
    NiPoint2 depthOfFieldFocus;            // 38
    float depthOfFieldMode;                // 40
    float motionBlurStrength;              // 44
};
static_assert(sizeof(ModifierEffects_2a6fb0) == 0x48, "modifier effects size");

// The object that receives the sampled values. The merged unit unmapped/support/Obj14eeca0.h declares the
// same function with four untyped arguments.
struct Global333d40a0
{
    void Function14eeca0(ImageSpaceBaseData_2a6fb0* a_multiply, ImageSpaceBaseData_2a6fb0* a_add,
                         ModifierEffects_2a6fb0* a_effects, float a_strength);  // external: 0x14eeca0
};

extern Global333d40a0* g_global333d40a0;  // external: 0x33d40a0

// The current image space time; the merged caller uses it when an instance has no start time yet.
extern float g_defaultAge;  // external: 0x31a5810

// The values a track layer keeps when it has no interpolator: one for multiplying, zero for adding.
extern const float g_multAddDefault207b7d8[2];  // external: 0x207b7d8

// The plain settings of a modifier that this function reads.
struct ImageSpaceModifierData
{
    bool animatable;                  // 00
    float duration;                   // 04
    std::uint8_t unk08[0xC0];         // 08
    bool useTargetForRadialBlur;      // C8
    NiPoint2 radialBlurCenter;        // CC
    std::uint8_t depthOfFieldData[0xC]; // D4
    bool useTargetForDepthOfField;    // E0
    std::uint8_t depthOfFieldMode;    // E1
};

// A partial view of the modifier form: its settings and one interpolator per animated value.
class TESImageSpaceModifier
{
public:
    // Samples every track of the modifier at its age and sends the weighted result on.
    void Function2a6fb0(float a_age, float a_strength, NiAVObject* a_target);

    std::uint8_t unk00[0x20];                  // 00
    ImageSpaceModifierData data;            // 20
    std::uint8_t unk104[0x14];                 // 104
    NiInterpolator* hdr[9][2];                 // 118
    std::uint8_t unk1A8[0x80];                 // 1A8
    NiInterpolator* cinematic[3][2];           // 228
    std::uint8_t unk258[0x10];                 // 258
    NiInterpolator* blurRadius;                // 268
    NiInterpolator* doubleVisionStrength;      // 270
    NiInterpolator* tintColor;                 // 278
    NiInterpolator* fadeColor;                 // 280
    NiInterpolator* radialBlurStrength;        // 288
    NiInterpolator* radialBlurRampUp;          // 290
    NiInterpolator* radialBlurStart;           // 298
    NiInterpolator* radialBlurRampDown;        // 2A0
    NiInterpolator* radialBlurDownStart;       // 2A8
    NiInterpolator* depthOfFieldStrength;      // 2B0
    NiInterpolator* depthOfFieldDistance;      // 2B8
    NiInterpolator* depthOfFieldRange;         // 2C0
    NiInterpolator* motionBlurStrength;        // 2C8
};
static_assert(offsetof(TESImageSpaceModifier, hdr) == 0x118, "hdr tracks offset");
static_assert(offsetof(TESImageSpaceModifier, cinematic) == 0x228, "cinematic tracks offset");
static_assert(offsetof(TESImageSpaceModifier, motionBlurStrength) == 0x2C8, "motion blur track offset");
