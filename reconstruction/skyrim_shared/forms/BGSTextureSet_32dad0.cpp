// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers; CrashLogger PDB names and layouts; Fallout 4 PDB names through the included headers).
// Code origin: QueueTextureSet adapts the cited sibling body with offsets, parameters and loop from the pinned image listing. SetTextureName and AssignTextureName are original reconstructions from the listing. The set and the individual texture each scope path allocation, as in SetTexturePath and the setter it calls.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:678
// kTextureMemoryContext: GUESS(low)
// 0x32d680 BGSTextureSet::SetTextureName
// 0x32dad0 BGSTextureSet::QueueTextureSet
// Adapted bodies: BGSTextureSet::QueueTextureSet follows the cited function (CC0-1.0).
#include "BGSTextureSet_32dad0.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kTextureMemoryContext = 0x5F;
constexpr std::uint32_t kTexturePathContext = 0x65;

inline void AssignTextureName(TESTexture& a_texture, const char* a_textureName)
{
    AutoMemContext textureContext(kTexturePathContext);
    a_texture.textureName = a_textureName;
}
}

void BGSTextureSet::SetTextureName(std::int32_t a_slot, const char* a_textureName)
{
    AutoMemContext setContext(kTexturePathContext);
    if (a_slot < static_cast<std::int32_t>(kUsedTotal)) {
        AssignTextureName(textures[a_slot], a_textureName);
    }
}

// Queues the load of every texture the set has a file for. The last parameter, which both sister games have, is not used.
void BGSTextureSet::QueueTextureSet(std::uint32_t aePriority, QueuedFile* apParent, bool) const
{
    AutoMemContext context(kTextureMemoryContext);
    BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles> queuedTextures(aePriority, apParent);

    for (std::uint32_t i = kDiffuse; i < kUsedTotal; ++i) {
        if (textureFileIDs[i].file) {
            const std::uint32_t level = g_tls_0x5d4;
            queuedTextures->AddRequest(textureFileIDs[i], false, i == kEnvironment, level, false);
        }
    }
}
