// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TextureUse, TextureUse::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// TextureUseCategory_tls_0x768, TextureUseScope, ~TextureUseScope, saved, TextureUseEntry, next, key, used, TextureUseTable, slot0, index, equals, initialize, slot4, createEntry, unknown08, buckets, count, TextureUseGetTable: GUESS(low)
#pragma once

extern __declspec(thread) unsigned TextureUseCategory_tls_0x768;

struct TextureUseScope
{
    unsigned saved;

    // Save the current category for the duration of this table operation.
    explicit TextureUseScope(unsigned category) : saved(TextureUseCategory_tls_0x768)
    {
        TextureUseCategory_tls_0x768 = category;
    }

    // Restore the caller's category on every exit.
    ~TextureUseScope()
    {
        TextureUseCategory_tls_0x768 = saved;
    }
};

struct TextureUseEntry
{
    TextureUseEntry* next;
    const void* key;
    bool used;
};

struct TextureUseTable
{
    virtual void slot0() = 0;
    virtual unsigned index(const void* key) = 0;
    virtual bool equals(const void* key, const void* other) = 0;
    virtual void initialize(TextureUseEntry* entry, const void* key, bool used) = 0;
    virtual void slot4(TextureUseEntry* entry) = 0;
    virtual TextureUseEntry* createEntry() = 0;

    unsigned char unknown08[8];
    TextureUseEntry** buckets;
    unsigned count;
};

TextureUseTable* TextureUseGetTable();

class TextureUse
{
public:
    unsigned vfunc_1(const void* key);
};
