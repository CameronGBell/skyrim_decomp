// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the merged pass units; FNV, Fallout 3 and Fallout 4 sibling bodies that the origin check names, not opened).
// Code origin: original reconstruction from the pinned image listing; the shadow state and SetCullMode have the form of the merged unit bsshader/BSBatchRenderer_155ff40.
// Adapted bodies: none known.
// Resemblance: the origin check reports NiPoint3::Dot as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:111 (MIT) and its fork powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:179 (GPL-3.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer, BSShaderProperty, BSGeometry, NiRTTI: EXE_RTTI
// BSShaderProperty::flags, kTwoSided, GetRTTI, DeleteThis, NiRTTI_BSEffectShaderProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSBatchRenderer::RenderAlphaSortedPasses, alphaGroup, GeometryGroup, batchRenderer, passList, depth, count, PersistentPassList, head, tail: CRASHLOGGER_PDB(59818@2026.10.24)
// BSRenderPass, shaderProperty, geometry, passEnum, next, SetupAndDrawPass, worldBound, NiBound, center, radius, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererShadowState, dirtyFlags, rasterCullMode, g_shadowState20cfc00, FrontGeometry, PopFront, Function155df50: GUESS(low)
// g_alphaGroupCount36939d0, g_alphaGroups3693a00, g_depthBias17eab78, g_renderMode33d3db0, kEffectsSkippedRenderMode: GUESS(low)
// viewDirection, radiusScale, farDepth, drawFlags, other, unk00, unk04, unk08, unk18, unk1C, unk26, unkF4: GUESS(low)
// Dot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiRTTI;

struct NiPoint3
{
    float Dot(const NiPoint3& other) const { return x * other.x + y * other.y + z * other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiBound
{
    NiPoint3 center;  // 00
    float radius;     // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class BSShaderProperty
{
public:
    enum : std::uint64_t
    {
        kTwoSided = 1ull << 36
    };

    virtual ~BSShaderProperty();             // 00
    virtual void DeleteThis();               // 01
    virtual const NiRTTI* GetRTTI() const;   // 02

    std::uint8_t unk08[0x30];  // 08
    std::uint64_t flags;       // 38
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");

class BSGeometry
{
public:
    std::uint8_t unk00[0xE4];          // 00
    NiBound worldBound;                // E4
    std::uint8_t unkF4[0x34];          // F4
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, worldBound) == 0xE4, "BSGeometry::worldBound offset");
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

struct BSRenderPass
{
    std::uint8_t unk00[0x10];  // 00
    BSGeometry* geometry;      // 10
    std::uint32_t passEnum;    // 18
    std::uint8_t unk1C[0x14];  // 1C
    BSRenderPass* next;        // 30
};
static_assert(offsetof(BSRenderPass, geometry) == 0x10, "BSRenderPass::geometry offset");
static_assert(offsetof(BSRenderPass, next) == 0x30, "BSRenderPass::next offset");

struct PersistentPassList
{
    BSRenderPass* head;  // 00
    BSRenderPass* tail;  // 08
};

struct RendererShadowState
{
    std::uint32_t dirtyFlags;      // 00
    std::uint8_t unk04[0x98];      // 04
    std::uint32_t rasterCullMode;  // 9C
};
static_assert(offsetof(RendererShadowState, rasterCullMode) == 0x9C, "RendererShadowState::rasterCullMode offset");

class BSBatchRenderer
{
public:
    // Passes queued for one alpha blended draw group.
    class GeometryGroup
    {
    public:
        void Function155df50(std::uint32_t drawFlags);

        // The geometry of the first pass still queued, if any.
        BSGeometry* FrontGeometry() const { return passList.head ? passList.head->geometry : nullptr; }

        // Drops the first queued pass.
        void PopFront()
        {
            if (passList.head) {
                --count;
                passList.head = passList.head->next;
                if (!passList.head) {
                    passList.tail = nullptr;
                }
            }
        }

        BSBatchRenderer* batchRenderer;  // 00
        PersistentPassList passList;     // 08
        std::uint64_t unk18;             // 18
        float depth;                     // 20
        std::uint16_t count;             // 24
        std::uint16_t unk26;             // 26
    };

    enum : std::uint32_t
    {
        kEffectsSkippedRenderMode = 0x12
    };

    static void SetupAndDrawPass(BSRenderPass* pass, std::uint32_t technique, bool alpha, std::uint32_t flags);
    void RenderAlphaSortedPasses(NiPoint3* viewDirection, float radiusScale, float farDepth, std::uint32_t drawFlags);

    std::uint8_t unk00[0xF0];   // 00
    GeometryGroup* alphaGroup;  // F0
};
static_assert(sizeof(BSBatchRenderer::GeometryGroup) == 0x28, "GeometryGroup size");
static_assert(offsetof(BSBatchRenderer::GeometryGroup, depth) == 0x20, "GeometryGroup::depth offset");
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "BSBatchRenderer::alphaGroup offset");

extern RendererShadowState g_shadowState20cfc00;
extern const float g_depthBias17eab78;
extern std::uint32_t g_renderMode33d3db0;
extern const NiRTTI NiRTTI_BSEffectShaderProperty;

// volatile: StartGroupingAlphas (0x1561650) claims a group from the shared pool with an interlocked add on this counter.
extern volatile std::uint32_t g_alphaGroupCount36939d0;
extern BSBatchRenderer::GeometryGroup g_alphaGroups3693a00[];
