// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSBloodSplatterShaderProperty, BSBloodSplatterShaderProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBloodSplatterShaderPropertyBase, BSBloodSplatterShaderPropertyBase::BSBloodSplatterShaderPropertyBase, BSBloodSplatterShaderPropertyBase::~BSBloodSplatterShaderPropertyBase, BSBloodSplatterShaderPropertyHeap, BSBloodSplatterShaderPropertyAllocator, BSBloodSplatterShaderPropertyHeapState, BSBloodSplatterShaderPropertyContext_tls_0x768, BSBloodSplatterShaderPropertyContext, BSBloodSplatterShaderPropertyContext::BSBloodSplatterShaderPropertyContext, BSBloodSplatterShaderPropertyContext::~BSBloodSplatterShaderPropertyContext, BSBloodSplatterShaderPropertyTexture, BSBloodSplatterShaderPropertySlot, BSBloodSplatterShaderPropertySlot::BSBloodSplatterShaderPropertySlot, BSBloodSplatterShaderPropertySlot::~BSBloodSplatterShaderPropertySlot, BSBloodSplatterShaderPropertySlot::operator=, BSBloodSplatterShaderProperty::operator new, BSBloodSplatterShaderProperty::BSBloodSplatterShaderProperty, BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty, Initialize, Allocate, previous, Destroy, Release, references, texture, prefix, CopyTo, textures, mode, extra: GUESS(low)
#pragma once

#include <intrin.h>

struct BSBloodSplatterShaderPropertyHeap
{
    void Initialize(unsigned*);
    void* Allocate(size_t size, unsigned alignment, bool aligned);
};

extern BSBloodSplatterShaderPropertyHeap BSBloodSplatterShaderPropertyAllocator;
extern unsigned BSBloodSplatterShaderPropertyHeapState;
extern __declspec(thread) unsigned BSBloodSplatterShaderPropertyContext_tls_0x768;

struct BSBloodSplatterShaderPropertyContext
{
    unsigned previous;

    inline BSBloodSplatterShaderPropertyContext() : previous(BSBloodSplatterShaderPropertyContext_tls_0x768)
    {
        BSBloodSplatterShaderPropertyContext_tls_0x768 = 30;
    }

    inline ~BSBloodSplatterShaderPropertyContext()
    {
        BSBloodSplatterShaderPropertyContext_tls_0x768 = previous;
    }
};

struct BSBloodSplatterShaderPropertyTexture
{
    virtual void Destroy();
    virtual void Release();

    long references;
};

struct BSBloodSplatterShaderPropertySlot
{
    BSBloodSplatterShaderPropertyTexture* texture;

    BSBloodSplatterShaderPropertySlot();
    ~BSBloodSplatterShaderPropertySlot();

    inline BSBloodSplatterShaderPropertySlot& operator=(const BSBloodSplatterShaderPropertySlot& other)
    {
        auto old = texture;
        auto next = other.texture;
        if (old != next) {
            if (next) {
// Retain the new texture before replacing the old one.
                _InterlockedIncrement(&next->references);
            }
            texture = next;
            if (old) {
// Release the previous texture's shared reference.
                long remaining = _InterlockedDecrement(&old->references);
                if (remaining == 0) {
                    old->Release();
                }
            }
        }
        return *this;
    }
};

class BSBloodSplatterShaderPropertyBase
{
public:
    BSBloodSplatterShaderPropertyBase();
    virtual ~BSBloodSplatterShaderPropertyBase();
    void CopyTo(BSBloodSplatterShaderPropertyBase*, void*);

    unsigned char prefix[0x80];
};

class BSBloodSplatterShaderProperty : public BSBloodSplatterShaderPropertyBase
{
public:
    inline void* operator new(size_t size)
    {
        if (BSBloodSplatterShaderPropertyHeapState != 2) {
            BSBloodSplatterShaderPropertyAllocator.Initialize(&BSBloodSplatterShaderPropertyHeapState);
        }
        return BSBloodSplatterShaderPropertyAllocator.Allocate(size, 0, false);
    }

    inline BSBloodSplatterShaderProperty() : mode(0), extra(nullptr) {}
    ~BSBloodSplatterShaderProperty() override;
    BSBloodSplatterShaderProperty* CreateClone(void* process);

    BSBloodSplatterShaderPropertySlot textures[3];
    unsigned mode;
    void* extra;
};

static_assert(sizeof(BSBloodSplatterShaderProperty) == 0xb0, "clone allocation size");
