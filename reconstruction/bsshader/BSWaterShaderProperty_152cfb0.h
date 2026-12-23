// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty, BSShaderProperty, BSGeometry, BSShader, BSRenderPass, BSSpinLock, BSSpinLockGuard, waterFlags, unk8C, unk90, unk98, plane, unkB0, unkB8, padB9, padBA, padBC, unkC0, vertexDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics::GetThreadRenderContextLock, BSShader::MakeRenderPass: CRASHLOGGER_PDB(59818@2026.10.24)
// BSWaterShaderProperty, BSShaderProperty, BSGeometry, BSShader: EXE_RTTI
// GetCachedRenderPass152cfb0, GetAttributeOffset, GetThreadRenderContextLock, g_waterShader3436458, propertyPad08, kVertexColorAttribute: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bsshader/BSShader_1555820.h"

// The guard takes its lock when it is built (defined out of line) and drops it when it goes out of scope.
// The constructor is noexcept: taking a spin lock only spins and yields, so it cannot throw.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& lockRef) noexcept;

    ~BSSpinLockGuard()
    {
        // the guard may have been built without a lock to hold
        if (held) {
            held->Unlock();
        }
    }

private:
    BSSpinLock* held;  // 00
};

// The lock of the render context that belongs to the calling thread.
BSSpinLock* GetThreadRenderContextLock();

class BSGeometry
{
public:
    virtual ~BSGeometry();  // 00

    std::uint8_t unk08[0x13C];  // 08
    // 148
    std::uint64_t vertexDesc;
};
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "vertex description offset");

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();  // 00

    std::uint8_t propertyPad08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "shader property size");

// The shader the water properties render with.
extern BSShader* g_waterShader3436458;

// The vertex description keeps a four bit slot offset (in dwords) for each vertex attribute; this
// returns the offset in bytes. A zero offset means the geometry does not carry the attribute.
inline std::uint32_t GetAttributeOffset(std::uint64_t description, std::uint32_t attribute)
{
    return static_cast<std::uint32_t>((description >> (4 * attribute + 2)) & 0x3C);
}

constexpr std::uint32_t kVertexColorAttribute = 5;

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    // Returns the render pass kept at C0, creating it on first use under the render context lock.
    BSRenderPass* GetCachedRenderPass152cfb0(BSGeometry* geometry);

    std::uint32_t waterFlags;  // 88
    std::uint32_t unk8C;       // 8C
    std::uint64_t unk90;       // 90
    std::uint64_t unk98;       // 98
    float plane[4];            // A0
    std::uint64_t unkB0;       // B0
    std::uint8_t unkB8;        // B8
    std::uint8_t padB9;        // B9
    std::uint16_t padBA;       // BA
    std::uint32_t padBC;       // BC
    BSRenderPass* unkC0;       // C0
};
static_assert(offsetof(BSWaterShaderProperty, unkC0) == 0xC0, "cached render pass offset");
