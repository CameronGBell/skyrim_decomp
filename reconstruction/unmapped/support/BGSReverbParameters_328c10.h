// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSReverbParameters, BGSReverbParameters::ReadFromFileStream_1402CD200: CRASHLOGGER_PDB(59818@2026.10.24)
// g_BGSReverbContext_tls_0x768, BGSReverbScope, BGSReverbScope::BGSReverbScope, BGSReverbScope::~BGSReverbScope, saved, BGSReverbBuffer, data, BGSReverbBuffer::BGSReverbBuffer, BGSReverbBuffer::~BGSReverbBuffer, BGSReverbFile, unknown, version, unknown29A, size, unknown2A4, swap, FormType, RecordType, Next, Read, BGSReverbTable, slots, readBounds, moreSlots, setName, table, BeginLoad, ReadScripts, ReadName, ReadParameters, BGSReverbData, decay, frequency, levels, unknown08, parameters, LimitValues, SwapWords: GUESS(low)
#pragma once

#include <intrin.h>

extern __declspec(thread) unsigned g_BGSReverbContext_tls_0x768;

struct BGSReverbScope
{
    unsigned saved;

    explicit BGSReverbScope(unsigned tag) : saved(g_BGSReverbContext_tls_0x768)
    {
        g_BGSReverbContext_tls_0x768 = tag;
    }

    ~BGSReverbScope() { g_BGSReverbContext_tls_0x768 = saved; }
};

struct BGSReverbBuffer
{
    char* data;
    BGSReverbBuffer(unsigned long long size, unsigned long long alignment);
    ~BGSReverbBuffer();
};

struct BGSReverbFile
{
    unsigned char unknown[0x298];
    unsigned short version;
    unsigned char unknown29A[6];
    unsigned size;
    unsigned char unknown2A4[0x45];
    bool swap;

    unsigned FormType();
    int RecordType();
    bool Next();
    bool Read(void* destination, unsigned length);
};

class BGSReverbParameters;

struct BGSReverbTable
{
    void* slots[0x26];
    void (*readBounds)(BGSReverbParameters*, BGSReverbFile*);
    void* moreSlots[0xC];
    void (*setName)(BGSReverbParameters*, const char*);
};

struct BGSReverbData
{
    unsigned short decay;
    unsigned short frequency;
    unsigned char levels[10];

    void LimitValues()
    {
        if (decay > 20000)
            decay = 20000;
        else if (decay < 100)
            decay = 100;
        if (frequency > 20000)
            frequency = 20000;
        else if (frequency < 20)
            frequency = 20;
    }

    void SwapWords()
    {
// Reverse the decay field's byte order.
        decay = _byteswap_ushort(decay);
// Reverse the frequency field's byte order.
        frequency = _byteswap_ushort(frequency);
    }
};

class BGSReverbParameters
{
public:
    void ReadName(BGSReverbFile* file)
    {
        BGSReverbScope scope(101);
        BGSReverbBuffer name(file->size, 8);
        char* text = name.data;
        file->Read(text, 512);
        table->setName(this, text);
    }

    bool ReadParameters(BGSReverbFile* file)
    {
        if (file->swap && file->size < sizeof(parameters))
            parameters.SwapWords();
        bool result = file->Read(&parameters, sizeof(parameters));
        if (file->swap)
            parameters.SwapWords();
        return result;
    }

    bool ReadFromFileStream_1402CD200(BGSReverbFile* file);
    bool BeginLoad(BGSReverbFile*);
    void ReadScripts(BGSReverbFile*);

    BGSReverbTable* table;
    unsigned char unknown08[0x20];
    BGSReverbData parameters;
};
