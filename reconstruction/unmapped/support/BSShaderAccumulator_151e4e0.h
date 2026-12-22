// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSShaderAccumulator, BSShaderAccumulator::FinishAccumulatingAppendLitPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderLitProperty, BSShaderLitGeometry, BSShaderLitGroup, BSShaderLitPass, BSShaderLitMaterial, BSShaderLitMethods, BSShaderLitGeometryMethods, BSShaderLitState, BSShaderLitQueue, Destroy, Reset, AppendDefault, Append, AppendSpecial, g_bsShaderExcludedType, technique, group, next, mode, type, passes, methods, flags, material, secondary, getGroup, state, filterType, allowSpecial, allowFlagged, queue, passFlags, unknown00, unknown08, unknown18, unknown1D, unknown40, unknown129, unknown12E, unknown138: GUESS(low)
#pragma once

class BSShaderAccumulator;
struct BSShaderLitProperty;
struct BSShaderLitGeometry;
struct BSShaderLitGroup;

struct BSShaderLitPass
{
    unsigned char unknown00[0x18];
    unsigned technique;
    unsigned char group;
    unsigned char unknown1D[0xB];
    BSShaderLitPass* next;
};

struct BSShaderLitMaterial
{
    unsigned char unknown00[0x20];
    unsigned char mode;
};

struct BSShaderLitMethods
{
    void* unknown00[2];
    const void* (*type)(BSShaderLitProperty*);
    void* unknown18[39];
    BSShaderLitPass** (*passes)(BSShaderLitProperty*, BSShaderLitGeometry*, unsigned, BSShaderAccumulator*);
};

struct BSShaderLitProperty
{
    BSShaderLitMethods* methods;
    unsigned char unknown08[0x30];
    unsigned long long flags;
    unsigned char unknown40[0x30];
    BSShaderLitMaterial* material;
};

struct BSShaderLitGroup
{
    unsigned char unknown00[0x1B0];
    BSShaderLitProperty* secondary;
};

struct BSShaderLitGeometryMethods
{
    void* unknown00[53];
    BSShaderLitGroup* (*getGroup)(BSShaderLitGeometry*);
};

struct BSShaderLitState
{
    unsigned char unknown00[0x30];
    unsigned char flags;
};

struct BSShaderLitGeometry
{
    BSShaderLitGeometryMethods* methods;
    unsigned char unknown08[0x118];
    BSShaderLitState* state;
};

struct BSShaderLitQueue
{
    virtual void Destroy();
    virtual void Reset();
    virtual void AppendDefault(BSShaderLitPass*, unsigned);
    void Append(BSShaderLitPass*, unsigned, bool);
    void AppendSpecial(BSShaderLitPass*, void*);
};

extern const unsigned char g_bsShaderExcludedType[];

class BSShaderAccumulator
{
public:
    unsigned char unknown00[0x128];
    bool filterType;
    unsigned char unknown129[3];
    bool allowSpecial;
    bool allowFlagged;
    unsigned char unknown12E[2];
    BSShaderLitQueue* queue;
    unsigned char unknown138[0x18];
    unsigned passFlags;

    bool FinishAccumulatingAppendLitPasses(BSShaderLitGeometry*, BSShaderLitProperty*, void*);
};
