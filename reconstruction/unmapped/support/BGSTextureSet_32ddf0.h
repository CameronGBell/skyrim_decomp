// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BGSTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// TexBoundObject, TexNiRefObject, TexPathEntry, TexDecalData, TexMemContextGuard, _tls_0x768, g_texTotalObjects, Restore, Clear, I00, I01, refCount08, prevContext, textures40, decalDataC0, flagsC8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t _tls_0x768;
extern long g_texTotalObjects;

class TexBoundObject {
public:
    virtual ~TexBoundObject();

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(TexBoundObject) == 0x30, "TexBoundObject size mismatch");

class TexNiRefObject {
public:
    virtual ~TexNiRefObject()
    {
        // Atomically decrement the global active reference-counted object total.
        _InterlockedDecrement(&g_texTotalObjects);
    }

    std::uint32_t refCount08;
    std::uint32_t unk0C;
};
static_assert(sizeof(TexNiRefObject) == 0x10, "TexNiRefObject size mismatch");

class TexPathEntry {
public:
    ~TexPathEntry();
    virtual void I00();
    virtual void I01();
    virtual void Clear();

    std::uint8_t unk08[0x08];
};
static_assert(sizeof(TexPathEntry) == 0x10, "TexPathEntry size mismatch");

struct TexDecalData {
    ~TexDecalData();

    std::uint8_t unk00[0x24];
};
static_assert(sizeof(TexDecalData) == 0x24, "TexDecalData size mismatch");

struct TexMemContextGuard {
    explicit TexMemContextGuard(std::uint32_t a_ctx)
        : prevContext(_tls_0x768)
    {
        _tls_0x768 = a_ctx;
    }

    void Restore()
    {
        _tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

class BGSTextureSet : public TexBoundObject, public TexNiRefObject {
public:
    ~BGSTextureSet() override;

    TexPathEntry textures40[8];
    TexDecalData* decalDataC0;
    std::uint16_t flagsC8;
    std::uint8_t unkCA[0x66];
};
static_assert(offsetof(BGSTextureSet, textures40) == 0x40, "textures40 offset mismatch");
static_assert(offsetof(BGSTextureSet, decalDataC0) == 0xC0, "decalDataC0 offset mismatch");
static_assert(offsetof(BGSTextureSet, flagsC8) == 0xC8, "flagsC8 offset mismatch");
static_assert(sizeof(BGSTextureSet) == 0x130, "BGSTextureSet size mismatch");
