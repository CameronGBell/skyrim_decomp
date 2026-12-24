// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSUtilityShader, BSUtilityShader::Func4_14130E890: CRASHLOGGER_PDB(59818@2026.10.24)
// BSUtilityShaderContext, BSUtilityShaderAPI, BSUtilityShaderMap, BSUtilityShaderResource, BSUtilityShaderBuffer, BSUtilityShaderVertex, BSUtilityShaderPixel, BSUtilityShaderView, BSUtilityShaderTexture, BSUtilityShaderMaterial, BSUtilityShaderMethods, BSUtilityShaderLighting, BSUtilityShaderEffect, BSUtilityShaderUV, BSUtilityShaderState, BSUtilityShaderBind, BSUtilityShaderSample, g_utilityShaderContext, g_utilityShaderVertex, g_utilityShaderPixel, g_utilityShaderState, g_utilityShaderIndex, data, rowPitch, depthPitch, earlier, setVertex, other, map, unmap, setPixel, api, resource, Begin, End, constants, transform, alpha, tint, view, texture, kind, methods, references, u, v, offset, scale, diffuse, clamp, threshold, color, source, grayscale, intensity, dirtyTextures, dirtySamplers, address, filter, textures, unknown00, unknown0C, unknown30, unknown38, unknown2C, unknown50, unknown42, unknown94, unknown68, unknown70, unknown74, technique: GUESS(low)
#pragma once

#include <cstdint>

struct BSUtilityShaderContext;
struct BSUtilityShaderResource;
struct BSUtilityShaderMap
{
    float* data;
    unsigned rowPitch;
    unsigned depthPitch;
};

struct BSUtilityShaderAPI
{
    void (*earlier[7])();
    void (*setVertex)(BSUtilityShaderContext*, unsigned, unsigned, BSUtilityShaderResource**);
    void (*other[6])();
    int (*map)(BSUtilityShaderContext*, BSUtilityShaderResource*, unsigned, unsigned, unsigned, BSUtilityShaderMap*);
    void (*unmap)(BSUtilityShaderContext*, BSUtilityShaderResource*, unsigned);
    void (*setPixel)(BSUtilityShaderContext*, unsigned, unsigned, BSUtilityShaderResource**);
};

struct BSUtilityShaderContext
{
    BSUtilityShaderAPI* api;
};

extern BSUtilityShaderContext* g_utilityShaderContext;

struct BSUtilityShaderBuffer
{
    BSUtilityShaderResource* resource;
    float* data;

    void Begin()
    {
        if (resource) {
            BSUtilityShaderMap map;
// NOTE: original assumes the resource mapping succeeds.
            g_utilityShaderContext->api->map(g_utilityShaderContext, resource, 0, 4, 0, &map);
            data = map.data;
        }
    }

    void End()
    {
        if (resource) {
            g_utilityShaderContext->api->unmap(g_utilityShaderContext, resource, 0);
        }
    }
};

struct BSUtilityShaderVertex
{
    unsigned char unknown00[0x28];
    BSUtilityShaderBuffer constants;
    unsigned char unknown38[0x19];
    unsigned char transform;
};

struct BSUtilityShaderPixel
{
    unsigned char unknown00[0x20];
    BSUtilityShaderBuffer constants;
    unsigned char unknown30[0x11];
    unsigned char alpha;
    unsigned char unknown42;
    unsigned char tint;
};

struct BSUtilityShaderView
{
    unsigned char unknown00[0x10];
    BSUtilityShaderResource* view;
};

struct BSUtilityShaderTexture
{
    unsigned char unknown00[0x48];
    BSUtilityShaderView* texture;
};

struct BSUtilityShaderMaterial;
struct BSUtilityShaderMethods
{
    void (*earlier[7])();
    unsigned (*kind)(BSUtilityShaderMaterial*);
};

struct BSUtilityShaderUV
{
    float u;
    float v;
};

struct BSUtilityShaderMaterial
{
    BSUtilityShaderMethods* methods;
    unsigned references;
    BSUtilityShaderUV offset[2];
    BSUtilityShaderUV scale[2];
    unsigned char unknown2C[0x1C];
};

struct BSUtilityShaderLighting : BSUtilityShaderMaterial
{
    BSUtilityShaderTexture* diffuse;
    unsigned char unknown50[0x20];
    unsigned clamp;
    unsigned char unknown74[0x10];
    float threshold;
};

struct BSUtilityShaderEffect : BSUtilityShaderMaterial
{
    float color[4];
    BSUtilityShaderTexture* source;
    BSUtilityShaderTexture* grayscale;
    unsigned unknown68;
    float intensity;
    unsigned char unknown70[0x10];
    unsigned char clamp;
};

struct BSUtilityShaderState
{
    unsigned unknown00;
    unsigned dirtyTextures;
    unsigned dirtySamplers;
    unsigned char unknown0C[0xB0];
    unsigned address[16];
    unsigned filter[16];
    BSUtilityShaderResource* textures[16];
};

extern BSUtilityShaderVertex* g_utilityShaderVertex;
extern BSUtilityShaderPixel* g_utilityShaderPixel;
extern BSUtilityShaderState g_utilityShaderState;
extern unsigned g_utilityShaderIndex;

class BSUtilityShader
{
public:
    void Func4_14130E890(BSUtilityShaderMaterial* material);

    unsigned char unknown00[0x90];
    unsigned technique;
    unsigned unknown94;
};
static_assert(sizeof(BSUtilityShader) == 0x98, "Utility shader layout");
