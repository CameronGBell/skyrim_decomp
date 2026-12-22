// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSLightingShaderProperty, BSLightingShaderProperty::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderProperty::~BSLightingShaderProperty, BSLightingShaderPropertyBase, BSLightingShaderPropertyPassList, BSLightingShaderPropertyPass, BSLightingShaderPropertyBuffer, BSLightingShaderPropertyCount, BSLightingShaderPropertyArray, BSLightingShaderPropertyColor, ~BSLightingShaderPropertyBase, ~BSLightingShaderPropertyPassList, ~BSLightingShaderPropertyBuffer, ~BSLightingShaderPropertyCount, ~BSLightingShaderPropertyArray, Clear, ClearPasses, Release, Free, data, count, flags, state, tail, entries, passes, additional, shadow, depth, pass, color, parameters, values, x, y, z: GUESS(low)
#pragma once

struct BSLightingShaderPropertyPass
{
    void Release();
};

struct BSLightingShaderPropertyPassList
{
    BSLightingShaderPropertyPass* entries;
    unsigned char state[8];

    void Clear();
    inline ~BSLightingShaderPropertyPassList()
    {
        Clear();
    }
};

struct BSLightingShaderPropertyBuffer
{
    void* data;
    unsigned char state[8];

    void Free();
    ~BSLightingShaderPropertyBuffer();
};

struct BSLightingShaderPropertyCount
{
    unsigned count;
    ~BSLightingShaderPropertyCount();
};

struct BSLightingShaderPropertyArray : BSLightingShaderPropertyBuffer, BSLightingShaderPropertyCount
{
    inline ~BSLightingShaderPropertyArray()
    {
        if (data) {
            Free();
            count = 0;
        }
    }
};

struct BSLightingShaderPropertyColor
{
    float x, y, z;
};

class BSLightingShaderPropertyBase
{
public:
    virtual ~BSLightingShaderPropertyBase();
    void ClearPasses();

protected:
    unsigned char state[0x30];
    unsigned long long flags;
    unsigned char tail[0x48];
};
static_assert(sizeof(BSLightingShaderPropertyBase) == 0x88, "Shader base size");

class BSLightingShaderProperty : public BSLightingShaderPropertyBase
{
public:
    ~BSLightingShaderProperty() override;

private:
    BSLightingShaderPropertyPassList passes[3];
    BSLightingShaderPropertyPassList additional;
    BSLightingShaderPropertyPassList shadow;
    BSLightingShaderPropertyPassList depth;
    BSLightingShaderPropertyPass* pass;
    BSLightingShaderPropertyColor* color;
    unsigned char parameters[0x40];
    BSLightingShaderPropertyArray values;
    unsigned char tail[0x10];
};
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "Lighting property size");
