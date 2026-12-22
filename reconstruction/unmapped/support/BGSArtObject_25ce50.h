// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSArtObject, BGSArtObject::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// g_BGSArtContext_tls_0x768, BGSArtScope, BGSArtScope::BGSArtScope, BGSArtScope::~BGSArtScope, saved, BGSArtBuffer, data, BGSArtBuffer::BGSArtBuffer, BGSArtBuffer::~BGSArtBuffer, BGSArtFile, unknown, version, unknown29A, size, unknown2A4, swap, RecordType, Next, Read, BGSArtTable, slots, readBounds, moreSlots, setName, table, BeginLoad, ReadScripts, BGSArtForm, BGSArtModel, unknown08, modelData, kind, LoadModel, LoadSwaps: GUESS(low)
#pragma once

#include <intrin.h>

extern __declspec(thread) unsigned g_BGSArtContext_tls_0x768;

struct BGSArtScope
{
    unsigned saved;

    explicit BGSArtScope(unsigned tag) : saved(g_BGSArtContext_tls_0x768)
    {
        g_BGSArtContext_tls_0x768 = tag;
    }

    ~BGSArtScope() { g_BGSArtContext_tls_0x768 = saved; }
};

struct BGSArtBuffer
{
    char* data;
    BGSArtBuffer(unsigned long long size, unsigned long long alignment = 8);
    ~BGSArtBuffer();
};

struct BGSArtFile
{
    unsigned char unknown[0x298];
    unsigned short version;
    unsigned char unknown29A[6];
    unsigned size;
    unsigned char unknown2A4[0x45];
    bool swap;

    int RecordType();
    bool Next();
    bool Read(void* destination, unsigned length);
};

class BGSArtObject;

struct BGSArtTable
{
    void* slots[0x26];
    void (*readBounds)(BGSArtObject*, BGSArtFile*);
    void* moreSlots[0xC];
    void (*setName)(BGSArtObject*, const char*);
};

struct BGSArtForm
{
    BGSArtTable* table;
    unsigned char unknown08[0x28];
};

struct BGSArtModel
{
    unsigned char modelData[0x38];

    void LoadModel(BGSArtFile*);
    void LoadSwaps(char*, unsigned, unsigned);
};

class BGSArtObject : public BGSArtForm, public BGSArtModel
{
public:
    bool Load(BGSArtFile* file);
    void BeginLoad(BGSArtFile*);
    void ReadScripts(BGSArtFile*);
    unsigned long kind;
};
