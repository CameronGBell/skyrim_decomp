// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLight, BSShadowLight, DeleteThis, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, NiPoint3, ShadowSceneNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSUtilityShader, BSRenderPass, geometry, extraParam, numLights, sceneLights, BSGeometry, skinInstance, shadowMapCount, shadowmapDescriptors, focusShadowmapDescriptors, shadowBiasScale, drawFocusShadows, ShadowmapDescriptor, lightTransform, D3DXMATRIX, D3DXMatrixTranspose: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowmapDescriptorArray, entries, capacity, size, GetSceneLights, GetShadowLight, ConstantGroup, GetConstant, IsSkinned, PixelShader, ShaderMatrix3x4, FocusLight, FocusLightArray, lightingOffset: GUESS(low)
// g_zeroPoint, g_posAdjust, g_renderMode, g_overdrawColors, g_shadowSceneNode, g_currentPixelShader, g_focusLights, g_shadowDirectionalBiasScale, g_20d8ffc, g_34869b0, BSUtilityShader::Function1568300, its class membership, unk*: GUESS(low)
// buffer, constantTable, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct D3DXMATRIX
{
    float m[4][4];
};

// The three rows of a transposed affine matrix, as the shader reads them.
struct ShaderMatrix3x4
{
    float m[3][4];
};
static_assert(sizeof(ShaderMatrix3x4) == 0x30, "ShaderMatrix3x4 size");

struct ShadowmapDescriptor
{
    D3DXMATRIX lightTransform;  // 00
    std::uint8_t unk40[0xB0];           // 40
};
static_assert(sizeof(ShadowmapDescriptor) == 0xF0, "ShadowmapDescriptor size");

struct ShadowmapDescriptorArray
{
    ShadowmapDescriptor& operator[](std::uint32_t a_index) { return entries[a_index]; }
    ShadowmapDescriptor* entries;   // 00
    std::uint32_t        capacity;  // 08
    std::uint32_t        unk0C;     // 0C
    std::uint32_t        size;      // 10
    std::uint32_t        unk14;     // 14
};
static_assert(sizeof(ShadowmapDescriptorArray) == 0x18, "ShadowmapDescriptorArray size");

class BSLight
{
public:
    virtual ~BSLight();         // 00
    virtual void DeleteThis();  // 01
    virtual void Unk_02();      // 02
    virtual bool Unk_03();      // 03

    std::uint8_t unk008[0x138];  // 008
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

class BSShadowLight : public BSLight
{
public:
    virtual void Unk_04();  // 04
    virtual bool Unk_05();  // 05
    virtual bool Unk_06();  // 06
    virtual bool Unk_07();  // 07

    std::uint32_t            shadowMapCount;                // 140
    std::uint32_t            unk144;                        // 144
    ShadowmapDescriptorArray shadowmapDescriptors;          // 148
    ShadowmapDescriptor      focusShadowmapDescriptors[4];  // 160
    std::uint8_t             unk520[0x20];                  // 520
    float                    shadowBiasScale;               // 540
    std::uint8_t             unk544[0x14];                  // 544
    bool                     drawFocusShadows;              // 558
};
static_assert(offsetof(BSShadowLight, shadowmapDescriptors) == 0x148, "shadowmapDescriptors offset");
static_assert(offsetof(BSShadowLight, shadowBiasScale) == 0x540, "shadowBiasScale offset");
static_assert(offsetof(BSShadowLight, drawFocusShadows) == 0x558, "drawFocusShadows offset");

class BSGeometry
{
public:
    bool IsSkinned() const { return skinInstance != nullptr; }
    std::uint8_t unk000[0x130];  // 000
    void*        skinInstance;   // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "skinInstance offset");

class BSRenderPass
{
public:
    BSLight**      GetSceneLights() { return numLights > 0 ? sceneLights : nullptr; }
    BSShadowLight* GetShadowLight(std::uint32_t a_index) { return static_cast<BSShadowLight*>(GetSceneLights()[a_index]); }

    std::uint8_t unk00[0x10];  // 00
    BSGeometry*  geometry;     // 10
    std::uint8_t unk18[0x05];  // 18
    std::uint8_t extraParam;   // 1D
    std::uint8_t unk1E;        // 1E
    std::uint8_t numLights;    // 1F
    std::uint8_t unk20[0x18];  // 20
    BSLight**    sceneLights;  // 38
};
static_assert(offsetof(BSRenderPass, sceneLights) == 0x38, "sceneLights offset");

struct ConstantGroup
{
    // The constant at an index of a shader's constant table.
    float* GetConstant(const std::uint8_t* a_constantTable, std::uint32_t a_index) const
    {
        const std::size_t offset = a_constantTable[a_index];
        return &data[offset];
    }

    void*  buffer;  // 00
    float* data;    // 08
};

struct PixelShader
{
    std::uint8_t unk00[0x40];          // 00
    std::uint8_t constantTable[0x40];  // 40
};
extern PixelShader* g_currentPixelShader;  // 0x20cff50

struct ShadowSceneNode
{
    std::uint8_t unk00[0x2E8];    // 000
    NiPoint3     lightingOffset;  // 2E8
};
extern ShadowSceneNode* g_shadowSceneNode;  // 0x20d68b0

struct FocusLight;
struct FocusLightArray
{
    FocusLight*   entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
extern FocusLightArray g_focusLights;  // 0x33d3e80

extern const NiPoint3 g_zeroPoint;                   // 0x331c458
extern NiPoint3       g_posAdjust;                   // 0x20cff5c
extern std::int32_t   g_renderMode;                  // 0x33d3db0
extern bool           g_overdrawColors;              // 0x20d6811
extern float          g_shadowDirectionalBiasScale;  // 0x20d9518
extern float          g_20d8ffc;                     // 0x20d8ffc
extern float          g_34869b0;                     // 0x34869b0

extern "C" void* D3DXMatrixTranspose(void* a_out, const void* a_matrix);  // thunk at 0x15a9c78

// The utility shader; only the function compared here is declared.
class BSUtilityShader
{
public:
    static void Function1568300(BSRenderPass* a_pass, std::uint32_t a_light, ConstantGroup* a_pixelGroup);  // compared: 0x1568300
};
