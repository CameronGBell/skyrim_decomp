// Source exposure: mixed (sibling sources; merged units of this project; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TES::CleanupTemporaryParticleCache (its first half; here it stops after the list) and ParticleObjectCache::~ParticleObjectCache, from the two lines of the first file below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tes.cpp:7346 (CleanupTemporaryParticleCache), :7775 (the destructor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fdaf0.cpp:66 (the members of ParticleObjectCache)
// TES, CleanupTemporaryParticleCache: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the method is written TES_CleanupTemporaryParticleCache there
// ParticleObjectCache, spModel, pspClones, pNext, pParticleCacheHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kParticleContext: GUESS(low); as in the merged bsmain/TES_1a3f40.h
// context, cache, next, unk070: GUESS(low)
// The bases of TES: EXE_RTTI
// AutoMemContext, BSTEventSink, ICellAttachDetachEventSource, NiAVObject, NiPointer: from the included headers, labelled there
// The merged bsmain/TES_1a3f40.h has a view of the same classes, without this method and without the destructor.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiAVObject_ee05a0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/world/ICellAttachDetachEventSource_95f9d0.h"

// The loaded part of the world.
class TES :
    public ICellAttachDetachEventSource,                        // 000
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 060
    public BSTEventSink<PositionPlayerEvent>                    // 068
{
public:
    // A particle model and the copies made of it.
    struct ParticleObjectCache
    {
        // Lets go of the model and frees the copies.
        ~ParticleObjectCache()
        {
            spModel = nullptr;
            delete[] pspClones;
        }

        NiPointer<NiAVObject>  spModel;    // 00
        NiPointer<NiAVObject>* pspClones;  // 08
        ParticleObjectCache*   pNext;      // 10
    };
    static_assert(sizeof(ParticleObjectCache) == 0x18, "ParticleObjectCache size");

    void CleanupTemporaryParticleCache();  // compared: 0x1a9160

    std::uint8_t         unk070[0x220];       // 070
    ParticleObjectCache* pParticleCacheHead;  // 290
};
static_assert(offsetof(TES, pParticleCacheHead) == 0x290, "TES::pParticleCacheHead offset");
