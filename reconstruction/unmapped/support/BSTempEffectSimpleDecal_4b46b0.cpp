// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b46b0 BSTempEffectSimpleDecal::sub_140450D60
// CI hash: 0x4b46b0 ?sub_140450D60@BSTempEffectSimpleDecal@@QEAAXXZ
// Adapted bodies: none.
#include "BSTempEffectSimpleDecal_4b46b0.h"

// Move the decal's vertex streams and triangle indices into aligned buffers.
void BSTempEffectSimpleDecal::sub_140450D60()
{
    if (g_BSTempEffectSimpleDecalState != 2) {
        g_BSTempEffectSimpleDecalManager.Initialize(&g_BSTempEffectSimpleDecalState);
    }
    auto* heap = g_BSTempEffectSimpleDecalManager.GetHeap(0);
    const unsigned vectorBytes = vertexCount * 12;
    positions.destination = heap->Allocate(vectorBytes, 8);
    BSTempEffectSimpleDecalCopy(positions.destination, vectorBytes, positions.source, vectorBytes);
    heap->Free(positions.source);
    positions.source = nullptr;

    normals.destination = heap->Allocate(vectorBytes, 8);
    BSTempEffectSimpleDecalCopy(normals.destination, vectorBytes, normals.source, vectorBytes);
    heap->Free(normals.source);
    normals.source = nullptr;

    const unsigned coordinateBytes = vertexCount * 8;
    coordinates.destination = heap->Allocate(coordinateBytes, 8);
    BSTempEffectSimpleDecalCopy(coordinates.destination, coordinateBytes, coordinates.source, coordinateBytes);
    heap->Free(coordinates.source);
    coordinates.source = nullptr;

    const unsigned colorBytes = vertexCount * 16;
    colors.destination = heap->Allocate(colorBytes, 8);
    BSTempEffectSimpleDecalCopy(colors.destination, colorBytes, colors.source, colorBytes);
    heap->Free(colors.source);
    colors.source = nullptr;

    const unsigned indexBytes = triangleCount * 6;
    indices.destination = heap->Allocate(indexBytes, 8);
    BSTempEffectSimpleDecalCopy(indices.destination, indexBytes, indices.source, indexBytes);
    heap->Free(indices.source);
    indices.source = nullptr;
}
