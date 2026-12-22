// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSParticleShaderProperty, BSParticleShaderProperty::GetRenderPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// ParticleShaderGeometry, ParticleShaderPass, ParticleShaderList, ParticleShaderSettings, g_particleShaderPassSource, Append, prefix, count, type, layers, enabled, layer, first, passes, useBlend, useTexture, settings, unknown48, unknown8B, unknown1A: GUESS(low)
#pragma once

struct BSParticleShaderProperty;

struct ParticleShaderGeometry
{
    unsigned char prefix[0x15A];
    unsigned short count;
};

struct ParticleShaderSettings
{
    unsigned char prefix[0x18];
    unsigned short type;
    unsigned char unknown1A[0xF64 - 0x1A];
    float layers;
};

struct ParticleShaderPass
{
    unsigned char prefix[0x1C];
    bool enabled;
    unsigned char layer;
};

struct ParticleShaderList
{
    ParticleShaderPass* first;

    ParticleShaderPass* Append(void* shader, BSParticleShaderProperty* property,
        ParticleShaderGeometry* geometry, unsigned technique, unsigned char flags = 0,
        void* light0 = nullptr, void* light1 = nullptr, void* light2 = nullptr, void* light3 = nullptr);
};

extern void* g_particleShaderPassSource;

struct BSParticleShaderProperty
{
    unsigned char prefix[0x40];
    ParticleShaderList passes;
    unsigned char unknown48[0x89 - 0x48];
    bool useBlend;
    bool useTexture;
    unsigned char unknown8B[0x190 - 0x8B];
    ParticleShaderSettings* settings;

    ParticleShaderList* GetRenderPasses(ParticleShaderGeometry* geometry, unsigned mode, void* accumulator);
};
