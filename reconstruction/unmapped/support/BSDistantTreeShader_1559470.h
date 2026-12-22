// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSDistantTreeShader, BSDistantTreeShader::Func6_141301990: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDistantTreeShaderTransform, BSDistantTreeShaderGeometry, BSDistantTreeShaderPass, BSDistantTreeShaderMatrix, BSDistantTreeShaderBuffer, BSDistantTreeShaderState, BSDistantTreeShaderMapping, BSDistantTreeShaderContext, BSDistantTreeShaderOrigin, g_distantTreeShaderState, g_distantTreeShaderContext, g_distantTreeShaderProjection, g_distantTreeShaderOrigin, g_distantTreeShaderPreviousOrigin, BSDistantTreeShaderBuild, BSDistantTreeShaderProject, BSDistantTreeShaderStore, slot0, slot1, slot2, slot3, slot4, slot5, slot6, slot8, slot9, slot10, slot11, slot12, slot13, unknown, unknown48, world, geometry, values, resource, data, constants, projectedSlot, worldSlot, previousSlot, rowPitch, depthPitch, bind, map, unmap, x, y, z: GUESS(low)
#pragma once

struct BSDistantTreeShaderTransform { float values[13]; };
struct BSDistantTreeShaderGeometry
{
    unsigned char unknown[0x7c];
    BSDistantTreeShaderTransform world;
};
struct BSDistantTreeShaderPass
{
    unsigned char unknown[0x10];
    BSDistantTreeShaderGeometry* geometry;
};
struct BSDistantTreeShaderMatrix
{
    float values[4][4];
};
struct BSDistantTreeShaderBuffer
{
    void* resource;
    float* data;
};
struct BSDistantTreeShaderState
{
    unsigned char unknown[0x38];
    BSDistantTreeShaderBuffer constants;
    unsigned char unknown48[9];
    unsigned char projectedSlot;
    unsigned char worldSlot;
    unsigned char previousSlot;
};
struct BSDistantTreeShaderMapping
{
    float* data;
    unsigned rowPitch;
    unsigned depthPitch;
};
struct BSDistantTreeShaderContext
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void bind(unsigned, unsigned, void**);
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual int map(void*, unsigned, unsigned, unsigned, BSDistantTreeShaderMapping*);
    virtual void unmap(void*, unsigned);
};
struct BSDistantTreeShaderOrigin
{
    float x, y, z;
};
extern BSDistantTreeShaderState* g_distantTreeShaderState;
extern BSDistantTreeShaderContext* g_distantTreeShaderContext;
extern BSDistantTreeShaderMatrix g_distantTreeShaderProjection;
extern BSDistantTreeShaderOrigin g_distantTreeShaderOrigin, g_distantTreeShaderPreviousOrigin;
void BSDistantTreeShaderBuild(BSDistantTreeShaderMatrix&, const BSDistantTreeShaderTransform&);
void BSDistantTreeShaderProject(float*, const BSDistantTreeShaderMatrix&, const BSDistantTreeShaderMatrix&);
void BSDistantTreeShaderStore(float*, const BSDistantTreeShaderMatrix&);

class BSDistantTreeShader
{
public:
    void Func6_141301990(BSDistantTreeShaderPass* pass);
};
