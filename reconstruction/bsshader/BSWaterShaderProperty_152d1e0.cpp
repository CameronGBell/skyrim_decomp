// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152d1e0 BSWaterShaderProperty_152d1e0::AddTechniques
// CI hash: 0x152d1e0 ?AddTechniques@BSWaterShaderProperty_152d1e0@@SAXPEAVShaderTable_151d0d0@@@Z
// Adapted bodies: none
#include "BSWaterShaderProperty_152d1e0.h"

// Lists the techniques the water can ask for: every variant without extra lights, then the variants of each type.
void BSWaterShaderProperty_152d1e0::AddTechniques(ShaderTable_151d0d0* a_techniques)
{
    for (std::uint32_t flags = 0; flags < kVariantCount; ++flags) {
        a_techniques->RegisterVariant_14e8390(flags);
    }

    for (std::uint32_t type = 1; type < kTypeCount; ++type) {
        for (std::uint32_t base = 0; base < kBaseCount; ++base) {
            const std::uint32_t technique = (type << kTypeShift) | base;
            switch (type) {
            case kUnderwater:
                a_techniques->RegisterVariant_14e8390(technique);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kFlowmap);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kFlowmap);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kCubemapReflections | kFlowmap);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kFlowmap | kBlendNormals);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kFlowmap | kBlendNormals);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kCubemapReflections | kFlowmap | kBlendNormals);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kUnk40 | kCubemapReflections);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kUnk40 | kCubemapReflections | kFlowmap);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kUnk40 | kCubemapReflections | kFlowmap | kBlendNormals);
                a_techniques->RegisterVariant_14e8390(technique | kUnk8 | kReflections | kCubemapReflections);
                break;
            case kUnk9:
                a_techniques->RegisterVariant_14e8390(technique);
                a_techniques->RegisterVariant_14e8390(technique | kReflections);
                a_techniques->RegisterVariant_14e8390(technique | kReflections | kCubemapReflections);
                break;
            default:
                a_techniques->RegisterVariant_14e8390(technique);
                break;
            }

            for (std::uint32_t lights = 0; lights < kMaxLights; ++lights) {
                a_techniques->RegisterVariant_14e8390(GetLightTechnique(lights, base));
                a_techniques->RegisterVariant_14e8390(GetLightTechnique(lights, base | kUnk40));
            }
        }
    }
}
