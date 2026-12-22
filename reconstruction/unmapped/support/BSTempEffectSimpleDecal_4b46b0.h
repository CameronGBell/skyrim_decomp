// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSTempEffectSimpleDecal, BSTempEffectSimpleDecal::sub_140450D60: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffectSimpleDecalHeap, BSTempEffectSimpleDecalManager, BSTempEffectSimpleDecalBuffer, BSTempEffectSimpleDecalCopy, g_BSTempEffectSimpleDecalManager, g_BSTempEffectSimpleDecalState, Allocate, Free, Initialize, GetHeap, source, destination, unknown00, vertexCount, triangleCount, positions, normals, coordinates, colors, indices: GUESS(low)
#pragma once

#include <cstddef>

struct BSTempEffectSimpleDecalHeap
{
    void* Allocate(std::size_t size, unsigned alignment);
    void Free(void* data);
};

struct BSTempEffectSimpleDecalManager
{
    void Initialize(unsigned* state);
    BSTempEffectSimpleDecalHeap* GetHeap(unsigned index);
};

extern BSTempEffectSimpleDecalManager g_BSTempEffectSimpleDecalManager;
extern unsigned g_BSTempEffectSimpleDecalState;
extern void BSTempEffectSimpleDecalCopy(void* dest, std::size_t capacity, const void* src, std::size_t size);

struct BSTempEffectSimpleDecalBuffer
{
    void* source;
    void* destination;
};

class BSTempEffectSimpleDecal
{
public:
    void sub_140450D60();

    unsigned char unknown00[0xF8];
    unsigned vertexCount;
    unsigned triangleCount;
    BSTempEffectSimpleDecalBuffer positions;
    BSTempEffectSimpleDecalBuffer normals;
    BSTempEffectSimpleDecalBuffer coordinates;
    BSTempEffectSimpleDecalBuffer colors;
    BSTempEffectSimpleDecalBuffer indices;
};
