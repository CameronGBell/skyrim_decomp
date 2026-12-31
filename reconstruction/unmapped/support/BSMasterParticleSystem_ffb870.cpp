// Source exposure: mixed (the pinned image listing, community and sibling code via the included headers).
// Code origin: search adapted from gamebryo/nimain/BSPortalGraph_fda080.cpp, growth from bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xffb870 BSMasterParticleSystem_ffb870::AddParticleSystem
// CI hash: 0xffb870 ?AddParticleSystem@BSMasterParticleSystem_ffb870@@QEAAXPEAVNiRefObject@@@Z
// Adapted bodies: AddUnique follows BSPortalGraph_fda080.cpp's AddUnique (project code).
#include "BSMasterParticleSystem_ffb870.h"

// Append an item only when it is absent from this array.
inline void AddUnique(BSTArray<NiPointer<NiRefObject>, BSTArrayHeapAllocator>& particles, NiRefObject* item)
{
    constexpr std::uint32_t kNotFound = 0xFFFFFFFF;
    std::uint32_t found = kNotFound;
    const std::uint32_t count = particles.iSize;
    for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
        if (static_cast<NiPointer<NiRefObject>*>(particles.QBuffer())[i] == item) {
            found = i;
        }
    }
    if (found == kNotFound) {
        particles.Add(item);
    }
}

// Retain a particle system only on its first insertion.
void BSMasterParticleSystem_ffb870::AddParticleSystem(NiRefObject* item)
{
    AddUnique(particles, item);
}
