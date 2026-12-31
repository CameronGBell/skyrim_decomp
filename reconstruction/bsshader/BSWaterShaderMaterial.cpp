// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG and meh321/AddressLibraryDatabase, additional names from CrashLogger PDB; retains existing GetDefault and GetType reconstructions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known (short header helper resemblance declared in BSWaterShaderMaterial.h; that upstream file was not opened while drafting).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x155a3a0 BSWaterShaderMaterial::BSWaterShaderMaterial
// 0x155a4e0 BSWaterShaderMaterial::~BSWaterShaderMaterial
// 0x155a660 BSWaterShaderMaterial::CopyMembers
// 0x155a910 BSWaterShaderMaterial::DoIsCopy
// 0x155ac20 BSWaterShaderMaterial::ComputeCRC32
// 0x155ae20 BSWaterShaderMaterial::GetDefault
// 0x155af30 BSWaterShaderMaterial::GetType
// Cookbook: 0x155a3a0 31; 0x155a4e0 29, 30; 0x155a660 29, 30; 0x155a910 34, 48; 0x155ac20 9
#include "BSWaterShaderMaterial.h"

// Initializes the base shader material, texture pointers, surface vectors, water plane, and default scalar flags.
BSWaterShaderMaterial::BSWaterShaderMaterial()
{
    unk150 = 1.0f;
    flowmapScale = 0.0f;
    unk160 = 1.0f;
    unk174 = 0;
    unk178 = 0;
    unk17D = 0;
}

// Clears all five owned texture pointers before member and base destruction run.
BSWaterShaderMaterial::~BSWaterShaderMaterial()
{
    staticReflectionTexture = nullptr;
    normalTexture1 = nullptr;
    normalTexture2 = nullptr;
    normalTexture3 = nullptr;
    normalTexture4 = nullptr;
}

// Copies base material fields, all water surface parameters, scalar flags, and ref-counted texture pointers.
void BSWaterShaderMaterial::CopyMembers(BSShaderMaterial* a_other)
{
    BSShaderMaterial::CopyMembers(a_other);
    const auto* src = static_cast<const BSWaterShaderMaterial*>(a_other);

    vec060 = src->vec060;
    deepWaterColor = src->deepWaterColor;
    reflectionColor = src->reflectionColor;
    vec090 = src->vec090;
    vec0A0 = src->vec0A0;
    vec0B0 = src->vec0B0;
    vec0C0 = src->vec0C0;
    vec0D0 = src->vec0D0;
    vec0E0 = src->vec0E0;
    depthProperties = src->depthProperties;
    vec100 = src->vec100;
    vec110 = src->vec110;
    vec120 = src->vec120;
    vec130 = src->vec130;

    plane.normal.x = src->plane.normal.x;
    plane.normal.y = src->plane.normal.y;
    plane.normal.z = src->plane.normal.z;
    plane.constant = src->plane.constant;

    unk150 = src->unk150;
    flowmapScale = src->flowmapScale;
    aboveWaterFogDistFar = src->aboveWaterFogDistFar;
    unk15C = src->unk15C;
    unk160 = src->unk160;
    underwaterFogDistFar = src->underwaterFogDistFar;
    unk168 = src->unk168;
    underwaterFogAmount = src->underwaterFogAmount;
    fresnelAmount = src->fresnelAmount;

    unk174 = src->unk174;
    unk178 = src->unk178;
    unk17C = src->unk17C;
    unk17D = src->unk17D;

    staticReflectionTexture = src->staticReflectionTexture;
    normalTexture1 = src->normalTexture1;
    normalTexture2 = src->normalTexture2;
    normalTexture3 = src->normalTexture3;
    normalTexture4 = src->normalTexture4;
}

// Compares base state, approximate water color channels, parameter vectors, fog scalars, and flags.
bool BSWaterShaderMaterial::DoIsCopy(BSShaderMaterial* a_other)
{
    bool isCopy = BSShaderMaterial::DoIsCopy(a_other);
    if (isCopy) {
        const auto* other = static_cast<const BSWaterShaderMaterial*>(a_other);
        if (vec060.IsCloseTo(other->vec060)
            && deepWaterColor.IsCloseTo(other->deepWaterColor)
            && reflectionColor.IsCloseTo(other->reflectionColor)
            && vec090 == other->vec090
            && vec0A0 == other->vec0A0
            && vec0B0 == other->vec0B0
            && vec0C0 == other->vec0C0
            && vec0D0 == other->vec0D0
            && vec0E0 == other->vec0E0
            && depthProperties == other->depthProperties
            && vec120 == other->vec120
            && vec130 == other->vec130
            && flowmapScale == other->flowmapScale
            && aboveWaterFogDistFar == other->aboveWaterFogDistFar
            && unk15C == other->unk15C
            && unk160 == other->unk160
            && underwaterFogDistFar == other->underwaterFogDistFar
            && unk168 == other->unk168
            && underwaterFogAmount == other->underwaterFogAmount
            && fresnelAmount == other->fresnelAmount
            && unk174 == other->unk174
            && unk178 == other->unk178) {
            return true;
        }
        isCopy = false;
    }
    return isCopy;
}

// Hashes the water surface parameters, integer flags, and base material CRC into a 32-bit digest.
std::uint32_t BSWaterShaderMaterial::ComputeCRC32(std::uint32_t a_seed)
{
    // WaterHashBlock: GUESS(low)
    struct WaterHashBlock
    {
        WaterVector4 vec060;
        WaterVector4 deepWaterColor;
        WaterVector4 reflectionColor;
        WaterVector4 vec090;
        WaterVector4 vec0A0;
        WaterVector4 vec0B0;
        WaterVector4 vec0C0;
        WaterVector4 vec0D0;
        WaterVector4 vec0E0;
        WaterVector4 depthProperties;
        WaterVector4 vec100;
        WaterVector4 vec110;
        WaterVector4 vec120;
        WaterVector4 vec130;
        NiPlane plane;
        float unk150;
        float flowmapScale;
        float aboveWaterFogDistFar;
        float unk15C;
        float unk160;
        float underwaterFogDistFar;
        float unk168;
        float underwaterFogAmount;
        float fresnelAmount;
        std::uint32_t unk174;
        std::uint32_t unk178;
        std::uint32_t baseHash;
    };
    static_assert(sizeof(WaterHashBlock) == 0x120, "WaterHashBlock size");

    WaterHashBlock block;
    block.vec060 = vec060;
    block.deepWaterColor = deepWaterColor;
    block.reflectionColor = reflectionColor;
    block.vec090 = vec090;
    block.vec0A0 = vec0A0;
    block.vec0B0 = vec0B0;
    block.vec0C0 = vec0C0;
    block.vec0D0 = vec0D0;
    block.vec0E0 = vec0E0;
    block.depthProperties = depthProperties;
    block.vec100 = vec100;
    block.vec110 = vec110;
    block.vec120 = vec120;
    block.vec130 = vec130;
    block.plane.normal.x = plane.normal.x;
    block.plane.normal.y = plane.normal.y;
    block.plane.normal.z = plane.normal.z;
    block.plane.constant = plane.constant;
    block.unk150 = unk150;
    block.flowmapScale = flowmapScale;
    block.aboveWaterFogDistFar = aboveWaterFogDistFar;
    block.unk15C = unk15C;
    block.unk160 = unk160;
    block.underwaterFogDistFar = underwaterFogDistFar;
    block.unk168 = unk168;
    block.underwaterFogAmount = underwaterFogAmount;
    block.fresnelAmount = fresnelAmount;
    block.unk174 = unk174;
    block.unk178 = unk178;
    block.baseHash = BSShaderMaterial::ComputeCRC32(a_seed);

    std::uint32_t hash;
    CRC32Bytes_ce2510(&hash, &block, sizeof(block));
    return hash;
}

// Returns the global default water shader material instance.
BSWaterShaderMaterial* BSWaterShaderMaterial::GetDefault()
{
    return g_BSWaterShaderMaterialDefault;
}

// Returns the shader material type identifier for water materials.
std::uint32_t BSWaterShaderMaterial::GetType() const
{
    return 0x3;
}
