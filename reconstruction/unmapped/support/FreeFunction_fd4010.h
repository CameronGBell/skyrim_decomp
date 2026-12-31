// Source exposure: mixed (pinned image listing, community headers through Loaderbeb520_beb520.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TextureDBFind follows Loaderbeb520::Find in unmapped/support/Loaderbeb520_beb520.cpp (CC0-1.0). The path layout follows unmapped/support/FreeFunction_2435c0.h (CC0-1.0).
// BSResource, ID, Entry, Traitsfd4430, REntryCache, FindLoaded: from Loaderbeb520_beb520.h and bssystem/EntryDBBase_20bd20.h, labelled there
// TexturePath, name, database, TextureFileID, TextureCacheEntry, TextureDatabase, cache, g_textureDatabase, g_textureFolder, PrepareTexturePath, ReleaseTextureEntry, TextureDBFind, path, buffer, capacity, file, folder, result, found, previous, entry: GUESS(low); from texture database callers and resource key construction
#pragma once

#include "Loaderbeb520_beb520.h"

struct TexturePath
{
    char buffer[260];  // 00
    const char* name;  // 108
};

struct TextureFileID : BSResource::ID
{
    explicit TextureFileID(const char* path);  // callee at 0xed3e80
};

using TextureCacheEntry = BSResource::Entry<Traitsfd4430>;

struct TextureDatabase
{
    unsigned char unk00[0x110];
    BSResource::REntryCache<Traitsfd4430> cache;  // 110
};

extern TextureDatabase* g_textureDatabase;  // data at 0x31a4fb0
extern const char g_textureFolder[];         // data at 0x1a425e0

const char* PrepareTexturePath(char* buffer, unsigned capacity, const char* file, const char* folder);  // callee at 0xecdeb0
void ReleaseTextureEntry(TextureCacheEntry* entry);  // callee at 0x24dc20
bool TextureDBFind(const char* file, TextureCacheEntry*& result);
