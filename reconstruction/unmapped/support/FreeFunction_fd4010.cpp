// Source exposure: mixed (pinned image listing, community headers through Loaderbeb520_beb520.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TextureDBFind follows Loaderbeb520::Find in unmapped/support/Loaderbeb520_beb520.cpp (CC0-1.0). The path layout follows unmapped/support/FreeFunction_2435c0.h (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfd4010 TextureDBFind
// CI hash: 0xfd4010 ?TextureDBFind@@YA_NPEBDAEAPEAV?$Entry@UTraitsfd4430@@@BSResource@@@Z
#include "FreeFunction_fd4010.h"

// Replace the held cache entry with the completed request for this texture.
bool TextureDBFind(const char* file, TextureCacheEntry*& result)
{
    TexturePath path;
    path.name = PrepareTexturePath(path.buffer, sizeof(path.buffer), file, g_textureFolder);
    TextureDatabase* database = g_textureDatabase;
    TextureCacheEntry* found = FindLoaded(database->cache, TextureFileID(path.name));
    TextureCacheEntry* previous = result;
    if (found != previous) {
        result = found;
        ReleaseTextureEntry(previous);
    }
    return found != nullptr;
}
