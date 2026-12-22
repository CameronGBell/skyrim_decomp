// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBlendAccumTransformInterpolator, NiBlendAccumTransformInterpolator::LoadBinary_140CD9250: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendStream, NiBlendVector, x, y, z, NiBlendQuaternion, components, NiBlendMatrix, rows, load, NiBlendTransform, translation, rotation, scale, invalidate, NiBlendEntry, time, previous, current, basis, operator new[], NiBlendHeap, unknown00, state, initialize, requestMemory, g_NiBlendHeap, g_NiBlendTranslation, g_NiBlendRotation, g_NiBlendIdentity, NiBlendLoadBase, count, unknown1A, transform, entries, g_NiBlendInvalidScale: GUESS(low)
#pragma once

#include <xmmintrin.h>
#include <cfloat>
#include <cstddef>

struct NiBlendStream;

struct NiBlendVector
{
    float x, y, z;
};

struct NiBlendQuaternion
{
    float components[4];
};

struct NiBlendMatrix
{
    NiBlendVector rows[3];

    void load(NiBlendStream& stream);
};

extern const float g_NiBlendInvalidScale;
extern const NiBlendVector g_NiBlendTranslation;
extern const NiBlendQuaternion g_NiBlendRotation;
extern const NiBlendMatrix g_NiBlendIdentity;

struct NiBlendTransform
{
    NiBlendVector translation{g_NiBlendTranslation.x, g_NiBlendTranslation.y, g_NiBlendTranslation.z};
    NiBlendQuaternion rotation;
    float scale;

    NiBlendTransform()
    {
// Quaternion storage has no extra alignment requirement.
        auto initial = _mm_loadu_ps(g_NiBlendRotation.components);
// Preserve all four components in the packed entry.
        _mm_storeu_ps(rotation.components, initial);
        scale = g_NiBlendInvalidScale;
    }

// A sentinel in one component marks the entire vector or quaternion invalid.
    void invalidate()
    {
        translation.x = -FLT_MAX;
        rotation.components[1] = -FLT_MAX;
        scale = -FLT_MAX;
    }

    void load(NiBlendStream& stream);
};

struct NiBlendHeap
{
    unsigned char unknown00[0x488];
    unsigned state;
    void initialize(unsigned& state);
    void* requestMemory(std::size_t size, unsigned alignment, bool aligned);
};

extern NiBlendHeap g_NiBlendHeap;

struct NiBlendEntry
{
    float time;
    NiBlendTransform previous;
    NiBlendTransform current;
    NiBlendMatrix basis;

    static void* operator new[](std::size_t size)
    {
        if (g_NiBlendHeap.state != 2) {
            g_NiBlendHeap.initialize(g_NiBlendHeap.state);
        }
        return g_NiBlendHeap.requestMemory(size, 0, false);
    }

    NiBlendEntry()
    {
        time = -FLT_MAX;
        previous.invalidate();
        current.invalidate();
        basis = g_NiBlendIdentity;
    }
};

class NiBlendAccumTransformInterpolator
{
public:
    void LoadBinary_140CD9250(NiBlendStream& stream);
    void NiBlendLoadBase(NiBlendStream& stream);

    unsigned char unknown00[0x19];
    unsigned char count;
    unsigned char unknown1A[0x2E];
    NiBlendTransform transform;
    NiBlendEntry* entries;
};
