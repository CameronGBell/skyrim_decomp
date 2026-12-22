// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESGrass, TESGrass::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// TESGrassFile, TESGrassTable, TESGrassContext, TESGrassBuffer, TESGrassData, TESGrassSwapWord, TESGrassModel, TESGrassBase, TESGrassContext_tls_0x768, saved, data, table, unknown, model, recordSize, swapEndian, formType, subrecord, advance, read, loadBounds, setEditorID, readForm, setInitialized, readScripts, readData, readModel, placement, distance, reserved, parameters: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
#include <cstring>

extern __declspec(thread) unsigned TESGrassContext_tls_0x768;

struct TESGrassContext
{
    unsigned saved;

    inline TESGrassContext() : saved(TESGrassContext_tls_0x768)
    {
        TESGrassContext_tls_0x768 = 101;
    }

    inline ~TESGrassContext()
    {
        TESGrassContext_tls_0x768 = saved;
    }
};

struct TESGrassBuffer
{
    TESGrassBuffer(std::size_t, std::size_t);
    ~TESGrassBuffer();
    char* data;
};

struct TESGrassFile
{
    std::uint8_t formType();
    int subrecord();
    bool advance();
    void read(char*, unsigned);

    std::uint8_t unknown[0x2a0];
    unsigned recordSize;
    std::uint8_t reserved[0x45];
    bool swapEndian;
};

class TESGrass;

struct TESGrassTable
{
    void* unknown[38];
    void (*loadBounds)(TESGrass*, TESGrassFile*);
    void* reserved[12];
    void (*setEditorID)(TESGrass*, const char*);
};

struct TESGrassData
{
    unsigned placement;
    std::uint16_t distance;
    std::uint16_t reserved;
    unsigned parameters[5];
    unsigned unknown;
};

struct TESGrassModel
{
    static void readModel(TESGrassModel*, TESGrassFile*);
    std::uint8_t unknown[0x28];
};

struct TESGrassBase
{
    TESGrassTable* table;
    std::uint8_t unknown[0x28];
};

class TESGrass : public TESGrassBase, public TESGrassModel
{
public:
    bool Load(TESGrassFile*);
    void readForm(TESGrassFile*);
    void setInitialized(bool);
    void readScripts(TESGrassFile*);
    void readData(TESGrassFile*, TESGrassData*, unsigned);

    TESGrassData data;
};

static_assert(sizeof(TESGrassData) == 0x20, "grass parameters");
static_assert(sizeof(TESGrass) == 0x78, "grass record");
