// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only; CrashLogger PDB names and layouts; the merged units named in the header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// 0x40d030 Clouds::QueueTextures
// Adapted bodies: BGSDefaultObjectManager::GetSingleton from skyrim/ai/movement/MovementHandlerAgentSprintActionTrigger_7a61e0.h (MIT). The origin check reports BSFixedString::empty as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:127 (MIT); those files were not opened while drafting; nothing was adapted from them.
#include "Clouds_40d030.h"

// Adds a texture's path to the queue; a missing or unnamed texture adds nothing.
inline void QueueTexturePath(const TESTexture* a_texture, BSTObjectArena<BSFixedString, BSTObjectArenaHeapAlloc, 32>& a_textures)
{
    if (a_texture && !a_texture->textureName.empty()) {
        // NOTE: original starts the string as the default folder and then assigns the texture name over it, so the folder is
        // never joined on and the bare name is queued.
        BSFixedString path(a_texture->GetDefaultPath());
        path = a_texture->textureName.c_str();
        new (a_textures.Allocate()) BSFixedString(path);
    }
}

// Queues the texture path of every cloud layer in use; without a current weather the world map weather is used.
void Clouds::QueueTextures(Sky* a_sky, BSTObjectArena<BSFixedString, BSTObjectArenaHeapAlloc, 32>& a_textures)
{
    TESWeather* weather = a_sky->currentWeather;
    if (!weather) {
        BGSDefaultObjectManager* manager = BGSDefaultObjectManager::GetSingleton();
        if (!manager->IsObjectInitialized(kWorldMapWeather)) {
            return;
        }
        weather = static_cast<TESWeather*>(manager->objects[kWorldMapWeather]);
        if (!weather) {
            return;
        }
    }
    for (std::int32_t i = 0; i < numLayers; ++i) {
        if ((weather->cloudLayerDisabledBits & (1u << i)) == 0) {
            QueueTexturePath(&weather->cloudTextures[i], a_textures);
        }
    }
}
