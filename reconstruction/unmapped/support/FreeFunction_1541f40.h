// Source exposure: binary-analysis (pinned image listing and project rendering findings).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1541f40, OcclusionPasses, ImagePass, Float3: GUESS(low) STANDIN; inferred from the order of the shader calls
// Camera, Fog, Scene, Light, LightNode, Renderer, Targets, State, Target, DepthTarget, Effects: GUESS(low) STANDIN; partial views inferred from their use in these passes
// DirectX, XMFLOAT4A, XMFLOAT4, XMStoreFloat4A, XMLoadFloat4: from the platform DirectXMath header
// Float4, VectorRow, CameraParams, MipParams, RawParams, CompositeParams, Bind, BindDepth, Sampler, Normalize: GUESS(low)
// Occlusion, renderer, targets, state, effects, scene, camera, sceneIndex: GUESS(low)
// composite, halfSize, weightCentre, temporal, applyFog, filterReflections, reflections, snow: GUESS(low)
// centreWeight, maxDepth, intensity, radius, bias, exponent, historyDifference: GUESS(low)
// colourScale, reflectionScale, clampScale, colourMode, red, green, blue: GUESS(low)
// sparkleA, sparkleB, sparkleC, sparkleD, sparkleE, sparkleF, sparkleG, sparkleH: GUESS(low)
// sparkleEnabled, sparkleFlag0, sparkleFlag1, sparkleFlag2: GUESS(low)
// Flush_1010de0, MipCount_153c8f0, Mask_153c900, GetFog_14ec040: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

namespace Occlusion
{
    struct Float3
    {
        float x, y, z;
    };

    struct ImagePass
    {
        void Draw_1565090(unsigned mode);
        void SetDepth_158ba20(const void* constants);
        void SetMip_158bec0(const void* constants);
        void SetContrast_158bfb0(const void* constants);
        void SetTemporal_158c0a0(const void* constants);
        void SetRaw_158c1a0(const void* constants);
        void SetHorizontal_158b880(const void* constants);
        void SetVertical_158b950(const void* constants);
        void SetCombined_158bd80(const void* constants);
        void SetOcclusion_158bb00(const void* constants);
        void SetFog_158bc40(const void* constants);
    };

    struct OcclusionPasses
    {
        ImagePass* horizontal;
        ImagePass* vertical;
        ImagePass* cameraDepth;
        ImagePass* compositeAO;
        ImagePass* compositeFog;
        ImagePass* combined;
        ImagePass* minify;
        ImagePass* contrast;
        ImagePass* temporal;
        ImagePass* raw;
        bool enabled;
        int phase;
        Float3 colour0;
        Float3 colour1;
    };
    static_assert(offsetof(OcclusionPasses, phase) == 0x54, "history index");

    struct Camera
    {
        unsigned char unk00[0xA0];
        Float3 position;
        unsigned char unkAC[0xA4];
        float left, right, top, bottom, nearPlane, farPlane;
    };

    struct Fog
    {
        unsigned char unk00[0x38];
        Float3 nearColour;
        Float3 farColour;
        float start, end;
        unsigned char unk58[0x2C];
        float power, maximum;
    };

    struct Light
    {
        unsigned char unk00[0x7C];
        float x;
        unsigned char unk80[8];
        float y;
        unsigned char unk8C[8];
        float z;
        unsigned char unk98[0x84];
        Float3 colour;
    };

    struct LightNode
    {
        unsigned char unk00[0x48];
        Light* light;
    };

    struct Scene
    {
        unsigned char unk00[0x200];
        LightNode* ambient;
        unsigned char unk208[8];
        LightNode* sun;
    };

    struct Target
    {
        void* texture;
        void* renderView;
        void* shaderView;
        unsigned char unk18[0x18];
    };

    struct DepthTarget
    {
        unsigned char unk00[0x20];
        void* shaderView;
        unsigned char unk28[0x70];
    };

    struct Renderer
    {
        unsigned char unk00[0x32];
        bool depthBound;
        unsigned char unk33[0xA60 - 0x33];
        Target targets[118];
        DepthTarget depths[16];

        // Look up the shader view for a render target.
        void* View(int index) const { return targets[index].shaderView; }

        void Apply_100a050(unsigned flags);
        void Viewport_1009960(unsigned x, unsigned y, bool reset);
        void SetClearColour_100a3f0(float r, float g, float b, float a);
        void RestoreClearColour_100a460();
    };

    struct Targets
    {
        unsigned char unk00[0x1C];
        unsigned width, height;
        unsigned char unk24[0xD7C - 0x24];
        int depth;

        void SetDepth_1015670(int index, unsigned mode, unsigned slice, bool update);
        void SetColour_10155b0(unsigned slot, int index, unsigned mode, bool update);
        int GetDepth_1015790();
    };

    struct State
    {
        unsigned dirty;
        unsigned dirtyResources;
        unsigned dirtySamplers;
        unsigned char unk0C[0xB0];
        unsigned address[16];
        unsigned filter[16];
        void* resources[16];
    };

    static_assert(offsetof(Renderer, depths) == 0x2080, "depth table");
    static_assert(offsetof(State, resources) == 0x140, "shader resources");

    struct Effects
    {
        void Draw_14ee060(unsigned effect, int input, int output, void* params);
    };

    extern Renderer renderer;
    extern Targets targets;
    extern State state;
    extern Effects* effects;
    extern Scene* scene;
    extern Camera* camera;
    extern bool composite, halfSize, weightCentre, temporal, applyFog, filterReflections, reflections, snow;
    extern float centreWeight, maxDepth, intensity, radius, bias, exponent, historyDifference;
    extern float colourScale, reflectionScale, clampScale;
    extern unsigned char sceneIndex;
    extern int colourMode;
    extern float red, green, blue;
    extern float sparkleA, sparkleB, sparkleC, sparkleD, sparkleE, sparkleF, sparkleG, sparkleH;
    extern bool sparkleEnabled, sparkleFlag0, sparkleFlag1, sparkleFlag2;

    void Flush_1010de0(unsigned flags);
    unsigned MipCount_153c8f0();
    int Mask_153c900();
    Fog* GetFog_14ec040(unsigned index);
}

int Function1541f40(Occlusion::OcclusionPasses* passes, int input, int output);
