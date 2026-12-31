// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; merged units of the same class; the pinned image listing; sibling resemblances noted by origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the constant groups follow the merged bsshader/BSDistantTreeShader_1558fd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsshader/State_ea270.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Adapted bodies: ConstantGroup::Map, ConstantGroup::Unmap and ConstantGroup::GetConstant, from the merged bsshader/BSDistantTreeShader_1558fd0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSImagespaceShader, ImageSpaceEffect, ImageSpaceEffectParam, ImageSpaceShaderParam, ImageSpaceTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged declarations lack the name lists, the constant groups or the parameters of SetupGeometry
// BSImagespaceShader::SetupGeometry, SetupTechnique, RestoreTechnique, RestoreGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSShader declares them in slots 06, 02, 03 and 07
// active, unk09, effects, effectParams, effectTextures, effectInputs, unk70, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, originalShaderName, unk130, vsConstantNames, psConstantNames, samplerNames, uavNames, computeShader, unk1A0, isComputeShader, BSComputeShader: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, SLIMode, unk10, unk18, unk20, unk24, unk28, unk2C, vertexConstantGroup, vertexConstantGroupSize, unk3C, pixelConstantGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// ID3D11DeviceContext, ID3D11Buffer, D3D11_MAPPED_SUBRESOURCE, D3D11_MAP, Map, Unmap, VSSetConstantBuffers, PSSetConstantBuffers, UnknownSlot*: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced view of the public Direct3D 11 interface; the merged views name only one of the two slots Map and VSSetConstantBuffers
// BSGraphics::RenderTargetManager, renderTargetData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the merged declarations hold no render target sizes
// BSGraphics::ConstantGroup, buffer, data, BSGraphics::VertexShader, BSGraphics::PixelShader, id, shader, byteCodeSize, constantBuffers, constantTable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the data is typed as numbers here
// GetConstant, Function15550b0, Function1555140, pData, RowPitch, DepthPitch, a_*: GUESS(low)
// g_rendererContext, g_currentVertexShader, g_currentPixelShader, g_state33363a0, g_renderTargetManager3335600, g_shaderParam3698a80: GUESS(low); names after the merged units that use the same addresses
// Every other name comes from an included header and is labelled there.
// D3D11_MAP_WRITE_DISCARD: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsshader/BSShaderRenderTargets_1015420.h"
#include "bsshader/BSShader_1578980.h"
#include "bsshader/State_ea270.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

struct ID3D11Buffer;
struct ID3D11PixelShader;
struct ID3D11VertexShader;

// What the device hands back for a buffer that is opened for writing.
struct D3D11_MAPPED_SUBRESOURCE
{
    void*         pData;       // 00
    std::uint32_t RowPitch;    // 08
    std::uint32_t DepthPitch;  // 0C
};

enum D3D11_MAP : std::uint32_t
{
    D3D11_MAP_WRITE_DISCARD = 4
};

// The first methods of the Direct3D 11 device context.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;   // 00
    virtual void UnknownSlot1() = 0;   // 01
    virtual void UnknownSlot2() = 0;   // 02
    virtual void UnknownSlot3() = 0;   // 03
    virtual void UnknownSlot4() = 0;   // 04
    virtual void UnknownSlot5() = 0;   // 05
    virtual void UnknownSlot6() = 0;   // 06
    virtual void VSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers, ID3D11Buffer* const* a_constantBuffers) = 0;  // 07
    virtual void UnknownSlot8() = 0;   // 08
    virtual void UnknownSlot9() = 0;   // 09
    virtual void UnknownSlot10() = 0;  // 0A
    virtual void UnknownSlot11() = 0;  // 0B
    virtual void UnknownSlot12() = 0;  // 0C
    virtual void UnknownSlot13() = 0;  // 0D
    virtual long Map(ID3D11Buffer* a_resource, std::uint32_t a_subresource, D3D11_MAP a_mapType, std::uint32_t a_mapFlags, D3D11_MAPPED_SUBRESOURCE* a_mapped) = 0;  // 0E
    virtual void Unmap(ID3D11Buffer* a_resource, std::uint32_t a_subresource) = 0;  // 0F
    virtual void PSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers, ID3D11Buffer* const* a_constantBuffers) = 0;  // 10
};

extern ID3D11DeviceContext* g_rendererContext;  // rva: 0x3331f30

namespace BSGraphics
{
    // A constant buffer and the memory it is written through while it is open.
    struct ConstantGroup
    {
        // Opens the buffer for writing.
        void Map()
        {
            if (buffer) {
                D3D11_MAPPED_SUBRESOURCE mapped;
                g_rendererContext->Map(buffer, 0, D3D11_MAP_WRITE_DISCARD, 0, &mapped);
                data = static_cast<float*>(mapped.pData);
            }
        }

        // Closes the buffer again.
        void Unmap()
        {
            if (buffer) {
                g_rendererContext->Unmap(buffer, 0);
            }
        }

        // The constant at an index of a shader's constant table.
        float* GetConstant(const std::uint8_t* a_constantTable, std::uint32_t a_index) const
        {
            const std::size_t offset = a_constantTable[a_index];
            return &data[offset];
        }

        ID3D11Buffer* buffer;  // 00
        float*        data;    // 08
    };

    struct VertexShader
    {
        std::uint32_t       id;                  // 00
        ID3D11VertexShader* shader;              // 08
        std::uint32_t       byteCodeSize;        // 10
        ConstantGroup       constantBuffers[3];  // 18
        std::uint64_t       unk48;               // 48
        std::uint8_t        constantTable[20];   // 50; one entry per constant: where it starts in its buffer, in floats
    };
    static_assert(offsetof(VertexShader, constantBuffers) == 0x18, "VertexShader::constantBuffers offset");
    static_assert(offsetof(VertexShader, constantTable) == 0x50, "VertexShader::constantTable offset");

    struct PixelShader
    {
        std::uint32_t      id;                  // 00
        ID3D11PixelShader* shader;              // 08
        ConstantGroup      constantBuffers[3];  // 10
        std::uint8_t       constantTable[64];   // 40; one entry per constant: where it starts in its buffer, in floats
    };
    static_assert(offsetof(PixelShader, constantBuffers) == 0x10, "PixelShader::constantBuffers offset");
    static_assert(offsetof(PixelShader, constantTable) == 0x40, "PixelShader::constantTable offset");

    // Partial view: the descriptions of the render targets.
    class RenderTargetManager
    {
    public:
        RenderTargetProperties renderTargetData[114];  // 000
    };
}

extern BSGraphics::VertexShader*       g_currentVertexShader;         // rva: 0x20cff48
extern BSGraphics::PixelShader*        g_currentPixelShader;          // rva: 0x20cff50
extern BSGraphics::State               g_state33363a0;                // rva: 0x33363a0
extern BSGraphics::RenderTargetManager g_renderTargetManager3335600;  // rva: 0x3335600

// A texture slot of an image-space pass. Partial view.
class ImageSpaceTexture
{
public:
    std::int32_t Function15550b0();               // callee at 0x15550b0; the number of the render target behind the texture
    void Function1555140(std::uint32_t a_slot);   // callee at 0x1555140; puts the texture in a pixel shader slot
};

class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();  // 00
};

// The numbers an effect hands to its shader, four per constant. The lists of textures at the end are left out.
class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    std::uint32_t unk08;                    // 08
    bool          SLIMode;                  // 0C
    std::uint64_t unk10;                    // 10
    std::uint64_t unk18;                    // 18
    std::uint8_t  unk20;                    // 20
    std::uint32_t unk24;                    // 24
    float         unk28;                    // 28
    std::uint32_t unk2C;                    // 2C
    float*        vertexConstantGroup;      // 30
    std::uint32_t vertexConstantGroupSize;  // 38
    std::uint32_t unk3C;                    // 3C
    float*        pixelConstantGroup;       // 40
};
static_assert(offsetof(ImageSpaceShaderParam, vertexConstantGroup) == 0x30, "ImageSpaceShaderParam::vertexConstantGroup offset");
static_assert(offsetof(ImageSpaceShaderParam, pixelConstantGroup) == 0x40, "ImageSpaceShaderParam::pixelConstantGroup offset");

extern ImageSpaceShaderParam* g_shaderParam3698a80;  // rva: 0x3698a80; the parameters of the pass that is being drawn

// Partial view: the virtual functions after the destructor are left out.
class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();  // 00

    bool                                      active;          // 08
    bool                                      unk09;           // 09
    NiTPrimitiveArray<ImageSpaceEffect*>      effects;         // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;    // 28
    NiTPrimitiveArray<ImageSpaceTexture*>     effectTextures;  // 40
    NiTPrimitiveArray<void*>                  effectInputs;    // 58
    NiTPrimitiveArray<std::int32_t>           unk70;           // 70
    bool                                      unk88;           // 88
};
static_assert(offsetof(ImageSpaceEffect, effectTextures) == 0x40, "ImageSpaceEffect::effectTextures offset");
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

struct BSComputeShader;

// A shader that draws one full-screen pass. The virtual functions after slot 09 are left out.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    bool SetupTechnique(std::uint32_t a_technique) override;                                    // 02
    void RestoreTechnique(std::uint32_t a_technique) override;                                  // 03
    void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) override;            // 06, compared: 0x1564a80
    void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) override;  // 07

    const char*           name;                // 120
    const char*           originalShaderName;  // 128
    std::uint64_t         unk130;              // 130
    BSTArray<const char*> vsConstantNames;     // 138
    BSTArray<const char*> psConstantNames;     // 150
    BSTArray<const char*> samplerNames;        // 168
    BSTArray<const char*> uavNames;            // 180
    BSComputeShader*      computeShader;       // 198
    bool                  unk1A0;              // 1A0; nothing is set up for drawing while it is true
    bool                  isComputeShader;     // 1A1
};
static_assert(offsetof(BSImagespaceShader, vsConstantNames) == 0x138, "BSImagespaceShader::vsConstantNames offset");
static_assert(offsetof(BSImagespaceShader, samplerNames) == 0x168, "BSImagespaceShader::samplerNames offset");
static_assert(offsetof(BSImagespaceShader, unk1A0) == 0x1A0, "BSImagespaceShader::unk1A0 offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");
