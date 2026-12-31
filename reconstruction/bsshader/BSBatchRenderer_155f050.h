// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; merged units of the same callees; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// Adapted bodies: BSGraphics::RendererShadowState::SetTexture follows the merged bsshader/Renderer_1008c40.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// NiObject, NiAVObject, NiPointer, BSFixedString, NiPoint3, NiBound: from gamebryo/nimain/NiNode_ee1d60.h and the headers it includes, labelled there
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
// BSTArray: from bscore/BSTArray_3c39c0.h, labelled there
// BSRenderPass, shader, shaderProperty, geometry, passEnum, accumulationHint, extraParam, LODMode_raw, numLights, numShadowLights, unk21, unk24, next, passGroupNext, sceneLights, cachePoolId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBatchRenderer: CRASHLOGGER_PDB(59818@2026.10.24); the owner is a guess from the neighbouring functions, as for SetupAndDrawPass in the merged bsshader/BSBatchRenderer_1560340.h
// BSBatchRenderer::DrawPass: GUESS(low); the merged bsshader/BSRenderPass_1560a30.h calls the same function DrawPass, as a member of the pass
// BSGeometry, modelBound, alphaProperty, skinInstance, rendererData, unk140, vertexDesc, type, BSTriShape, triangleCount, vertexCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry::Type, BSGeometry::Type::*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticles, particleData, unk160, BSDynamicTriShape, dynamicData, lock, dataSize, BSDynamicTriShape::frameCount, unk178, unk17C, BSMeshLODTriShape, GetTriangleCountForLOD, GetStartIndexForCurrentLOD, lodTriangleCounts: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiIndexTriShape, altIndexBuffer, altPrimCount, BSLODMultiIndexTriShape: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSSubIndexTriShape, segmentData, numSegments, unkSegCount, unk170, nonSegmented, RecomputeSegmentData, SegmentData, index, unkTriCount, unkFlags, numTris, SegmentData::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSInstanceTriShape, BSMultiStreamInstanceTriShape, instanceGroups, meshTriCount, maxInstancesPerGroup, renderDistance, unk184, groupAlloc, instanceSize, activeGroupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// InstanceGroup, vertexBuffer, triCount, instanceCount, isVisible, BSMultiBoundShape, BSMultiBoundAABB, unk10, unk18, center, unk28, size, unk38, unk3C: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticlesData, NiPSysData, SetActiveVertexCount, GetActiveVertexCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDynamicLines, BSSubIndexLandTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDynamicLines::dynamicDataSize, BSDynamicLines::LockDynamicData, BSDynamicLines::UnlockDynamicData, BSDynamicLines::unk16C, BSMeshLODTriShape::unk16C: GUESS(low)
// GetSegmentCount, GetSegmentStart, GetSegmentTriangleCount, GetSegmentTextureMask, GetDynamicVertexSize, LockGeometry, UnlockGeometry, GetStartIndexForSegment: GUESS(low)
// BSGraphics::Renderer, MapDynamicShapeBuffer, UnmapDynamicBuffer, DrawIndexedTriangleListDynamicStreamFromShape, DrawStripParticles, DrawIndexedTriangleList, DrawIndexedTriangleListWithIndexBuffer, DrawIndexedInstancedTriangles, DrawLines, DrawDynamicLines, DrawParticleShaderDynamicTriShape, TriShape, IndexBuffer, VertexBuffer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetParticleShape, MapDynamicLineBuffer, UnmapDynamicLineBuffer, GetVertexConstantGroup, ConstantGroup::Unmap: GUESS(low)
// ConstantGroup, ConstantGroup::buffer, ConstantGroup::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11Buffer, ID3D11ShaderResourceView, ID3D11DeviceContext, VSSetConstantBuffers, ID3D11DeviceContext::Unmap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnknownSlot*, FormatPrefs::unk0C: GUESS(low)
// RendererShadowState, stateUpdateFlags, PSResourceModifiedBits, PSTexture: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view
// RendererShadowState::SetTexture, RendererShadowState::unk008: GUESS(low)
// BSGraphics::State, State::frameCount, gUpdateCounter, unk05C, insideFrame, letterbox, unk062, unk063, compiledShaderThisFrame, useEarlyZ, unk066, unk068, defaultTextureBlack: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view, with the texture held as a plain pointer
// BSGraphics::Texture, texture, UAV, resourceView: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view
// NiTexture, FormatPrefs, pixelLayout, alphaFormat, mipMapped, formatPrefs, name, unk28, unk2C, prev, NiTexture::next, NiSourceTexture, unk40, rendererTexture, NiSourceTexture::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetResourceView, State::unk000: GUESS(low)
// StripParticleVertex, position, texCoord, direction, color, BuildParticleVertices, BuildStripParticles, CopyBytes, a_*: GUESS(low)
// BSShader, BSLight, NiAlphaProperty, BSShaderProperty, NiSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// g_renderer, g_rendererContext, g_shadowState, g_graphicsState, g_stripParticleVertices, g_stripParticleIndices, g_ignoreSegments, g_drawLandBaseOnly: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3c39c0.h"
#include "gamebryo/nimain/NiNode_ee1d60.h"

class BSLight;
class BSShader;
struct BSShaderProperty;
struct NiSkinInstance;

struct ID3D11Buffer;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
struct ID3D11Resource;

// The first methods of the Direct3D 11 device context.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void VSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers, ID3D11Buffer* const* a_constantBuffers) = 0;  // 07
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void Unmap(ID3D11Buffer* a_resource, std::uint32_t a_subresource) = 0;  // 0F
};

extern ID3D11DeviceContext* g_rendererContext;  // 0x3331f30

namespace BSGraphics
{
    struct TriShape;
    struct IndexBuffer;
    struct VertexBuffer;

    // A constant buffer that a shader stage reads.
    struct ConstantGroup
    {
        // Closes the buffer after writing.
        void Unmap()
        {
            if (buffer) {
                g_rendererContext->Unmap(buffer, 0);
            }
        }

        ID3D11Buffer* buffer;  // 00
        void*         data;    // 08
    };

    class Renderer
    {
    public:
        TriShape*      GetParticleShape();                                                                                             // callee at 0x100c4d0
        void*          MapDynamicShapeBuffer(BSGeometry* a_geometry, TriShape* a_shape, std::uint32_t* a_offset, std::uint32_t a_size);  // callee at 0x100c6d0
        void           UnmapDynamicBuffer(TriShape* a_shape, std::uint32_t* a_offset);                                                  // callee at 0x100c6f0
        void           DrawIndexedTriangleListDynamicStreamFromShape(TriShape* a_shape, std::uint32_t* a_offset, std::uint32_t a_startIndex, std::uint32_t a_triangleCount);  // callee at 0x100c720
        void           DrawParticleShaderDynamicTriShape(const void* a_vertexData, std::uint32_t a_vertexCount);                        // callee at 0x100c980
        void           DrawStripParticles(const void* a_vertexData, std::uint32_t a_vertexCount, const std::uint16_t* a_indexData, std::uint32_t a_indexCount);  // callee at 0x100cc20
        void           DrawIndexedTriangleList(TriShape* a_shape, std::uint32_t a_startIndex, std::uint32_t a_triangleCount);           // callee at 0x100bcd0
        void           DrawIndexedTriangleListWithIndexBuffer(TriShape* a_shape, std::uint32_t a_startIndex, std::uint32_t a_triangleCount, IndexBuffer* a_indexBuffer);  // callee at 0x100bdd0
        void           DrawIndexedInstancedTriangles(TriShape* a_shape, std::uint32_t a_startIndex, std::uint32_t a_triangleCount, std::uint32_t a_instanceCount, std::uint64_t a_vertexDesc, VertexBuffer* a_instanceBuffer);  // callee at 0x100bed0
        void           DrawLines(TriShape* a_shape, std::uint32_t a_lineCount);                                                         // callee at 0x100d0f0
        void*          MapDynamicLineBuffer(TriShape* a_shape, std::uint32_t a_size);                                                   // callee at 0x100d3a0
        void           UnmapDynamicLineBuffer(TriShape* a_shape);                                                                       // callee at 0x100d3c0
        void           DrawDynamicLines(TriShape* a_shape, std::uint32_t a_startIndex, std::uint32_t a_lineCount);                      // callee at 0x100d3f0
        ConstantGroup* GetVertexConstantGroup(std::uint32_t a_count, std::uint32_t** a_data, std::uint32_t a_slot);                     // callee at 0x10104f0
    };

    // Partial view: the pixel shader textures.
    struct RendererShadowState
    {
        // Binds a texture to a pixel shader slot.
        void SetTexture(std::uint32_t a_slot, ID3D11ShaderResourceView* a_texture)
        {
            if (PSTexture[a_slot] != a_texture) {
                PSTexture[a_slot] = a_texture;
                PSResourceModifiedBits |= 1u << a_slot;
            }
        }

        std::uint32_t             stateUpdateFlags;        // 000
        std::uint32_t             PSResourceModifiedBits;  // 004
        std::uint8_t              unk008[0x138];           // 008
        ID3D11ShaderResourceView* PSTexture[16];           // 140
    };
    static_assert(offsetof(RendererShadowState, PSTexture) == 0x140, "PSTexture offset");

    // Partial view: the resource and its views.
    struct Texture
    {
        ID3D11Resource*            texture;       // 00
        ID3D11UnorderedAccessView* UAV;           // 08
        ID3D11ShaderResourceView*  resourceView;  // 10
    };
}

// The virtual functions that a texture adds are left out.
class NiTexture : public NiObject
{
public:
    struct FormatPrefs
    {
        std::uint32_t pixelLayout;  // 00
        std::uint32_t alphaFormat;  // 04
        std::uint32_t mipMapped;    // 08
        std::uint32_t unk0C;        // 0C
    };

    ~NiTexture() override;

    FormatPrefs   formatPrefs;  // 10
    BSFixedString name;         // 20
    std::uint32_t unk28;        // 28
    std::uint32_t unk2C;        // 2C
    NiTexture*    prev;         // 30
    NiTexture*    next;         // 38
};
static_assert(sizeof(NiTexture) == 0x40, "NiTexture size");

class NiSourceTexture : public NiTexture
{
public:
    ~NiSourceTexture() override;

    // The view that shaders read; none while the texture is not loaded.
    ID3D11ShaderResourceView* GetResourceView() const { return rendererTexture ? rendererTexture->resourceView : nullptr; }

    void*                unk40;            // 40
    BSGraphics::Texture* rendererTexture;  // 48
    std::uint8_t         flags;            // 50
};
static_assert(sizeof(NiSourceTexture) == 0x58, "NiSourceTexture size");

namespace BSGraphics
{
    // Partial view: the frame counter and one of the default textures.
    struct State
    {
        std::uint8_t               unk000[0x54];             // 000
        std::uint32_t              frameCount;               // 054
        std::uint32_t              gUpdateCounter;           // 058
        std::uint32_t              unk05C;                   // 05C
        bool                       insideFrame;              // 060
        bool                       letterbox;                // 061
        bool                       unk062;                   // 062
        bool                       unk063;                   // 063
        bool                       compiledShaderThisFrame;  // 064
        bool                       useEarlyZ;                // 065
        std::uint16_t              unk066;                   // 066
        bool                       unk068;                   // 068
        NiSourceTexture*           defaultTextureBlack;      // 070
    };
    static_assert(offsetof(State, frameCount) == 0x54, "State::frameCount offset");
    static_assert(offsetof(State, defaultTextureBlack) == 0x70, "State::defaultTextureBlack offset");
}

class BSGeometry : public NiAVObject
{
public:
    enum class Type : std::uint8_t
    {
        kGeometry = 0,
        kParticles = 1,
        kStripParticles = 2,
        kTriShape = 3,
        kDynamicTriShape = 4,
        kMeshLODTriShape = 5,
        kLODMultiIndexTriShape = 6,
        kMultiIndexTriShape = 7,
        kSubIndexTriShape = 8,
        kSubIndexLandTriShape = 9,
        kMultiStreamInstanceTriShape = 10,
        kParticleShaderDynamicTriShape = 11,
        kLines = 12,
        kDynamicLines = 13,
        kInstanceGroup = 14
    };

    ~BSGeometry() override;

    // Bytes per vertex of the stream that is rewritten every frame.
    std::uint64_t GetDynamicVertexSize() const { return (vertexDesc >> 2) & 0x3C; }

    NiBound                     modelBound;      // 110
    NiPointer<NiAlphaProperty>  alphaProperty;   // 120
    NiPointer<BSShaderProperty> shaderProperty;  // 128
    NiPointer<NiSkinInstance>   skinInstance;    // 130
    BSGraphics::TriShape*       rendererData;    // 138
    void*                       unk140;          // 140
    std::uint64_t               vertexDesc;      // 148
    Type                        type;            // 150
};
static_assert(offsetof(BSGeometry, rendererData) == 0x138, "BSGeometry::rendererData offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

// Partial view: the virtual functions up to the count of live particles. The members are left out.
class NiParticlesData : public NiObject
{
public:
    ~NiParticlesData() override;
    virtual void          SetActiveVertexCount(std::uint16_t a_vertexCount);  // 25
    virtual std::uint16_t GetActiveVertexCount();                             // 26
};

class NiPSysData : public NiParticlesData
{
public:
    ~NiPSysData() override;
};

class NiParticles : public BSGeometry
{
public:
    ~NiParticles() override;

    NiPointer<NiPSysData> particleData;  // 158
    std::uint64_t         unk160;        // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");
static_assert(offsetof(NiParticles, particleData) == 0x158, "NiParticles::particleData offset");

class BSTriShape : public BSGeometry
{
public:
    ~BSTriShape() override;

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

// A shape whose vertices are rewritten by the processor.
class BSDynamicTriShape : public BSTriShape
{
public:
    ~BSDynamicTriShape() override;

    void* LockGeometry();    // callee at 0xefd6e0
    void  UnlockGeometry();  // callee at 0xefd710

    void*         dynamicData;    // 160
    BSSpinLock    lock;           // 168
    std::uint32_t dataSize;       // 170
    std::uint32_t frameCount;     // 174
    std::uint32_t unk178;         // 178; where the vertices of this frame start in the shared buffer
    std::uint32_t unk17C;         // 17C
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "BSDynamicTriShape size");

class BSMeshLODTriShape : public BSTriShape
{
public:
    ~BSMeshLODTriShape() override;

    std::uint32_t GetStartIndexForCurrentLOD();                       // callee at 0x156fcd0
    std::uint32_t GetTriangleCountForLOD(std::uint32_t a_level);      // callee at 0x156fe50

    std::uint32_t lodTriangleCounts[3];  // 160
    std::uint32_t unk16C;                // 16C
};

// A shape with a second index list over the same vertices. Partial view: the members after the index list are left out.
class BSMultiIndexTriShape : public BSTriShape
{
public:
    ~BSMultiIndexTriShape() override;

    BSGraphics::IndexBuffer* altIndexBuffer;  // 160
    std::uint32_t            altPrimCount;    // 168
};
static_assert(offsetof(BSMultiIndexTriShape, altPrimCount) == 0x168, "altPrimCount offset");

// Partial view: only the functions called here.
class BSLODMultiIndexTriShape : public BSMultiIndexTriShape
{
public:
    ~BSLODMultiIndexTriShape() override;

    std::uint32_t GetStartIndexForSegment(std::uint32_t a_segment);                               // callee at 0x158a8e0
    std::uint32_t GetTriangleCountForLOD(std::uint32_t a_level, std::uint32_t a_segment);         // callee at 0x158a970
};

struct SegmentData
{
    std::uint32_t index;        // 00
    std::uint32_t unkTriCount;  // 04
    std::uint8_t  unkFlags;     // 08
    std::uint32_t numTris;      // 0C
    std::uint8_t  flags;        // 10
};
static_assert(sizeof(SegmentData) == 0x14, "SegmentData size");

class BSSubIndexTriShape : public BSTriShape
{
public:
    ~BSSubIndexTriShape() override;

    void RecomputeSegmentData();  // callee at 0xff6850

    // A shape without segments counts as one segment that covers all of it.
    std::uint32_t GetSegmentCount() const { return nonSegmented ? 1 : numSegments; }
    std::uint32_t GetSegmentTriangleCount(std::uint32_t a_segment) const { return nonSegmented ? triangleCount : segmentData[a_segment].numTris; }
    std::uint32_t GetSegmentStart(std::uint32_t a_segment) const { return nonSegmented ? 0 : segmentData[a_segment].index; }

    SegmentData*  segmentData;   // 160
    std::uint32_t numSegments;   // 168
    std::uint32_t unkSegCount;   // 16C
    bool          unk170;        // 170
    bool          nonSegmented;  // 171
};
static_assert(sizeof(BSSubIndexTriShape) == 0x178, "BSSubIndexTriShape size");

class BSSubIndexLandTriShape : public BSSubIndexTriShape
{
public:
    ~BSSubIndexLandTriShape() override;

    std::uint32_t GetSegmentTextureMask(std::uint32_t a_segment) const;  // callee at 0x158e0a0
};

// The virtual functions that the bound shapes add are left out.
class BSMultiBoundShape : public NiObject
{
public:
    ~BSMultiBoundShape() override;

    std::uint32_t unk10;  // 10
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    ~BSMultiBoundAABB() override;

    std::uint32_t unk18;   // 18
    NiPoint3      center;  // 1C
    std::uint32_t unk28;   // 28
    NiPoint3      size;    // 2C
    std::uint32_t unk38;   // 38
    std::uint32_t unk3C;   // 3C
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");

// The instances that share one vertex stream, with the box around them.
class InstanceGroup : public BSMultiBoundAABB
{
public:
    ~InstanceGroup() override;

    BSGraphics::VertexBuffer* vertexBuffer;   // 40
    std::uint32_t             triCount;       // 48
    std::uint32_t             instanceCount;  // 4C
    bool                      isVisible;      // 50
};
static_assert(sizeof(InstanceGroup) == 0x58, "InstanceGroup size");

class BSInstanceTriShape : public BSTriShape
{
public:
    ~BSInstanceTriShape() override;
};
static_assert(sizeof(BSInstanceTriShape) == 0x160, "BSInstanceTriShape size");

class BSMultiStreamInstanceTriShape : public BSInstanceTriShape
{
public:
    ~BSMultiStreamInstanceTriShape() override;

    BSTArray<InstanceGroup*> instanceGroups;        // 160
    std::uint32_t            meshTriCount;          // 178
    std::uint32_t            maxInstancesPerGroup;  // 17C
    float                    renderDistance;        // 180
    std::uint32_t            unk184;                // 184
    void*                    groupAlloc;            // 188
    std::uint32_t            instanceCount;         // 190
    std::uint32_t            instanceSize;          // 194
    std::uint32_t            activeGroupCount;      // 198
};
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");

// Lines whose vertices are rewritten by the processor; triangleCount holds the number of lines.
class BSDynamicLines : public BSTriShape
{
public:
    ~BSDynamicLines() override;

    void* LockDynamicData();    // callee at 0x15713c0
    void  UnlockDynamicData();  // callee at 0x1571490

    std::uint32_t dynamicDataSize;  // 160
    BSSpinLock    lock;             // 164
    std::uint32_t unk16C;           // 16C
    void*         dynamicData;      // 170
};
static_assert(offsetof(BSDynamicLines, dynamicData) == 0x170, "BSDynamicLines::dynamicData offset");

struct BSRenderPass
{
    BSShader*         shader;            // 00
    BSShaderProperty* shaderProperty;    // 08
    BSGeometry*       geometry;          // 10
    std::uint32_t     passEnum;          // 18
    std::uint8_t      accumulationHint;  // 1C
    std::uint8_t      extraParam;        // 1D
    std::uint8_t      LODMode_raw;       // 1E
    std::uint8_t      numLights;         // 1F
    std::uint8_t      numShadowLights;   // 20
    std::uint8_t      unk21;             // 21
    std::uint32_t     unk24;             // 24
    BSRenderPass*     next;              // 28
    BSRenderPass*     passGroupNext;     // 30
    BSLight**         sceneLights;       // 38
    std::uint32_t     cachePoolId;       // 40
};
static_assert(sizeof(BSRenderPass) == 0x48, "BSRenderPass size");
static_assert(offsetof(BSRenderPass, accumulationHint) == 0x1C, "BSRenderPass::accumulationHint offset");

class BSBatchRenderer
{
public:
    static void DrawPass(BSRenderPass* a_pass);  // compared: 0x155f050
};

struct StripParticleVertex
{
    float         position[3];   // 00
    float         texCoord[3];   // 0C
    float         direction[3];  // 18
    std::uint32_t color;         // 24
};
static_assert(sizeof(StripParticleVertex) == 0x28, "StripParticleVertex size");

void BuildParticleVertices(std::uint32_t a_count, NiParticles* a_particles, void* a_vertices);  // callee at 0x1016b90
void BuildStripParticles(NiParticles* a_particles, StripParticleVertex* a_vertices, std::uint16_t* a_indices, std::uint32_t* a_vertexCount, std::uint32_t* a_indexCount);  // callee at 0x1017790
void CopyBytes(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_size);  // callee at 0x10c240

extern BSGraphics::Renderer            g_renderer;                 // 0x3331f40
extern BSGraphics::RendererShadowState g_shadowState;              // 0x20cfc00
extern BSGraphics::State               g_graphicsState;            // 0x33363a0
extern StripParticleVertex             g_stripParticleVertices[];  // 0x34869d0
extern std::uint16_t                   g_stripParticleIndices[];   // 0x367a9d0
extern bool                            g_ignoreSegments;           // 0x332e440
extern bool                            g_drawLandBaseOnly;         // 0x36991d8
