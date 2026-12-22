// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSLightingShaderProperty, BSLightingShaderProperty::Ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingHeap, BSLightingInitialize, BSLightingAllocate, g_bsLightingHeap, g_bsLightingHeapState, BSLightingColor, red, green, blue, operator new, g_bsLightingDefaultColor, g_bsLightingDefaultMaterial, BSLightingPassList, ~BSLightingPassList, first, last, BSLightingCacheBase, ~BSLightingCacheBase, unknown00, BSLightingCacheKey, key, base, storage, BSLightingCacheStorage, BSLightingCache, ~BSLightingCache, lookup, index, count, active, BSLightingPropertyBase, ~BSLightingPropertyBase, BSLightingSetMaterial, BSLightingSetFlag, unknown08, cache, unknown78, ~BSLightingShaderProperty, passes, additional, pending, deferred, extra, color, intensity, mode, multiplier, secondaryMode, offset, tint, opacity, materialIndex, flags, localCache: GUESS(low)
#pragma once

#include <cstddef>

struct BSLightingHeap
{
    void BSLightingInitialize(unsigned* state);
    void* BSLightingAllocate(std::size_t size, unsigned alignment, bool aligned);
};

extern BSLightingHeap g_bsLightingHeap;
extern unsigned g_bsLightingHeapState;

struct BSLightingColor
{
    float red;
    float green;
    float blue;

    static void* operator new(std::size_t size)
    {
        if (g_bsLightingHeapState != 2) {
            g_bsLightingHeap.BSLightingInitialize(&g_bsLightingHeapState);
        }
        return g_bsLightingHeap.BSLightingAllocate(size, 0, false);
    }
};

extern const BSLightingColor g_bsLightingDefaultColor;
extern void* g_bsLightingDefaultMaterial;

struct BSLightingPassList
{
    BSLightingPassList() : first(nullptr), last(nullptr) {}
    ~BSLightingPassList();

    void* first;
    void* last;
};

struct BSLightingCacheBase
{
    BSLightingCacheBase();
    ~BSLightingCacheBase();
    char unknown00[0x10];
};

struct BSLightingCacheKey
{
    BSLightingCacheKey();
    void* key;
};

struct BSLightingCacheStorage
{
    BSLightingCacheBase base;
    BSLightingCacheKey lookup;
};

struct BSLightingCache
{
    BSLightingCacheStorage storage;
    int index;
    unsigned count;
    bool active;

    BSLightingCache() : index(-1), count(0), active(false) {}
    ~BSLightingCache();
};

class BSLightingPropertyBase
{
public:
    BSLightingPropertyBase();
    virtual ~BSLightingPropertyBase();

    void BSLightingSetMaterial(void* material, bool copy);
    void BSLightingSetFlag(unsigned flag, bool enabled);

protected:
    char unknown08[0x68];
    BSLightingCache* cache;
    char unknown78[0x10];
};

class BSLightingShaderProperty : public BSLightingPropertyBase
{
public:
    BSLightingShaderProperty();
    ~BSLightingShaderProperty() override;

private:
    BSLightingPassList passes[3];
    BSLightingPassList additional;
    BSLightingPassList pending;
    BSLightingPassList deferred;
    void* extra;
    BSLightingColor* color;
    float intensity;
    unsigned mode;
    BSLightingColor multiplier;
    unsigned secondaryMode;
    BSLightingColor offset;
    BSLightingColor tint;
    float opacity;
    int materialIndex;
    unsigned flags;
    BSLightingCache localCache;
};
