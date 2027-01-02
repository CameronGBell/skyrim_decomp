// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: the compared body is adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_2_o2.cpp:471 (TESObjectLAND::GetGrassParameters)
// 0x2afb20 TESObjectLAND::GatherGrassParams
// Adapted bodies: TESObjectLAND::GatherGrassParams from TESObjectLAND::GetGrassParameters of the cited sibling
// threshold, count, layer, node, grass: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kSide, kLeastCover, maxTypes, typeCount, texture, leastPercent: GUESS(low)
#include "TESObjectLAND_2afb20.h"

#include <cstring>

// Lists the kinds of grass that grow around one vertex of a quadrant, each with how dense it is at the vertex and its eight neighbours,
// and returns how many entries were written.
std::uint32_t TESObjectLAND::GatherGrassParams(std::int32_t a_quad, std::int32_t a_vertex, GrassParam* a_params, std::uint32_t a_capacity) const
{
    // Vertices in a row of a quadrant, and the share of a blend texture below which it counts as absent.
    constexpr std::int32_t kSide = 17;
    constexpr std::uint8_t kLeastCover = 25;

    float threshold = g_texturePctThreshold207b8a8.GetFloat();
    if (threshold < 0.0f) {
        threshold = 0.0f;
    }
    // NOTE: original quirk: a share above one becomes 0.9, less than what one itself gives.
    if (threshold > 1.0f) {
        threshold = 0.9f;
    }
    const std::int32_t maxTypes = g_maxGrassTypesPerTexture207b890.data.i;
    std::uint32_t count = 0;

    // The base texture of the quadrant shows where the blend textures leave room.
    if (loadedData->defQuadTextures[a_quad]) {
        LandGrassList* node = loadedData->defQuadTextures[a_quad]->Function2b6f90();
        std::int32_t typeCount = 0;
        for (; node; node = node->next) {
            if (count >= a_capacity || typeCount > maxTypes) {
                break;
            }
            TESGrass* const grass = node->item;
            if (grass) {
                ++typeCount;
                std::memset(&a_params[count], 0, sizeof(a_params[count]));
                a_params[count].modelName = grass->GetModel();
                a_params[count].grassFormID = grass->formID;
                a_params[count].waveOffsetRange = g_waveOffsetRange207ac80.GetFloat();
                a_params[count].wavePeriod = grass->GetWavePeriod();
                a_params[count].colorRange = grass->GetColorRange();
                a_params[count].positionRange = grass->GetPositionRange();
                a_params[count].heightRange = grass->GetHeightRange();
                a_params[count].hasVertexLighting = grass->GetVertexLighting();
                a_params[count].fitsToSlope = grass->GetFitToSlope();
                a_params[count].hasUniformScaling = grass->GetUniformScaling();
                const float density = grass->GetDensity() * 0.01f;
                a_params[count].density[0] = GetDefaultTexturePercent(a_quad, a_vertex - kSide - 1) > threshold ? density : 0.0f;
                a_params[count].density[1] = GetDefaultTexturePercent(a_quad, a_vertex - kSide) > threshold ? density : 0.0f;
                a_params[count].density[2] = GetDefaultTexturePercent(a_quad, a_vertex - kSide + 1) > threshold ? density : 0.0f;
                a_params[count].density[3] = GetDefaultTexturePercent(a_quad, a_vertex - 1) > threshold ? density : 0.0f;
                a_params[count].density[4] = GetDefaultTexturePercent(a_quad, a_vertex) > threshold ? density : 0.0f;
                a_params[count].density[5] = GetDefaultTexturePercent(a_quad, a_vertex + 1) > threshold ? density : 0.0f;
                a_params[count].density[6] = GetDefaultTexturePercent(a_quad, a_vertex + kSide - 1) > threshold ? density : 0.0f;
                a_params[count].density[7] = GetDefaultTexturePercent(a_quad, a_vertex + kSide) > threshold ? density : 0.0f;
                a_params[count].density[8] = GetDefaultTexturePercent(a_quad, a_vertex + kSide + 1) > threshold ? density : 0.0f;
                if (a_params[count].GetMeanDensity() < threshold) {
                    a_params[count].ClearDensity();
                }
                ++count;
            }
        }
    }

    // A blend texture counts when it shows at one of the nine vertices.
    for (std::uint16_t layer = 0; layer < LoadedLandData::kLayerCount; ++layer) {
        TESLandTexture* const texture = loadedData->quadTextures[a_quad][layer];
        if (!texture) {
            continue;
        }
        if (loadedData->percents[a_quad][a_vertex - kSide - 1][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex - kSide][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex - kSide + 1][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex - 1][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex + 1][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex + kSide - 1][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex + kSide][layer] > kLeastCover ||
            loadedData->percents[a_quad][a_vertex + kSide + 1][layer] > kLeastCover) {
            std::int32_t typeCount = 0;
            LandGrassList* node = texture->Function2b6f90();
            for (; node; node = node->next) {
                if (count >= a_capacity || typeCount > maxTypes) {
                    break;
                }
                TESGrass* const grass = node->item;
                if (grass) {
                    ++typeCount;
                    std::memset(&a_params[count], 0, sizeof(a_params[count]));
                    a_params[count].modelName = grass->GetModel();
                    a_params[count].grassFormID = grass->formID;
                    a_params[count].waveOffsetRange = g_waveOffsetRange207ac80.GetFloat();
                    a_params[count].wavePeriod = grass->GetWavePeriod();
                    a_params[count].colorRange = grass->GetColorRange();
                    a_params[count].positionRange = grass->GetPositionRange();
                    a_params[count].heightRange = grass->GetHeightRange();
                    a_params[count].hasVertexLighting = grass->GetVertexLighting();
                    a_params[count].fitsToSlope = grass->GetFitToSlope();
                    a_params[count].hasUniformScaling = grass->GetUniformScaling();
                    const float density = grass->GetDensity() * 0.01f;
                    const std::uint32_t leastPercent = static_cast<std::uint32_t>(threshold * 255.0f);
                    a_params[count].density[2] = loadedData->percents[a_quad][a_vertex - kSide + 1][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[1] = loadedData->percents[a_quad][a_vertex - kSide][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[0] = loadedData->percents[a_quad][a_vertex - kSide - 1][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[5] = loadedData->percents[a_quad][a_vertex + 1][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[4] = loadedData->percents[a_quad][a_vertex][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[3] = loadedData->percents[a_quad][a_vertex - 1][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[8] = loadedData->percents[a_quad][a_vertex + kSide + 1][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[7] = loadedData->percents[a_quad][a_vertex + kSide][layer] > leastPercent ? density : 0.0f;
                    a_params[count].density[6] = loadedData->percents[a_quad][a_vertex + kSide - 1][layer] > leastPercent ? density : 0.0f;
                    if (a_params[count].GetMeanDensity() < threshold) {
                        a_params[count].ClearDensity();
                    }
                    ++count;
                }
            }
        }
    }
    return count;
}
