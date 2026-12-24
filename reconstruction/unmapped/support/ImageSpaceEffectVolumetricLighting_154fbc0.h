// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ImageSpaceEffectVolumetricLighting::Setup: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceEffectVolumetricLighting, VolumetricLightingContext_tls_0x768, VolumetricLightingScope, VolumetricLightingScope::VolumetricLightingScope, VolumetricLightingScope::~VolumetricLightingScope, saved, VolumetricLightingHeap, Initialize, Allocate, Free, VolumetricLightingMemory, VolumetricLightingHeapState, VolumetricLightingAllocation, Heap, operator new, VolumetricLightingInput, VolumetricLightingInput::VolumetricLightingInput, SetTarget, SetIndex, SetSource, resource, targetId, mip, slice, flags, active, VolumetricLightingValue, value, operator new[], operator delete[], VolumetricLightingParameters, VolumetricLightingParameters::VolumetricLightingParameters, unknown00, vertex, vertexCount, unknown3c, pixel, pixelCount, unknown4c, Resize, VolumetricLightingBase, baseData, VolumetricLightingPass, passData, VolumetricLightingShader, enabled, unknown99, vertexRegisters, unknown14c, pixelRegisters, VolumetricLightingLibrary, libraryData, pass, VolumetricLightingManager, managerData, library, VolumetricLightingView, Target, VolumetricLightingScene, VolumetricLightingAlternate, Reserve, Bind, Configure, Register, SetEntry, effectData, entries, capacity, extent, used: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) unsigned VolumetricLightingContext_tls_0x768;

struct VolumetricLightingScope
{
    unsigned saved = VolumetricLightingContext_tls_0x768;

// Select the shader buffer allocation context.
    VolumetricLightingScope()
    {
        VolumetricLightingContext_tls_0x768 = 33;
    }

// Restore the context used by the caller.
    ~VolumetricLightingScope()
    {
        VolumetricLightingContext_tls_0x768 = saved;
    }
};

struct VolumetricLightingHeap
{
    void Initialize(int* state);
    void* Allocate(std::size_t bytes, unsigned alignment, bool aligned);
    void Free(void* data, bool aligned);
};

extern VolumetricLightingHeap VolumetricLightingMemory;
extern int VolumetricLightingHeapState;

struct VolumetricLightingAllocation
{
// Initialize the heap on first use.
    static VolumetricLightingHeap& Heap()
    {
        if (VolumetricLightingHeapState != 2) {
            VolumetricLightingMemory.Initialize(&VolumetricLightingHeapState);
        }
        return VolumetricLightingMemory;
    }

// Allocate an effect object from the shared heap.
    static void* operator new(std::size_t bytes)
    {
        return Heap().Allocate(bytes, 0, false);
    }
};

struct VolumetricLightingInput : VolumetricLightingAllocation
{
    void SetTarget(unsigned target);
    void SetIndex(unsigned index);
    void SetSource(unsigned source);

    void* resource;
    int targetId;
    unsigned mip;
    unsigned slice;
    unsigned flags;
    bool active;

// Start with an unbound target and no active resource.
    VolumetricLightingInput()
        : resource(nullptr), targetId(-1), mip(0), slice(0), flags(0), active(false)
    {}
};

struct VolumetricLightingValue
{
    float value;

// Allocate storage for shader register values.
    static void* operator new[](std::size_t bytes)
    {
        return VolumetricLightingAllocation::Heap().Allocate(bytes, 0, false);
    }

// Return the register storage to its heap.
    static void operator delete[](void* data)
    {
        VolumetricLightingAllocation::Heap().Free(data, false);
    }
};

struct VolumetricLightingParameters : VolumetricLightingAllocation
{
    VolumetricLightingParameters();
    std::uint8_t unknown00[0x30];
    VolumetricLightingValue* vertex;
    int vertexCount;
    std::uint8_t unknown3c[4];
    VolumetricLightingValue* pixel;
    int pixelCount;
    std::uint8_t unknown4c[0x34];

// Replace the register buffers for a newly constructed parameter set.
    void Resize(int vertices, int pixels)
    {
        VolumetricLightingScope scope;
        delete[] vertex;
        delete[] pixel;
        if (vertices > 0) {
            vertex = new VolumetricLightingValue[4 * vertices];
            vertexCount = vertices;
        }
        if (pixels > 0) {
            pixel = new VolumetricLightingValue[4 * pixels];
            pixelCount = pixels;
        }
    }
};

struct VolumetricLightingBase
{
    std::uint8_t baseData[0x90];
};

struct VolumetricLightingPass
{
    std::uint8_t passData[8];
};

struct VolumetricLightingShader : VolumetricLightingBase, VolumetricLightingPass
{
    bool enabled;
    std::uint8_t unknown99[0xaf];
    int vertexRegisters;
    std::uint8_t unknown14c[0x14];
    int pixelRegisters;
};

struct VolumetricLightingLibrary
{
    std::uint8_t libraryData[0x308];
    VolumetricLightingPass* pass;
};

struct VolumetricLightingManager
{
    std::uint8_t managerData[0x28];
    VolumetricLightingLibrary* library;
};

struct VolumetricLightingView
{
    unsigned Target();
};

extern VolumetricLightingView VolumetricLightingScene;
extern unsigned VolumetricLightingAlternate;

class ImageSpaceEffectVolumetricLighting
{
public:
    void Setup(VolumetricLightingManager* manager);
    void Reserve(unsigned count);
    void Bind(unsigned slot, VolumetricLightingInput* input, bool shared);
    void Configure(unsigned slot, unsigned count, unsigned inputs, unsigned first, unsigned flags);
    void Register(unsigned slot, VolumetricLightingPass* pass, VolumetricLightingParameters* parameters, unsigned flags);

// Track the highest populated range and the number of occupied slots.
    void SetEntry(unsigned short index, VolumetricLightingParameters* parameters)
    {
        if (index >= extent) {
            extent = index + 1;
            if (parameters) {
                ++used;
            }
            entries[index] = parameters;
            return;
        } else if (!entries[index]) {
            if (parameters) {
                ++used;
            }
        } else if (!parameters) {
            --used;
        }
        entries[index] = parameters;
    }

    std::uint8_t effectData[0x30];
    VolumetricLightingParameters** entries;
    unsigned short capacity;
    unsigned short extent;
    unsigned short used;
};

static_assert(sizeof(VolumetricLightingInput) == 0x20, "lighting input size");
static_assert(sizeof(VolumetricLightingParameters) == 0x80, "lighting parameters size");
