// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty_152d1e0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSWaterShaderProperty, whose functions surround this one
// AddTechniques, GetLightTechnique, a_techniques, a_lights, a_flags: GUESS(low)
// TechniqueFlag, TechniqueType, kVertexColors, kTexCoords, kUnk*, kTypeShift, kMaxLights, kVariantCount, kTypeCount, kBaseCount: GUESS(low)
// kBlendNormals, kCubemapReflections, kFlowmap, kReflections: GUESS(low)
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_151d0d0.h"

class BSWaterShaderProperty_152d1e0
{
public:
    // The low bits of a water technique, as GetRenderPasses (0x152c700) sets them.
    enum TechniqueFlag : std::uint32_t
    {
        kVertexColors = 0x1,
        kTexCoords = 0x2,
        kReflections = 0x4,
        kUnk8 = 0x8,
        kUnk40 = 0x40,
        kCubemapReflections = 0x100,
        kFlowmap = 0x200,
        kBlendNormals = 0x400,
    };

    // The bits above the flags: a number of extra lights up to kMaxLights, or one of the special kinds of water.
    enum TechniqueType : std::uint32_t
    {
        kUnderwater = 8,
        kUnk9 = 9,
    };

    static constexpr std::uint32_t kTypeShift = 11;
    static constexpr std::uint32_t kMaxLights = 7;
    static constexpr std::uint32_t kVariantCount = 1 << kTypeShift;
    static constexpr std::uint32_t kTypeCount = 12;
    static constexpr std::uint32_t kBaseCount = 4;

    static void AddTechniques(ShaderTable_151d0d0* a_techniques);  // compared: 0x152d1e0

private:
    // The technique for extra lights. GetRenderPasses builds its light pass with the same limit, from a count
    // taken from the scene; the limit has its effect there.
    static std::uint32_t GetLightTechnique(std::uint32_t a_lights, std::uint32_t a_flags)
    {
        if (a_lights > kMaxLights) {
            a_lights = kMaxLights;
        }
        return (a_lights << kTypeShift) | a_flags;
    }
};
