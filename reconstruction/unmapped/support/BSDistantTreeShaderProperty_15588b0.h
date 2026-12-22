// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSDistantTreeShaderProperty, BSDistantTreeShaderProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// DistantTreeHeap, initialize, requestMemory, g_DistantTreeHeap, g_DistantTreeHeapState, DistantTreeAllocated, operator new, DistantTreeResource, release, references, DistantTreeReference, value, assign, DistantTreeBase, copyTo, unknown08, kind, resources, auxiliary, DistantTreeStorage, storage, data, size, capacity, replace: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct DistantTreeHeap
{
    void initialize(unsigned*);
    void* requestMemory(std::size_t, unsigned, bool);
};

extern DistantTreeHeap g_DistantTreeHeap;
extern unsigned g_DistantTreeHeapState;

struct DistantTreeAllocated
{
    static void* operator new(std::size_t size)
    {
        if (g_DistantTreeHeapState != 2) {
            g_DistantTreeHeap.initialize(&g_DistantTreeHeapState);
        }
        return g_DistantTreeHeap.requestMemory(size, 0, false);
    }
};

struct DistantTreeResource
{
    virtual ~DistantTreeResource();
    virtual void release();
    long references;
};

struct DistantTreeReference
{
    DistantTreeReference();
    ~DistantTreeReference();

    void assign(const DistantTreeReference& source)
    {
        auto* old = value;
        auto* incoming = source.value;
        replace(old, incoming);
    }

    void replace(DistantTreeResource* old, DistantTreeResource* incoming)
    {
        if (old == incoming) {
            return;
        }
        if (incoming) {
            // Retain the replacement before publishing it.
            _InterlockedIncrement(&incoming->references);
        }
        value = incoming;
        if (old) {
            // Release the previous resource on its last reference.
            const long remaining = _InterlockedDecrement(&old->references);
            if (remaining == 0) {
                old->release();
            }
        }
    }

    DistantTreeResource* value;
};

struct DistantTreeBase : DistantTreeAllocated
{
    DistantTreeBase();
    virtual ~DistantTreeBase();
    void copyTo(DistantTreeBase*, void*);
    unsigned char unknown08[0x80];
};

struct DistantTreeStorage
{
    ~DistantTreeStorage();
    void* data = nullptr;
    unsigned size = 0;
    unsigned capacity = 0;
};

class BSDistantTreeShaderProperty : public DistantTreeBase
{
public:
    BSDistantTreeShaderProperty()
    {
        kind = 75;
        for (unsigned index = 0; index < 1; ++index) {
            resources[index].replace(resources[index].value, nullptr);
            auxiliary[index] = nullptr;
        }
    }

    BSDistantTreeShaderProperty* CreateClone(void* context);

    unsigned kind;
    DistantTreeReference resources[1];
    void* auxiliary[1];
    DistantTreeStorage storage;
};
static_assert(sizeof(BSDistantTreeShaderProperty) == 0xb0, "Tree shader property size");
