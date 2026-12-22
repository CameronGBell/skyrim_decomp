// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSEffectShaderProperty, BSEffectShaderProperty::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectShaderHeap, allocateBlock, EffectShaderAllocator, initialize, selectHeap, g_effectShaderAllocator, g_effectShaderHeapState, EffectShaderInput, position, readBlock, read, EffectShaderStream, input, readString, EffectShaderColor, load, EffectShaderMaterial, operator new, operator delete, falloff, color, depth, scale, texture, mask, flags, mode, material, setMaterial, loadCommon, unknown00, unknown58, unknown82: GUESS(low)
#pragma once

#include <cstddef>

struct EffectShaderHeap
{
    void* allocateBlock(std::size_t size, unsigned alignment);
};

struct EffectShaderAllocator
{
    void initialize(unsigned& state);
    EffectShaderHeap* selectHeap(unsigned index);
};

extern EffectShaderAllocator g_effectShaderAllocator;
extern unsigned g_effectShaderHeapState;

struct EffectShaderInput
{
    unsigned char unknown00[8];
    unsigned position;  // 08
    unsigned (*readBlock)(EffectShaderInput*, void*, unsigned, unsigned*, unsigned);  // 10

    template <class T>
    void read(T& field)
    {
        unsigned size = sizeof(T);
        position += readBlock(this, &field, sizeof(T), &size, 1);
    }
};

struct EffectShaderStream
{
    unsigned char unknown00[0x298];
    EffectShaderInput* input;  // 298

    void readString(const char*& value);
};

struct EffectShaderColor
{
    float color[4];
    void load(EffectShaderStream& stream);
};

struct EffectShaderMaterial
{
    EffectShaderMaterial();

    static void* operator new(std::size_t size, EffectShaderHeap* heap)
    {
        return heap->allocateBlock(size, 8);
    }

    static void operator delete(void* storage, EffectShaderHeap* heap);

    unsigned char unknown00[0x38];
    float falloff[4];  // 38
    EffectShaderColor color;  // 48
    unsigned char unknown58[0x10];
    float depth;  // 68
    float scale;  // 6C
    const char* texture;  // 70
    const char* mask;  // 78
    unsigned char flags;  // 80
    unsigned char mode;  // 81
    unsigned char unknown82[6];
};
static_assert(sizeof(EffectShaderMaterial) == 0x88, "Effect material allocation size");

class BSEffectShaderProperty
{
public:
    void LoadBinary(EffectShaderStream& stream);
    void setMaterial(EffectShaderMaterial* replacement, bool copy);
    void loadCommon(EffectShaderStream& stream, EffectShaderMaterial* effect);

    unsigned char unknown00[0x78];
    EffectShaderMaterial* material;  // 78
};
