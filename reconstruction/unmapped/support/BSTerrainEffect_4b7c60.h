// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTerrainEffect, BSTerrainEffect::UpdateInstanceTransforms: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTerrainMatrix4B7C60, BSTerrainPoint4B7C60, BSTerrainNode4B7C60, BSTerrainEntry4B7C60, BSTerrainList4B7C60, BSTerrainSampler4B7C60, g_terrainSampler4B7C60, sample, update, data, count, values, x, y, z, rotation, position, node, offset, source, unknown, unknown08, unknown34: GUESS(low)
#pragma once

struct BSTerrainMatrix4B7C60
{
    float values[3][3];
};

struct BSTerrainPoint4B7C60
{
    float x;
    float y;
    float z;
};

struct BSTerrainNode4B7C60
{
    unsigned char unknown[0x7C];
    BSTerrainMatrix4B7C60 rotation;
    BSTerrainPoint4B7C60 position;
};

struct BSTerrainEntry4B7C60
{
    unsigned char unknown[0x28];
    BSTerrainNode4B7C60* node;
    float offset;
    unsigned unknown34;

    void update(const BSTerrainMatrix4B7C60& rotation);
};

static_assert(sizeof(BSTerrainEntry4B7C60) == 0x38, "Terrain instance stride");

struct BSTerrainList4B7C60
{
    BSTerrainEntry4B7C60* data;
    unsigned char unknown08[8];
    unsigned count;
};

struct BSTerrainSampler4B7C60
{
    void sample(const BSTerrainPoint4B7C60& position, float& height);
};

extern BSTerrainSampler4B7C60* g_terrainSampler4B7C60;

class BSTerrainEffect
{
public:
    void UpdateInstanceTransforms(BSTerrainList4B7C60& instances);
    unsigned char unknown[0x88];
    BSTerrainNode4B7C60* source;
};
