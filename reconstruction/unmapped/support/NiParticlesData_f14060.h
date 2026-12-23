// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiParticlesData, NiParticlesData::SaveBinary_140C87A50: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticlesDataStream, NiParticlesDataStreamOps, NiParticlesDataOutput, NiParticlesDataRegion, NiParticlesDataSaveBase, NiParticlesDataSaveBounds, NiParticlesDataSaveRegion, NiParticlesDataWrite, NiParticlesDataWriteComponents, ops, precedingOps, saveLink, streamState, output, outputHeader, position, callbackState, write, components, geometryHeader, vertexCount, bounds, positions, channelGap, colors, radii, sizes, rotations, angles, regions, regionCount, field6C, field70, field74, field78, activeCount, speeds, flag88, flag89: GUESS(low)
#pragma once

#include <cstdint>

struct NiParticlesDataStream;
struct NiParticlesDataStreamOps
{
    void* precedingOps[12];
    void (*saveLink)(NiParticlesDataStream*, const void*);
};

struct NiParticlesDataOutput
{
    std::uint8_t outputHeader[8];
    std::uint32_t position;
    std::uint8_t callbackState[12];
    std::uint32_t (*write)(NiParticlesDataOutput*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

// Advance the position by the number of bytes the callback accepted.
    inline void NiParticlesDataWriteComponents(const void* data, std::uint32_t bytes,
        std::uint32_t* widths, std::uint32_t count)
    {
        position += write(this, data, bytes, widths, count);
    }

// Write one scalar with its component width.
    template <class T>
    inline void NiParticlesDataWrite(const T& value)
    {
        std::uint32_t width = sizeof(T);
        NiParticlesDataWriteComponents(&value, sizeof(T), &width, 1);
    }
};

struct NiParticlesDataStream
{
    NiParticlesDataStreamOps* ops;
    std::uint8_t streamState[0x298];
    NiParticlesDataOutput* output;
};

struct NiParticlesDataRegion
{
    float components[4];
};

class NiParticlesData
{
public:
    void SaveBinary_140C87A50(NiParticlesDataStream& stream);

    std::uint8_t geometryHeader[0x12];
    std::uint16_t vertexCount;
    float bounds[4];
    void* positions;
    std::uint8_t channelGap[8];
    void* colors;
    void* radii;
    void* sizes;
    void* rotations;
    void* angles;
    NiParticlesDataRegion* regions;
    std::uint32_t regionCount;
    std::uint32_t field6C;
    std::uint32_t field70;
    std::uint32_t field74;
    std::uint32_t field78;
    std::uint16_t activeCount;
    void* speeds;
    std::uint8_t flag88;
    std::uint8_t flag89;
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

extern "C" void NiParticlesDataSaveBase(NiParticlesData*, NiParticlesDataStream&);
extern "C" void NiParticlesDataSaveBounds(float*, NiParticlesDataStream&);
extern "C" void NiParticlesDataSaveRegion(NiParticlesDataRegion*, NiParticlesDataStream&);
