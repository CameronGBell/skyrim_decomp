// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0x1519cc0 Function1519cc0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_1519cc0.h"

namespace
{
    // guess: shader property flag bit indices consumed when building the lighting shader descriptor.
    enum ShaderFlagBit : std::uint32_t
    {
        kFlag00 = 0,
        kFlag01 = 1,
        kFlag07 = 7,
        kFlag10 = 10,
        kFlag11 = 11,
        kFlag12 = 12,
        kFlag14 = 14,
        kFlag17 = 17,
        kFlag18 = 18,
        kFlag21 = 21,
        kFlag23 = 23,
        kFlag26 = 26,
        kFlag27 = 27,
        kFlag28 = 28,
        kFlag30 = 30,
        kFlag32 = 32,
        kFlag33 = 33,
        kFlag34 = 34,
        kFlag37 = 37,
        kFlag38 = 38,
        kFlag41 = 41,
        kFlag46 = 46,
        kFlag53 = 53,
        kFlag56 = 56,
        kFlag57 = 57,
        kFlag58 = 58,
        kFlag59 = 59,
        kFlag60 = 60,
        kFlag61 = 61,
        kFlag63 = 63,
    };
}

// guess: builds a 32-bit shader descriptor and technique ID from a 64-bit shader property flag mask.
std::uint32_t Function1519cc0(const ShaderProp_1519cc0* a_prop, void* a_unused)
{
    (void)a_unused;
    const std::uint64_t flags = a_prop->flags;

    const std::uint64_t maskVertexColor = ShaderProp_1519cc0::FlagMask(flags, kFlag37);
    const std::uint64_t maskTech0C = ShaderProp_1519cc0::FlagMask(flags, kFlag61);
    const std::uint64_t maskSkinned = ShaderProp_1519cc0::FlagMask(flags, kFlag01);
    const std::uint64_t maskModelSpace = ShaderProp_1519cc0::FlagMask(flags, kFlag12);
    const std::uint64_t maskParallax = ShaderProp_1519cc0::FlagMask(flags, kFlag41);

    const bool useSpecular = (ShaderProp_1519cc0::FlagMask(flags, kFlag00) > 0) || (maskParallax > 0);

    const std::uint64_t maskTech01 = ShaderProp_1519cc0::FlagMask(flags, kFlag07);
    const std::uint64_t maskTech02 = ShaderProp_1519cc0::FlagMask(flags, kFlag38);
    const std::uint64_t maskTech03 = ShaderProp_1519cc0::FlagMask(flags, kFlag11);
    const std::uint64_t maskTech07 = ShaderProp_1519cc0::FlagMask(flags, kFlag28);
    const std::uint64_t maskTech06 = ShaderProp_1519cc0::FlagMask(flags, kFlag18);
    const std::uint64_t maskTech04 = ShaderProp_1519cc0::FlagMask(flags, kFlag10);
    const std::uint64_t maskTech05 = ShaderProp_1519cc0::FlagMask(flags, kFlag21);
    const std::uint64_t maskTech08 = ShaderProp_1519cc0::FlagMask(flags, kFlag14);
    const std::uint64_t maskTech13 = ShaderProp_1519cc0::FlagMask(flags, kFlag46);
    const std::uint64_t maskTech12 = ShaderProp_1519cc0::FlagMask(flags, kFlag33);
    const std::uint64_t maskTech0D = ShaderProp_1519cc0::FlagMask(flags, kFlag34);
    const std::uint64_t maskTech0F = ShaderProp_1519cc0::FlagMask(flags, kFlag63);
    const std::uint64_t maskDesc10 = ShaderProp_1519cc0::FlagMask(flags, kFlag57);
    const std::uint64_t maskDesc11 = ShaderProp_1519cc0::FlagMask(flags, kFlag58);
    const std::uint64_t maskDesc12 = ShaderProp_1519cc0::FlagMask(flags, kFlag59);
    const std::uint64_t maskDesc15 = ShaderProp_1519cc0::FlagMask(flags, kFlag23);
    const std::uint64_t maskTech0B = ShaderProp_1519cc0::FlagMask(flags, kFlag56);
    const std::uint64_t maskDesc16 = ShaderProp_1519cc0::FlagMask(flags, kFlag53);
    const std::uint64_t maskTech10 = ShaderProp_1519cc0::FlagMask(flags, kFlag17);

    const bool useRimOrSoft =
        (ShaderProp_1519cc0::FlagMask(flags, kFlag26) > 0) ||
        (ShaderProp_1519cc0::FlagMask(flags, kFlag27) > 0);
    const bool globalEnabled = g_flag_20d6ce8;
    const bool useShadow60 =
        (ShaderProp_1519cc0::FlagMask(flags, kFlag60) > 0) &&
        (maskTech12 == 0) && (maskTech0D == 0) && (maskTech13 == 0) && (maskTech0F == 0) &&
        globalEnabled;
    const bool useShadow30 =
        (ShaderProp_1519cc0::FlagMask(flags, kFlag30) > 0) &&
        (maskTech12 == 0) && (maskTech0D == 0) && (maskTech13 == 0) && (maskTech0F == 0) &&
        globalEnabled;

    std::uint32_t descriptor = 0;
    if (maskVertexColor > 0) {
        descriptor |= (1U << 0);
    }
    if (maskSkinned > 0) {
        descriptor |= (1U << 1);
    }
    if (maskModelSpace > 0) {
        descriptor |= (1U << 2);
    }
    if (useSpecular) {
        descriptor |= (1U << 9);
    }
    if (maskDesc10 > 0) {
        descriptor |= (1U << 10);
    }
    if (maskDesc11 > 0) {
        descriptor |= (1U << 11);
    }
    if (maskDesc12 > 0) {
        descriptor |= (1U << 12);
    }
    if (maskDesc15 > 0) {
        descriptor |= (1U << 15);
        if (useShadow30) {
            descriptor |= (1U << 19);
        }
    }
    if (maskDesc16 > 0) {
        descriptor |= (1U << 16);
    }
    if (useShadow60 || useShadow30) {
        descriptor |= (1U << 21);
    }
    if (useRimOrSoft) {
        descriptor |= (1U << 20);
        if ((ShaderProp_1519cc0::FlagMask(flags, kFlag32) > 0) && (maskTech06 > 0)) {
            descriptor |= (1U << 15);
        }
    }

    std::uint32_t technique = 0;
    if (maskTech01 > 0) {
        technique = 1;
    }
    if (maskTech02 > 0) {
        technique = 2;
    }
    if ((maskTech03 > 0) && (maskTech07 == 0)) {
        technique = 3;
    }
    if (maskTech04 > 0) {
        technique = 4;
    }
    if (maskTech05 > 0) {
        technique = 5;
    }
    if (maskTech06 > 0) {
        technique = 6;
    }
    if (maskTech07 > 0) {
        technique = 7;
    }
    if (maskTech08 > 0) {
        technique = 8;
    }
    if (maskTech13 > 0) {
        technique = 0x13;
    }
    if (maskTech12 > 0) {
        technique = 0x12;
    }
    if (maskTech0B > 0) {
        technique = 0x0B;
    }
    if (maskTech0C > 0) {
        technique = 0x0C;
    }
    if (maskTech0D > 0) {
        technique = 0x0D;
    }
    if (maskTech0F > 0) {
        technique = 0x0F;
    }
    if ((maskParallax > 0) && (maskDesc15 > 0)) {
        technique = 0x0E;
    }
    if (maskTech10 > 0) {
        technique = 0x10;
    }

    return descriptor | (technique << 24);
}
