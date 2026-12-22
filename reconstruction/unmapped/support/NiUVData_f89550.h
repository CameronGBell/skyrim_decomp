// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiUVData, NiUVData::SaveBinary_140CF4010: CRASHLOGGER_PDB(59818@2026.10.24)
// NiUVDataOutput, position, write, NiUVDataStream, output, NiUVDataSaveBase, NiUVDataKeyWriter, g_NiUVDataKeyWriters, NiUVDataWriteWord, beforePosition, beforeWrite, beforeOutput, beforeTracks, uOffsetCount, uOffsetKeys, uOffsetType, vOffsetCount, vOffsetKeys, vOffsetType, uScaleCount, uScaleKeys, uScaleType, vScaleCount, vScaleKeys, vScaleType: GUESS(low)
#pragma once

#include <cstdint>

struct NiUVDataOutput
{
    std::uint8_t beforePosition[8];
    std::uint32_t position;
    std::uint8_t beforeWrite[12];
    std::uint32_t (*write)(NiUVDataOutput*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};

struct NiUVDataStream
{
    std::uint8_t beforeOutput[0x2A0];
    NiUVDataOutput* output;
};

class NiUVData
{
public:
    void SaveBinary_140CF4010(NiUVDataStream& stream);

    std::uint8_t beforeTracks[0x10];

    std::uint32_t uOffsetCount;
    void* uOffsetKeys;
    int uOffsetType;

    std::uint32_t vOffsetCount;
    void* vOffsetKeys;
    int vOffsetType;

    std::uint32_t uScaleCount;
    void* uScaleKeys;
    int uScaleType;

    std::uint32_t vScaleCount;
    void* vScaleKeys;
    int vScaleType;
};

void NiUVDataSaveBase(NiUVData*, NiUVDataStream&);
using NiUVDataKeyWriter = void (*)(NiUVDataStream&, void*, std::uint32_t);
extern NiUVDataKeyWriter g_NiUVDataKeyWriters[];
