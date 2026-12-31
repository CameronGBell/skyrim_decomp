// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation, for the name of one callee, through a merged header, and an FO4 sibling source that resembles NiDirectionalLight::operator new, not opened while drafting; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the merged headers bscore/MemoryManager.h, bscore/Unlockeac790.h, bsmain/Setting_69bc90.h, bsshader/BSSkyShaderProperty_1552f50.h, gamebryo/nimain/BSGeometry_efc9f0.h, gamebryo/nimain/NiBillboardNode_f02e10.h, gamebryo/nimain/NiColor_ef2e80.h, gamebryo/nimain/NiGeometryData_ef9cc0.h and, through these, gamebryo/nimain/NiTransform_f09600.h and gamebryo/nimain/NiPointer_ef9cc0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after the community headers and the sources labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142800000_e_f4_mbstarray-nipoint3copy.cpp:141 resembles NiDirectionalLight::operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sun: EXE_RTTI STANDIN; the Sun of skyrim_shared/sky/Sun_41ad30.h and its neighbours has no SkyObject base, the one of bsmain/Main_65c0f0.h comes with its own memory manager and node classes
// SkyObject: EXE_RTTI STANDIN; the SkyObject of skyrim_shared/sky/SkyObject_41a180.h and SkyObject_41a320.h comes with a second NiRefObject, the one of bsmain/Main_65c0f0.h with its own memory manager
// NiDirectionalLight, NiDirectionalLight::NiDirectionalLight, NiDirectionalLight::worldDir, NiDirectionalLight::effectColor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the one of gamebryo/nimain/NiDirectionalLight_f04570.h stands on a light without node members, and its accepted constructor needs a NiPoint3 without a constructor
// NiLight, NiLight::ambient, NiLight::diffuse, NiLight::radius, NiLight::fade: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiLight of gamebryo/nimain/NiDirectionalLight_f042e0.h stands on NiObject, without flags or node members
// unk138, a_size, baseVertices, baseNormals, glareVertices, glareNormals, baseColors, glareColors, baseTexCoords, glareTexCoords, red, baseIndices, glareIndices, baseShader, queryShader, glareShader, baseGeometry, queryGeometry, glareGeometry: GUESS(low)
// SkyObject::GetRoot, SkyObject::root, a_root, a_sky, a_arg2, Init, Update, Sun::glareScale, Sun::doOcclusionTests, Sun::sunAccumulator, BSShaderAccumulator, Sky: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sun::sunBaseNode, Sun::sunGlareNode, Sun::sunBase, Sun::sunQuery, Sun::sunGlare, Sun::light, Sun::cloudLight: CRASHLOGGER_PDB(59818@2026.10.24)
// Sun::sunBase, Sun::sunQuery and Sun::sunGlare are declared as BSGeometry, the base class that has the members used here
// CreateTriShape: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged FreeFunction_152f520.h
// fSunBaseSize, fSunGlareSize: OBSERVED; the names in the settings themselves
// defaultMaterialColor, g_zeroPoint331c458: GUESS(low); as in the merged ConcreteFormFactory_321f10.h and NiPoint3_331c458.h
// SetScale, a_object, a_scale: GUESS(low)
// kVertexAlignment, kQuadVertices, kQuadTriangles, kQuadIndices, kHidden, kSelectiveUpdate, kSunBody, kSunGlare, kQueryScale, kFaceMode: GUESS(low)
// a_triangleCount, a_indices, a_vertexCount, a_points, a_texCoords, a_unk05, a_normals, a_unk07, a_unk08, a_colors, a_unk10, a_unk11, a_unk12, a_unk13, a_unk14: GUESS(low)
// MemoryManager, Allocate, Instance, Unlockeac790, Functioneac790, Setting, data, f, BSSkyShaderProperty, unkC0, BSGeometry, SetupGeometry, shaderProperty, NiNode, NiBillboardNode, AttachChild, SetFaceMode, NiColor, NiGeometryData, TPtrAllocation, AllocateVertices, AllocateNormals, AllocateColors, AllocateTextures, NiPoint2, NiColorA, NiPoint3, NiPointer: from bscore/MemoryManager.h, bscore/Unlockeac790.h, bsmain/Setting_69bc90.h, bsshader/BSSkyShaderProperty_1552f50.h, gamebryo/nimain/BSGeometry_efc9f0.h, gamebryo/nimain/NiBillboardNode_f02e10.h, gamebryo/nimain/NiColor_ef2e80.h, gamebryo/nimain/NiGeometryData_ef9cc0.h, gamebryo/nimain/NiTransform_f09600.h, gamebryo/nimain/NiPointer_ef9cc0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bscore/Unlockeac790.h"
#include "bsmain/Setting_69bc90.h"
#include "bsshader/BSSkyShaderProperty_1552f50.h"
#include "gamebryo/nimain/BSGeometry_efc9f0.h"
#include "gamebryo/nimain/NiBillboardNode_f02e10.h"
#include "gamebryo/nimain/NiColor_ef2e80.h"
#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"

class BSShaderAccumulator;
class Sky;

class NiLight : public NiAVObject
{
public:
    NiLight();
    ~NiLight() override;  // 00

    NiColor      ambient;      // 110
    NiColor      diffuse;      // 11C
    NiColor      radius;       // 128
    float        fade;         // 134
    std::uint8_t unk138[0x8];  // 138
};
static_assert(offsetof(NiLight, fade) == 0x134, "NiLight::fade offset");

class NiDirectionalLight : public NiLight
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiDirectionalLight();  // callee at 0xf04570

    NiPoint3 worldDir;     // 140
    NiColor  effectColor;  // 14C
};
static_assert(sizeof(NiDirectionalLight) == 0x158, "NiDirectionalLight size");

// Something in the sky that has a node of its own.
class SkyObject
{
public:
    virtual ~SkyObject();                           // 00
    virtual NiNode* GetRoot();                      // 01
    virtual void    Init(NiNode* a_root);           // 02, callee at 0x41a210
    virtual void    Update(Sky* a_sky, float a_arg2);  // 03

    NiPointer<NiNode> root;  // 08
};
static_assert(sizeof(SkyObject) == 0x10, "SkyObject size");

// The sun: two quads that always face the camera, a small one to test whether it is covered, and its two lights.
class Sun : public SkyObject
{
public:
    ~Sun() override;                                 // 00
    void Init(NiNode* a_root) override;              // 02, compared: 0x41b290
    void Update(Sky* a_sky, float a_arg2) override;  // 03

    NiPointer<NiBillboardNode>     sunBaseNode;       // 10
    NiPointer<NiBillboardNode>     sunGlareNode;      // 18
    NiPointer<BSGeometry>          sunBase;           // 20
    NiPointer<BSGeometry>          sunQuery;          // 28
    NiPointer<BSGeometry>          sunGlare;          // 30
    NiPointer<NiDirectionalLight>  light;             // 38
    NiPointer<NiDirectionalLight>  cloudLight;        // 40
    float                          glareScale;        // 48
    bool                           doOcclusionTests;  // 4C
    NiPointer<BSShaderAccumulator> sunAccumulator;    // 50
};
static_assert(offsetof(Sun, glareScale) == 0x48, "Sun::glareScale offset");
static_assert(sizeof(Sun) == 0x58, "Sun size");

extern Setting        fSunBaseSize;          // data at 0x209e8c8
extern Setting        fSunGlareSize;         // data at 0x209e8e0
extern NiColor        defaultMaterialColor;  // data at 0x20cee50
extern const NiPoint3 g_zeroPoint331c458;    // data at 0x331c458

// Makes a shape from arrays; an array may be left out.
BSGeometry* CreateTriShape(std::uint32_t a_triangleCount, const std::uint16_t* a_indices, std::uint32_t a_vertexCount,
    const NiPoint3* a_points, const NiPoint2* a_texCoords, const void* a_unk05, const NiPoint3* a_normals, const void* a_unk07,
    const void* a_unk08, const NiColorA* a_colors, const void* a_unk10, const void* a_unk11, const void* a_unk12,
    const void* a_unk13, const void* a_unk14);  // callee at 0x1017bb0
