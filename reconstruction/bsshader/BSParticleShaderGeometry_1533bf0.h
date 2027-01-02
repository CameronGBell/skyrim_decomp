// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; sibling sources; merged headers of this repository, labelled there).
// Code origin: the body of UpdateGeometry is adapted from the merged unit named under Adapted bodies, corrected to the pinned image listing; the rest is written from that listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSParticleShaderGeometry::UpdateGeometry, from BSDynamicTriShape::UpdateGeometry of gamebryo/nimain/BSDynamicTriShape_1533cc0.cpp (merged, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSParticleShaderGeometry: EXE_RTTI; its base is BSDynamicTriShape there
// NiAVObject::UpdateDownwardPass, NiAVObject::UpdateDownwardPass::a_data, NiAVObject::UpdateDownwardPass::a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderProperty, particleEmitters, BSParticleShaderEmitter, ParticleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view and two forward declarations
// NiProperty, NiShadeProperty, BSShaderProperty, BSShaderMaterial: EXE_RTTI STANDIN; partial views
// alpha, lastRenderPassState, flags, material, unk80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSDynamicTriShape, BSGeometry, NiObjectNET: from the included headers, labelled there
// Function15336e0: GUESS(low); as in the merged bsshader/BSParticleShaderProperty_15336e0.h
// Function1533870, a_vertices, a_count: GUESS(low); the number is an address
// UpdateGeometry, ResizeDynamicData, a_size: GUESS(low); after the merged BSDynamicTriShape_1533cc0.h and BSDynamicTriShape_efd770.h
// LockDynamicData, UnlockGeometry: GUESS(low); as in the merged bsshader/FreeFunction_1017ee0.h and BSDynamicTriShape_efd710.h
// Min, Max, T, a_left, a_right: GUESS(low); as in the merged bsshader/BSShaderProperty_14e8480.h
// kMaxQuads, kQuadsPerEmitter, kVerticesPerQuad, kVertexSize, particleProperty, quads, capacity, wanted, vertices, unk40, unk088: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_675110.h"
#include "gamebryo/nimain/BSDynamicTriShape.h"

struct ParticleData;
class BSParticleShaderEmitter;
class BSShaderMaterial;

// The smaller of two values.
template <class T>
inline T Min(T a_left, T a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The larger of two values.
template <class T>
inline T Max(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

class NiProperty : public NiObjectNET
{
};

class NiShadeProperty : public NiProperty
{
};

// How a shape is drawn. Partial view.
class BSShaderProperty : public NiShadeProperty
{
public:
    float             alpha;                // 30
    std::int32_t      lastRenderPassState;  // 34
    std::uint64_t     flags;                // 38
    std::uint64_t     unk40[7];             // 40
    BSShaderMaterial* material;             // 78
    std::uint64_t     unk80;                // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// How particles are drawn, with the emitters they come from. Partial view.
class BSParticleShaderProperty : public BSShaderProperty
{
public:
    // The number of live particles of all emitters.
    std::uint32_t Function15336e0();  // callee at 0x15336e0
    // Writes the corners of a_count particles.
    void Function1533870(ParticleData* a_vertices, std::uint32_t a_count);  // callee at 0x1533870

    std::uint64_t                      unk088[25];        // 088
    BSTArray<BSParticleShaderEmitter*> particleEmitters;  // 150
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "BSParticleShaderProperty::particleEmitters offset");

// The geometry that draws the particles, each as a square of four vertices.
class BSParticleShaderGeometry : public BSDynamicTriShape
{
public:
    void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override;  // 2C - compared: 0x1533bf0

    // Methods of the base class that its header does not declare.
    void  ResizeDynamicData(std::uint32_t a_size);  // callee at 0xefd770
    void* LockDynamicData();                        // callee at 0xefd6b0
    void  UnlockGeometry();                         // callee at 0xefd710

    // Writes the vertices of all live particles; the buffer grows first when it is too small. Also a function of its
    // own, at 0x1533cc0.
    void UpdateGeometry()
    {
        constexpr std::uint32_t kMaxQuads = 0x3FFF;
        constexpr std::uint32_t kQuadsPerEmitter = 78;
        constexpr std::uint32_t kVerticesPerQuad = 4;
        constexpr std::size_t   kVertexSize = 48;

        BSParticleShaderProperty* particleProperty = static_cast<BSParticleShaderProperty*>(properties[1].object);
        const std::uint32_t       quads = Min(particleProperty->Function15336e0(), kMaxQuads);
        vertexCount = static_cast<std::uint16_t>(quads * kVerticesPerQuad);
        if (quads > 0) {
            const std::uint32_t capacity = static_cast<std::uint32_t>(dataSize / kVertexSize) / kVerticesPerQuad;
            if (quads > capacity) {
                const std::uint32_t wanted = Min(Max(particleProperty->particleEmitters.size(), 1u) * kQuadsPerEmitter, kMaxQuads);
                ResizeDynamicData(static_cast<std::uint32_t>(wanted * kVerticesPerQuad * kVertexSize));
            }
            ParticleData* vertices = static_cast<ParticleData*>(LockDynamicData());
            particleProperty->Function1533870(vertices, quads);
            UnlockGeometry();
        }
    }
};
