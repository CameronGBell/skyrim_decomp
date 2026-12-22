// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSEffectShaderProperty, BSEffectShaderProperty::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectLinkTexture, BSEffectLinkRef, BSEffectLinkMaterial, BSEffectLinkHeap, BSEffectLinkBase, BSEffectLinkSetMaterial, BSEffectLinkInit, BSEffectLinkGetHeap, BSEffectLinkFree, BSEffectLinkHasName, BSEffectLinkLoad, BSEffectLinkTable, g_effectLinkHeapState, g_effectLinkHeaps, vtable, reserved, dispose, references, texture, baseTexture, secondaryTexture, baseName, secondaryName, material, prefix, release: GUESS(low)
#pragma once

#include <intrin.h>

struct BSEffectLinkTexture
{
    struct BSEffectLinkTable
    {
        void (*reserved)();
        void (*dispose)(BSEffectLinkTexture*);
    };
    BSEffectLinkTable* vtable;
    long references;

    void release()
    {
// Drop the shared texture reference atomically.
        const long remaining = _InterlockedDecrement(&references);
        if (!remaining) {
            vtable->dispose(this);
        }
    }
};

struct BSEffectLinkRef
{
    BSEffectLinkTexture* texture;

    BSEffectLinkRef() : texture(nullptr) {}

    ~BSEffectLinkRef()
    {
        if (texture) {
            texture->release();
        }
    }
};

struct BSEffectLinkMaterial
{
    virtual ~BSEffectLinkMaterial();
    unsigned char prefix[0x50];
    BSEffectLinkTexture* baseTexture;
    BSEffectLinkTexture* secondaryTexture;
    void* reserved;
    const char* baseName;
    const char* secondaryName;
};

class BSEffectShaderProperty
{
public:
    void LinkObject(void* stream);

    unsigned char prefix[0x78];
    BSEffectLinkMaterial* material;
};

struct BSEffectLinkHeap;
extern BSEffectLinkHeap g_effectLinkHeaps;
extern int g_effectLinkHeapState;
void BSEffectLinkBase(BSEffectShaderProperty*, void*);
void BSEffectLinkSetMaterial(BSEffectShaderProperty*, BSEffectLinkMaterial*, bool);
void BSEffectLinkInit(BSEffectLinkHeap*, int*);
void* BSEffectLinkGetHeap(BSEffectLinkHeap*, unsigned);
void BSEffectLinkFree(void*, BSEffectLinkMaterial*);
bool BSEffectLinkHasName(const char* const*, const char*);
void BSEffectLinkLoad(const char*, bool, BSEffectLinkRef*, unsigned);
