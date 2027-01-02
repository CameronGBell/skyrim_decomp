// Source exposure: mixed (the pinned image listing; community declarations; the merged header bscore/BSTArray_675110.h, labelled there).
// Code origin: written from the pinned image listing; declarations after CommonLibSSE-NG, reduced to what this unit uses
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1533870 BSParticleShaderProperty::Function1533870
// Adapted bodies: none
#include "BSParticleShaderProperty_1533870.h"

#include <algorithm>
#include <cfloat>

// Reads four values at once.
static inline __m128i Load(const float* a_from)
{
    return _mm_loadu_si128(reinterpret_cast<const __m128i*>(a_from));  // the copy moves four values of a particle at a time
}

// Writes four values at once.
static inline void Store(float* a_to, __m128i a_values)
{
    _mm_storeu_si128(reinterpret_cast<__m128i*>(a_to), a_values);  // the copy moves four values of a particle at a time
}

// Writes the four corners of at most a_count particles, one emitter after the other. A particle that is not in use has
// no position.
void BSParticleShaderProperty::Function1533870(ParticleData* a_vertices, std::uint32_t a_count)
{
    // One step to the right and one down, in the texture and in the square; they count in the last four bytes.
    const __m128i right = _mm_setr_epi8(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0);  // one in texCoordU and in vertexX
    const __m128i down = _mm_setr_epi8(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1);   // one in texCoordV and in vertexY
    for (std::uint32_t i = 0; i < particleEmitters.size() && a_count; ++i) {
        const BSParticleShaderEmitter* const emitter = particleEmitters[i];
        const ParticleData* particle = emitter->instanceData;
        std::uint32_t count = (std::min)(a_count, static_cast<std::uint32_t>(emitter->particleCount));
        a_count -= count;
        while (count) {
            if (particle->XPos != FLT_MAX) {
                const __m128i place = Load(&particle->XPos);
                const __m128i motion = Load(&particle->XVel);
                __m128i corner = Load(&particle->rotationStart);
                Store(&a_vertices[0].XPos, place);
                Store(&a_vertices[0].XVel, motion);
                Store(&a_vertices[0].rotationStart, corner);
                corner = _mm_add_epi32(corner, right);  // to the corner on the right
                Store(&a_vertices[1].XPos, place);
                Store(&a_vertices[1].XVel, motion);
                Store(&a_vertices[1].rotationStart, corner);
                corner = _mm_add_epi32(corner, down);  // to the corner below it
                Store(&a_vertices[2].XPos, place);
                Store(&a_vertices[2].XVel, motion);
                Store(&a_vertices[2].rotationStart, corner);
                corner = _mm_sub_epi32(corner, right);  // to the corner on the left
                Store(&a_vertices[3].XPos, place);
                Store(&a_vertices[3].XVel, motion);
                Store(&a_vertices[3].rotationStart, corner);
                a_vertices += 4;
                --count;
            }
            ++particle;
        }
    }
}
