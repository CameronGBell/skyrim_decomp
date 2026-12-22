// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSEffectShaderProperty, BSEffectShaderProperty::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectShaderPropertyOutput, BSEffectShaderPropertyStream, BSEffectShaderPropertyMaterial, BSEffectShaderPropertyColor, BSEffectShaderPropertySaveBase, BSEffectShaderPropertySaveTexture, position, streamState, beforeOutput, beforeFalloff, beforeMaterial, beforeWrite, write, Write, WriteFloat, output, components, Save, falloff, color, beforeScale, scale, intensity, source, grayscale, flags, lighting, material: GUESS(low)
#pragma once

struct BSEffectShaderPropertyOutput
{
    void* streamState;
    unsigned position;
    unsigned char beforeWrite[12];
    unsigned (*write)(BSEffectShaderPropertyOutput*, const void*, unsigned, unsigned*, unsigned);

    void Write(const void* data, unsigned size)
    {
        unsigned width = size;
        position += write(this, data, size, &width, 1);
    }
};

struct BSEffectShaderPropertyStream
{
    unsigned char beforeOutput[0x2A0];
    BSEffectShaderPropertyOutput* output;

    void WriteFloat(float value)
    {
        output->Write(&value, sizeof(value));
    }
};

struct BSEffectShaderPropertyColor
{
    float components[4];
    void Save(BSEffectShaderPropertyStream& stream);
};

struct BSEffectShaderPropertyMaterial
{
    unsigned char beforeFalloff[0x38];
    float falloff[4];
    BSEffectShaderPropertyColor color;
    unsigned char beforeScale[0x10];
    float scale;
    float intensity;
    const char* source;
    const char* grayscale;
    unsigned char flags;
    unsigned char lighting;
};

class BSEffectShaderProperty
{
public:
    void SaveBinary(BSEffectShaderPropertyStream& stream);

    unsigned char beforeMaterial[0x78];
    BSEffectShaderPropertyMaterial* material;
};

void BSEffectShaderPropertySaveBase(BSEffectShaderProperty*, BSEffectShaderPropertyStream&);
void BSEffectShaderPropertySaveTexture(BSEffectShaderPropertyStream&, const char*);
