// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: declarations as labelled below; the compared body and the two small helpers are adapted from the cited sibling bodies and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_2_o2.cpp:413 (TESGrassAreaParam::AverageDensity and ClearDensity, the class views below them)
// Adapted bodies: GetMeanDensity and ClearDensity from AverageDensity and ClearDensity of the cited sibling
// TESGrass, TESLandTexture, TESObjectLAND: STANDIN EXE_RTTI; partial views with the slots and members needed here
// TESForm, TESBoundObject, TESModel, GetModel, TESChildCell, Setting: from the included headers, labelled there
// TESObjectLAND::GatherGrassParams: CRASHLOGGER_PDB(59818@2026.10.24); the inventory calls it TESGrassManager::BuildLayerRecords, but its object is a land record
// GrassParam, modelName, grassFormID, GrassParam::positionRange, GrassParam::heightRange, GrassParam::colorRange, waveOffsetRange, GrassParam::wavePeriod, hasVertexLighting, hasUniformScaling, fitsToSlope: CRASHLOGGER_PDB(59818@2026.10.24); waveOffsetRange is an integer there, the function copies a float setting into it
// GetDefaultTexturePercent, ClearDensity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadedLandData, mesh, heights, colors, normals, geom, border, heightExtents, NiNode, BSTriShape, percents, defQuadTextures, quadTextures, loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDensity, SetDensity, GetMinSlopeDegrees, SetMinSlopeDegrees, GetMaxSlopeDegrees, SetMaxSlopeDegrees, GetMinSlope, GetMaxSlope, GetDistanceFromWaterLevel, SetDistanceFromWaterLevel, GetUnderwaterState, SetUnderwaterState, GetPositionRange, SetPositionRange, GetHeightRange, SetHeightRange, GetColorRange, SetColorRange, GetWavePeriod, SetWavePeriod, GetVertexLighting, SetVertexLighting, GetUniformScaling, SetUniformScaling, GetFitToSlope, SetFitToSlope: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_density, a_minSlope, a_maxSlope, a_unitsFromWater, a_waterState, a_positionRange, a_heightRange, a_colorRange, a_wavePeriod, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRASS_WATER_STATE, kAboveOnlyAtLeast, GRASS_DATA, GRASS_DATA::density, minSlopeDegrees, maxSlopeDegrees, distanceFromWaterLevel, underwater, GRASS_DATA::positionRange, GRASS_DATA::heightRange, GRASS_DATA::colorRange, GRASS_DATA::wavePeriod, flags, Flag, kVertexLighting, kUniformScale, kFitSlope, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LandGrassList, item, next, TESLandTexture::Function2b6f90: GUESS(low); the names that the merged TESLandTexture_2b6f90.h uses
// GetMeanDensity, kSampleCount, a_params, a_quad, a_vertex, a_capacity, kQuadCount, kVertexCount, kLayerCount: GUESS(low)
// g_texturePctThreshold207b8a8, g_maxGrassTypesPerTexture207b890, g_waveOffsetRange207ac80: GUESS(low); after the names the setting objects carry
// GrassParam::density, unk24, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_116fda0.h"
#include "../forms/TESBoundObject_262530.h"
#include "../forms/TESChildCell.h"

class BSTriShape;
class NiNode;

// A kind of grass.
class TESGrass : public TESBoundObject, public TESModel
{
public:
    enum class GRASS_WATER_STATE
    {
        kAboveOnlyAtLeast
    };

    virtual std::uint8_t      GetDensity() const;                                 // 53
    virtual bool              SetDensity(std::uint8_t a_density);                 // 54
    virtual std::uint8_t      GetMinSlopeDegrees() const;                         // 55
    virtual bool              SetMinSlopeDegrees(std::uint8_t a_minSlope);        // 56
    virtual std::uint8_t      GetMaxSlopeDegrees() const;                         // 57
    virtual bool              SetMaxSlopeDegrees(std::uint8_t a_maxSlope);        // 58
    virtual float             GetMinSlope() const;                                // 59
    virtual float             GetMaxSlope() const;                                // 5A
    virtual std::uint16_t     GetDistanceFromWaterLevel() const;                  // 5B
    virtual void              SetDistanceFromWaterLevel(std::uint16_t a_unitsFromWater);  // 5C
    virtual GRASS_WATER_STATE GetUnderwaterState() const;                         // 5D
    virtual void              SetUnderwaterState(GRASS_WATER_STATE a_waterState);  // 5E
    virtual float             GetPositionRange() const;                           // 5F
    virtual bool              SetPositionRange(float a_positionRange);            // 60
    virtual float             GetHeightRange() const;                             // 61
    virtual bool              SetHeightRange(float a_heightRange);                // 62
    virtual float             GetColorRange() const;                              // 63
    virtual bool              SetColorRange(float a_colorRange);                  // 64
    virtual float             GetWavePeriod() const;                              // 65
    virtual bool              SetWavePeriod(float a_wavePeriod);                  // 66
    virtual bool              GetVertexLighting() const;                          // 67
    virtual void              SetVertexLighting(bool a_set);                      // 68
    virtual bool              GetUniformScaling() const;                          // 69
    virtual void              SetUniformScaling(bool a_set);                      // 6A
    virtual bool              GetFitToSlope() const;                              // 6B
    virtual void              SetFitToSlope(bool a_set);                          // 6C

    struct GRASS_DATA
    {
        enum class Flag : std::uint8_t
        {
            kVertexLighting = 1 << 0,
            kUniformScale = 1 << 1,
            kFitSlope = 1 << 2
        };

        std::int8_t       density;                 // 00
        std::int8_t       minSlopeDegrees;         // 01
        std::int8_t       maxSlopeDegrees;         // 02
        std::uint16_t     distanceFromWaterLevel;  // 04
        GRASS_WATER_STATE underwater;              // 08
        float             positionRange;           // 0C
        float             heightRange;             // 10
        float             colorRange;              // 14
        float             wavePeriod;              // 18
        Flag              flags;                   // 1C
    };

    GRASS_DATA data;  // 58
};
static_assert(sizeof(TESGrass) == 0x78, "TESGrass size");

// What the grass of one kind around a point of the land is made from.
struct GrassParam
{
    static constexpr std::int32_t kSampleCount = 9;

    // The mean density over the samples.
    float GetMeanDensity() const
    {
        float sum = 0.0f;
        for (std::int32_t i = 0; i < kSampleCount; ++i) {
            sum += density[i];
        }
        return sum / static_cast<float>(kSampleCount);
    }

    // Sets every sample to zero.
    void ClearDensity()
    {
        for (std::int32_t i = 0; i < kSampleCount; ++i) {
            density[i] = 0.0f;
        }
    }

    const char*   modelName;              // 00
    std::uint32_t grassFormID;            // 08
    float         positionRange;          // 0C
    float         heightRange;            // 10
    float         colorRange;             // 14
    float         waveOffsetRange;        // 18
    float         wavePeriod;             // 1C
    bool          hasVertexLighting;      // 20
    bool          hasUniformScaling;      // 21
    bool          fitsToSlope;            // 22
    std::uint32_t unk24;                  // 24
    float         density[kSampleCount];  // 28
};
static_assert(offsetof(GrassParam, density) == 0x28, "GrassParam::density offset");
static_assert(sizeof(GrassParam) == 0x50, "GrassParam size");

// A node of the list of grass kinds of a land texture.
struct LandGrassList
{
    TESGrass*      item;  // 00
    LandGrassList* next;  // 08
};

class TESLandTexture : public TESForm
{
public:
    LandGrassList* Function2b6f90();  // callee at 0x2b6f90
};

// What a land keeps in memory while it is loaded.
struct LoadedLandData
{
    static constexpr std::uint32_t kQuadCount = 4;
    static constexpr std::uint32_t kVertexCount = 289;
    static constexpr std::uint32_t kLayerCount = 6;

    NiNode*         mesh[kQuadCount];                               // 0000
    float           heights[kQuadCount][kVertexCount];              // 0020
    std::uint8_t    percents[kQuadCount][kVertexCount][kLayerCount];  // 1230
    std::int8_t     colors[kQuadCount][kVertexCount][3];            // 2D48
    std::int8_t     normals[kQuadCount][kVertexCount][3];           // 3AD4
    BSTriShape*     geom[kQuadCount];                               // 4860
    BSTriShape*     border;                                         // 4880
    float           heightExtents[2];                               // 4888
    TESLandTexture* defQuadTextures[kQuadCount];                    // 4890
    TESLandTexture* quadTextures[kQuadCount][kLayerCount];          // 48B0
};
static_assert(offsetof(LoadedLandData, percents) == 0x1230, "LoadedLandData::percents offset");
static_assert(offsetof(LoadedLandData, defQuadTextures) == 0x4890, "LoadedLandData::defQuadTextures offset");

// The ground of an exterior cell.
class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    std::uint32_t GatherGrassParams(std::int32_t a_quad, std::int32_t a_vertex, GrassParam* a_params, std::uint32_t a_capacity) const;  // compared: 0x2afb20
    float GetDefaultTexturePercent(std::int32_t a_quad, std::int32_t a_vertex) const;  // callee at 0x2aae40

    std::uint8_t    unk28[0x18];  // 28
    LoadedLandData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");

extern Setting g_texturePctThreshold207b8a8;     // rva: 0x207b8a8
extern Setting g_maxGrassTypesPerTexture207b890;  // rva: 0x207b890
extern Setting g_waveOffsetRange207ac80;          // rva: 0x207ac80
