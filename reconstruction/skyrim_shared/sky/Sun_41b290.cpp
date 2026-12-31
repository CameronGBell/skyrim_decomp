// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation, for the name of one callee, through a merged header, and an FO4 sibling source that resembles NiDirectionalLight::operator new, not opened while drafting; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the merged headers bscore/MemoryManager.h, bscore/Unlockeac790.h, bsmain/Setting_69bc90.h, bsshader/BSSkyShaderProperty_1552f50.h, gamebryo/nimain/BSGeometry_efc9f0.h, gamebryo/nimain/NiBillboardNode_f02e10.h, gamebryo/nimain/NiColor_ef2e80.h, gamebryo/nimain/NiGeometryData_ef9cc0.h and, through these, gamebryo/nimain/NiTransform_f09600.h and gamebryo/nimain/NiPointer_ef9cc0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers and the sources labelled below.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Labels: the header of this unit.
// 0x41b290 Sun::Init
// CI hash: 0x41b290 ?Init@Sun@@UEAAXPEAVNiNode@@@Z
#include "Sun_41b290.h"

#include <cmath>

namespace
{
constexpr std::uint32_t kVertexAlignment = 4;
constexpr std::uint32_t kQuadVertices = 4;
constexpr std::uint32_t kQuadTriangles = 2;
constexpr std::uint32_t kQuadIndices = 6;

// Bits of NiAVObject::flags.
constexpr std::uint32_t kHidden = 1 << 0;
constexpr std::uint32_t kSelectiveUpdate = 1 << 1;

// What the sky shader draws.
constexpr std::uint32_t kSunBody = 0;
constexpr std::uint32_t kSunGlare = 1;

constexpr std::uint16_t kFaceMode = 4;
constexpr float         kQueryScale = 0.04f;

// Sets the size of an object relative to its parent; the sign is dropped.
inline void SetScale(NiAVObject* a_object, float a_scale)
{
    a_object->local.scale = std::fabs(a_scale);
}
}

// Builds the quads, nodes, lights and shaders of the sun below the given node.
void Sun::Init(NiNode* a_root)
{
    SkyObject::Init(a_root);

    NiGeometryData::TPtrAllocation<NiPoint3> baseVertices;
    NiGeometryData::TPtrAllocation<NiPoint3> baseNormals;
    NiGeometryData::TPtrAllocation<NiPoint3> glareVertices;
    NiGeometryData::TPtrAllocation<NiPoint3> glareNormals;
    NiGeometryData::TPtrAllocation<NiColorA> baseColors;
    NiGeometryData::TPtrAllocation<NiColorA> glareColors;
    NiGeometryData::TPtrAllocation<NiPoint2> baseTexCoords;
    NiGeometryData::TPtrAllocation<NiPoint2> glareTexCoords;

    baseVertices = NiGeometryData::AllocateVertices(kQuadVertices, kVertexAlignment, true);
    baseVertices[0] = NiPoint3(fSunBaseSize.data.f * -1.0f, fSunBaseSize.data.f, 0.0f);
    baseVertices[1] = NiPoint3(fSunBaseSize.data.f * -1.0f, fSunBaseSize.data.f * -1.0f, 0.0f);
    baseVertices[2] = NiPoint3(fSunBaseSize.data.f, fSunBaseSize.data.f, 0.0f);
    baseVertices[3] = NiPoint3(fSunBaseSize.data.f, -fSunBaseSize.data.f, 0.0f);
    baseNormals = NiGeometryData::AllocateNormals(kQuadVertices, kVertexAlignment, true);
    baseNormals[0] = g_zeroPoint331c458;
    baseNormals[1] = g_zeroPoint331c458;
    baseNormals[2] = g_zeroPoint331c458;
    baseNormals[3] = g_zeroPoint331c458;
    glareVertices = NiGeometryData::AllocateVertices(kQuadVertices, kVertexAlignment, true);
    glareVertices[0] = NiPoint3(fSunGlareSize.data.f * -1.0f, fSunGlareSize.data.f, 0.0f);
    glareVertices[1] = NiPoint3(fSunGlareSize.data.f * -1.0f, fSunGlareSize.data.f * -1.0f, 0.0f);
    glareVertices[2] = NiPoint3(fSunGlareSize.data.f, fSunGlareSize.data.f, 0.0f);
    glareVertices[3] = NiPoint3(fSunGlareSize.data.f, -fSunGlareSize.data.f, 0.0f);
    glareNormals = NiGeometryData::AllocateNormals(kQuadVertices, kVertexAlignment, true);
    glareNormals[0] = g_zeroPoint331c458;
    glareNormals[1] = g_zeroPoint331c458;
    glareNormals[2] = g_zeroPoint331c458;
    glareNormals[3] = g_zeroPoint331c458;

    const NiColorA red = { 1.0f, 0.0f, 0.0f, 1.0f };
    baseColors = NiGeometryData::AllocateColors(kQuadVertices, kVertexAlignment, true);
    baseColors[0] = red;
    baseColors[1] = red;
    baseColors[2] = red;
    baseColors[3] = red;
    glareColors = NiGeometryData::AllocateColors(kQuadVertices, kVertexAlignment, true);
    glareColors[0] = red;
    glareColors[1] = red;
    glareColors[2] = red;
    glareColors[3] = red;

    baseTexCoords = NiGeometryData::AllocateTextures(kQuadVertices, kVertexAlignment, true);
    baseTexCoords[0] = NiPoint2{ 0.0f, 0.0f };
    baseTexCoords[1] = NiPoint2{ 0.0f, 1.0f };
    baseTexCoords[2] = NiPoint2{ 1.0f, 0.0f };
    baseTexCoords[3] = NiPoint2{ 1.0f, 1.0f };
    glareTexCoords = NiGeometryData::AllocateTextures(kQuadVertices, kVertexAlignment, true);
    glareTexCoords[0] = NiPoint2{ 0.0f, 0.0f };
    glareTexCoords[1] = NiPoint2{ 0.0f, 1.0f };
    glareTexCoords[2] = NiPoint2{ 1.0f, 0.0f };
    glareTexCoords[3] = NiPoint2{ 1.0f, 1.0f };

    std::uint16_t* const baseIndices = static_cast<std::uint16_t*>(Unlockeac790::Functioneac790(kQuadIndices * sizeof(std::uint16_t)));
    baseIndices[0] = 0;
    baseIndices[1] = 1;
    baseIndices[2] = 2;
    baseIndices[3] = 2;
    baseIndices[4] = 1;
    baseIndices[5] = 3;
    std::uint16_t* const glareIndices = static_cast<std::uint16_t*>(Unlockeac790::Functioneac790(kQuadIndices * sizeof(std::uint16_t)));
    glareIndices[0] = 0;
    glareIndices[1] = 1;
    glareIndices[2] = 2;
    glareIndices[3] = 2;
    glareIndices[4] = 1;
    glareIndices[5] = 3;

    sunBase = CreateTriShape(kQuadTriangles, baseIndices, kQuadVertices, baseVertices, baseTexCoords, nullptr, baseNormals, nullptr, nullptr,
        baseColors, nullptr, nullptr, nullptr, nullptr, nullptr);
    sunBase->flags |= kSelectiveUpdate;
    sunBaseNode = new NiBillboardNode();
    sunBaseNode->flags |= kSelectiveUpdate;
    sunBaseNode->SetFaceMode(kFaceMode);
    sunBaseNode->AttachChild(sunBase, true);

    // A hidden and much smaller copy of the body, for the test whether the sun is covered.
    sunQuery = static_cast<BSGeometry*>(sunBase->Clone());
    sunQuery->flags |= kHidden;
    SetScale(sunQuery, kQueryScale);
    // The copy is updated selectively as well.
    sunQuery->flags |= kSelectiveUpdate;
    sunBaseNode->AttachChild(sunQuery, true);

    sunGlare = CreateTriShape(kQuadTriangles, glareIndices, kQuadVertices, glareVertices, glareTexCoords, nullptr, glareNormals, nullptr, nullptr,
        glareColors, nullptr, nullptr, nullptr, nullptr, nullptr);
    sunGlare->flags |= kSelectiveUpdate;
    sunGlareNode = new NiBillboardNode();
    sunGlareNode->flags |= kSelectiveUpdate;
    sunGlareNode->SetFaceMode(kFaceMode);
    SetScale(sunGlareNode, glareScale);
    sunGlareNode->AttachChild(sunGlare, true);

    root->AttachChild(sunBaseNode, true);

    light = new NiDirectionalLight();
    light->fade = 1.0f;
    light->ambient = defaultMaterialColor;
    light->diffuse = defaultMaterialColor;
    root->AttachChild(light, true);
    cloudLight = new NiDirectionalLight();
    cloudLight->fade = 1.0f;
    cloudLight->ambient = defaultMaterialColor;
    cloudLight->diffuse = defaultMaterialColor;
    root->AttachChild(cloudLight, true);

    BSSkyShaderProperty* const baseShader = new BSSkyShaderProperty();
    baseShader->unkC0 = kSunBody;
    BSGeometry* const baseGeometry = sunBase;
    baseShader->SetupGeometry(baseGeometry);
    baseGeometry->shaderProperty = baseShader;
    BSSkyShaderProperty* const queryShader = new BSSkyShaderProperty();
    queryShader->unkC0 = kSunBody;
    BSGeometry* const queryGeometry = sunQuery;
    queryShader->SetupGeometry(queryGeometry);
    queryGeometry->shaderProperty = queryShader;
    BSSkyShaderProperty* const glareShader = new BSSkyShaderProperty();
    glareShader->unkC0 = kSunGlare;
    BSGeometry* const glareGeometry = sunGlare;
    glareShader->SetupGeometry(glareGeometry);
    glareGeometry->shaderProperty = glareShader;
}
