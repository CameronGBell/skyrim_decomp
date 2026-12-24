// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BSFaceGenModel, BSFaceGenModel::ApplyRaceMorph: CRASHLOGGER_PDB(59818@2026.10.24)
// FaceGenMorphData, FaceGenMorphDataPtr, FaceGenEntry, FaceGenEntryPtr, FaceGenLookupKey, FaceGenCache, FaceGenProvider, FaceGenMesh, FaceGenMeshHolder, FaceGenModelData, DeleteThis, ApplyMorph, AcquireEntry, P01, P02, P03, GetCache, refCount, ptr, morphData58, vertexCount, flag4, flag5, vertexCount15A, mesh, morphData20, modelData10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class FaceGenMesh;

class FaceGenMorphData {
public:
    virtual ~FaceGenMorphData();
    virtual void DeleteThis();

    bool ApplyMorph(const char* a_morphName, FaceGenMesh* a_mesh, float a_weight, bool a_flag);

    long refCount;
};
static_assert(offsetof(FaceGenMorphData, refCount) == 0x08, "refCount offset mismatch");

struct FaceGenMorphDataPtr {
    FaceGenMorphDataPtr& operator=(FaceGenMorphData* a_rhs)
    {
        FaceGenMorphData* old = ptr;
        if (old != a_rhs) {
            if (a_rhs != nullptr) {
                // Atomically increment target morph data reference count.
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            if (old != nullptr) {
                // Atomically decrement replaced morph data reference count and delete on zero.
                const std::uint32_t count =
                    static_cast<std::uint32_t>(_InterlockedExchangeAdd(&old->refCount, -1)) - 1u;  // atomic refcount decrement
                if (count == 0u) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    FaceGenMorphData* ptr;
};
static_assert(sizeof(FaceGenMorphDataPtr) == 0x08, "FaceGenMorphDataPtr size mismatch");

struct FaceGenEntry {
    ~FaceGenEntry();

    long refCount;
    std::uint8_t unk04[0x54];
    FaceGenMorphData* morphData58;
};
static_assert(offsetof(FaceGenEntry, morphData58) == 0x58, "morphData58 offset mismatch");
static_assert(sizeof(FaceGenEntry) == 0x60, "FaceGenEntry size mismatch");

struct FaceGenEntryPtr {
    FaceGenEntryPtr()
        : ptr(nullptr)
    {}

    ~FaceGenEntryPtr()
    {
        FaceGenEntry* old = ptr;
        if (old != nullptr) {
            // Atomically decrement cache entry reference count and delete on zero.
            const std::uint32_t count =
                static_cast<std::uint32_t>(_InterlockedExchangeAdd(&old->refCount, -1)) - 1u;  // atomic refcount decrement
            if (count == 0u) {
                delete old;
            }
        }
    }

    FaceGenEntry* ptr;
};
static_assert(sizeof(FaceGenEntryPtr) == 0x08, "FaceGenEntryPtr size mismatch");

struct FaceGenLookupKey {
    std::uint32_t vertexCount;
    bool flag4;
    bool flag5;
};

struct FaceGenCache {
    std::uint32_t AcquireEntry(FaceGenEntryPtr* a_outEntry, const FaceGenLookupKey* a_key);
};

class FaceGenProvider {
public:
    virtual ~FaceGenProvider();
    virtual void P01();
    virtual void P02();
    virtual void P03();
    virtual FaceGenCache* GetCache();
};

class FaceGenMesh {
public:
    std::uint8_t unk00[0x15A];
    std::uint16_t vertexCount15A;
};
static_assert(offsetof(FaceGenMesh, vertexCount15A) == 0x15A, "vertexCount15A offset mismatch");

struct FaceGenMeshHolder {
    FaceGenMesh* mesh;
};

struct FaceGenModelData {
    std::uint8_t unk00[0x20];
    FaceGenMorphDataPtr morphData20;
};
static_assert(offsetof(FaceGenModelData, morphData20) == 0x20, "morphData20 offset mismatch");

class BSFaceGenModel {
public:
    bool ApplyRaceMorph(
        const char* a_morphName,
        FaceGenProvider* a_provider,
        FaceGenMeshHolder* a_holder,
        float a_weight,
        bool a_flag);

    std::uint8_t unk00[0x10];
    FaceGenModelData* modelData10;
};
static_assert(offsetof(BSFaceGenModel, modelData10) == 0x10, "modelData10 offset mismatch");
