// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// bhkBlendCollisionObject, bhkBlendCollisionObject::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, BlendMemManager, BlendMemContextGuard, BlendCollisionBase, g_blendMemManager, g_blendMemState, g_blendObjectCount, _tls_0x768, EnsureInit, Alloc, CopyMembers, prevContext, flags18, field28, field2C, field30, field38, field40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

extern __declspec(thread) std::uint32_t _tls_0x768;

class BlendMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern BlendMemManager g_blendMemManager;
extern std::uint32_t g_blendMemState;
extern std::uint32_t g_blendObjectCount;

struct BlendMemContextGuard {
    explicit BlendMemContextGuard(std::uint32_t a_ctx)
        : prevContext(_tls_0x768)
    {
        _tls_0x768 = a_ctx;
    }

    ~BlendMemContextGuard()
    {
        _tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

class BlendCollisionBase {
public:
    BlendCollisionBase();
    virtual ~BlendCollisionBase();

    void CopyMembers(BlendCollisionBase* a_dst, NiCloningProcess& a_process);

    std::uint8_t unk08[0x10];
    std::uint16_t flags18;
    std::uint8_t unk1A[0x0E];
};
static_assert(offsetof(BlendCollisionBase, flags18) == 0x18, "flags18 offset mismatch");
static_assert(sizeof(BlendCollisionBase) == 0x28, "BlendCollisionBase size mismatch");

class bhkBlendCollisionObject : public BlendCollisionBase {
public:
    bhkBlendCollisionObject()
        : BlendCollisionBase()
    {
        ++g_blendObjectCount;
        field28 = 0.0f;
        field2C = 1.0f;
        field30 = 8u;
        field38 = nullptr;
        field40 = 0u;
        flags18 &= static_cast<std::uint16_t>(~0x0100u);
    }

    ~bhkBlendCollisionObject() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_blendMemState != 2u) {
            g_blendMemManager.EnsureInit(&g_blendMemState);
        }
        return g_blendMemManager.Alloc(a_size, 0u, false);
    }

    virtual bhkBlendCollisionObject* CreateClone(NiCloningProcess& a_process);

    float field28;
    float field2C;
    std::uint32_t field30;
    std::uint32_t unk34;
    void* field38;
    std::uint32_t field40;
    std::uint32_t unk44;
};
static_assert(offsetof(bhkBlendCollisionObject, field28) == 0x28, "field28 offset mismatch");
static_assert(offsetof(bhkBlendCollisionObject, field2C) == 0x2C, "field2C offset mismatch");
static_assert(offsetof(bhkBlendCollisionObject, field30) == 0x30, "field30 offset mismatch");
static_assert(offsetof(bhkBlendCollisionObject, field38) == 0x38, "field38 offset mismatch");
static_assert(offsetof(bhkBlendCollisionObject, field40) == 0x40, "field40 offset mismatch");
static_assert(sizeof(bhkBlendCollisionObject) == 0x48, "bhkBlendCollisionObject size mismatch");
