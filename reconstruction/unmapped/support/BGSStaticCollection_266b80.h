// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSStaticCollection, BGSStaticCollection::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStaticCollectionScope, g_BGSStaticCollectionTag_tls_0x768, BGSStaticCollectionFile, BGSStaticCollectionBuffer, BGSStaticCollectionModel, BGSStaticCollectionForm, BGSStaticCollectionOps, saved, unknown00, version, unknown29A, size, record, advance, read, data, BGSStaticCollectionLoadModel, BGSStaticCollectionLoadVariants, slots, bounds, otherSlots, setEditorID, ops, unknown08, reset, loadScripts: GUESS(low)
#pragma once

extern __declspec(thread) unsigned g_BGSStaticCollectionTag_tls_0x768;

struct BGSStaticCollectionScope
{
    unsigned saved;

    BGSStaticCollectionScope() : saved(g_BGSStaticCollectionTag_tls_0x768)
    {
        g_BGSStaticCollectionTag_tls_0x768 = 101;
    }

    ~BGSStaticCollectionScope()
    {
        g_BGSStaticCollectionTag_tls_0x768 = saved;
    }
};

struct BGSStaticCollectionFile
{
    char unknown00[0x298];
    unsigned short version;
    char unknown29A[6];
    unsigned size;

    int record();
    bool advance();
    void read(char* destination, unsigned length);
};

struct BGSStaticCollectionBuffer
{
    char* data;
    BGSStaticCollectionBuffer(unsigned long long length, unsigned long long alignment);
    ~BGSStaticCollectionBuffer();
};

struct BGSStaticCollectionModel
{
    char unknown00[0x38];
};

void BGSStaticCollectionLoadModel(BGSStaticCollectionModel*, BGSStaticCollectionFile*);
void BGSStaticCollectionLoadVariants(BGSStaticCollectionModel*, char*, unsigned, unsigned);

class BGSStaticCollection;
struct BGSStaticCollectionOps
{
    void* slots[38];
    void (*bounds)(BGSStaticCollection*, BGSStaticCollectionFile*);
    void* otherSlots[12];
    void (*setEditorID)(BGSStaticCollection*, const char*);
};

struct BGSStaticCollectionForm
{
    const BGSStaticCollectionOps* ops;
    char unknown08[0x28];
    void reset();
    void loadScripts(BGSStaticCollectionFile*);
};

class BGSStaticCollection : public BGSStaticCollectionForm, public BGSStaticCollectionModel
{
public:
    bool Load(BGSStaticCollectionFile* file);
};
