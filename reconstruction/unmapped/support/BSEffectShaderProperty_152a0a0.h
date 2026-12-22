// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSEffectShaderProperty, BSEffectShaderProperty::GetRenderPasses_ShadowMapOrMask: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectAlpha, BSEffectGeometry, BSEffectTexture, BSEffectMaterial, BSEffectPassList, BSEffectTestBit, BSEffectHasFlag, g_bsEffectShadowShader, unknown00, unknown40, unknown80, unknown128, unknown138, flags, alpha, skin, format, texture, present, clear, append, material, passes: GUESS(low)
#pragma once

class BSEffectShaderProperty;

struct BSEffectAlpha
{
    unsigned char unknown00[0x30];
    unsigned short flags;
};

struct BSEffectGeometry
{
    unsigned char unknown00[0x120];
    BSEffectAlpha* alpha;
    unsigned char unknown128[8];
    void* skin;
    unsigned char unknown138[0x10];
    unsigned long long format;
};

struct BSEffectTexture
{
    bool present(const char*);
};

struct BSEffectMaterial
{
    unsigned char unknown00[0x78];
    BSEffectTexture texture;
};

struct BSEffectPassList
{
    void clear();
    void append(void*, BSEffectShaderProperty*, BSEffectGeometry*, unsigned, unsigned char,
                void*, void*, void*, void*);
};

extern void* g_bsEffectShadowShader;

class BSEffectShaderProperty
{
public:
    BSEffectPassList* GetRenderPasses_ShadowMapOrMask(BSEffectGeometry* geometry, unsigned mode);

    unsigned char unknown00[0x38];
    unsigned long long flags;
    unsigned char unknown40[0x38];
    BSEffectMaterial* material;
    unsigned char unknown80[0x10];
    BSEffectPassList passes;
};
