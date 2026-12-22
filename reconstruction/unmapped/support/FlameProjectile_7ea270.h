// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FlameProjectile, FlameProjectile::Func169_14073D870: CRASHLOGGER_PDB(59818@2026.10.24)
// FlameProjectileOptions, delta, flags, FlameProjectileMatrix, FlameProjectileNode, FlameProjectileNodeTable, FlameProjectileTable, FlameProjectileOrientation, FlameProjectileProduct, FlameProjectileMeasure, row, table, reserved, update, rotation, beforeRotation, beforeLocalRotation, beforeSource, getNode, getSource, localRotation, beforeExtent, extent: GUESS(low)
#pragma once

class FlameProjectile;
struct FlameProjectileNode;

struct FlameProjectileMatrix
{
    float row[3][3];
};

struct FlameProjectileOptions
{
    float delta;
    unsigned flags;
};

struct FlameProjectileNodeTable
{
    void* reserved[48];
    void (*update)(FlameProjectileNode*, const FlameProjectileOptions*);
};

struct FlameProjectileNode
{
    FlameProjectileNodeTable* table;
    unsigned char beforeRotation[0x74];
    FlameProjectileMatrix rotation;
};

struct FlameProjectileTable
{
    void* reserved[112];
    FlameProjectileNode* (*getNode)(FlameProjectile*);
    void* beforeSource[26];
    void* (*getSource)(FlameProjectile*);
};

class FlameProjectile
{
public:
    void Func169_14073D870();

    FlameProjectileTable* table;
    unsigned char beforeLocalRotation[0xA8];
    FlameProjectileMatrix localRotation;
    unsigned char beforeExtent[0x110];
    float extent;
};

void FlameProjectileOrientation(FlameProjectile*, FlameProjectileMatrix&, bool);
FlameProjectileMatrix* FlameProjectileProduct(const FlameProjectileMatrix&, FlameProjectileMatrix&, const FlameProjectileMatrix&);
float FlameProjectileMeasure(FlameProjectileNode*);
