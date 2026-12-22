// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// BSBoneLODExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveBinary_140D616D0, Streamfff640, StreamHolderfff640, BoneLODEntryfff640, Functionef9920, Functionee4a50, pos08, writeFn18, stream2A0, lod00, boneName08, entries18, count28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Streamfff640
{
    inline void WriteBytes(const void* a_data, std::uint32_t a_size)
    {
        std::uint32_t elemSize = a_size;
        pos08 += writeFn18(this, a_data, a_size, &elemSize, 1u);
    }

    std::uint8_t unk00[0x08];
    std::uint32_t pos08;
    std::uint8_t unk0C[0x0C];
    std::uint32_t (*writeFn18)(Streamfff640*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);
};
static_assert(offsetof(Streamfff640, pos08) == 0x08, "Streamfff640::pos08 offset");
static_assert(offsetof(Streamfff640, writeFn18) == 0x18, "Streamfff640::writeFn18 offset");

struct StreamHolderfff640
{
    void Functionee4a50(void* a_fixedStr);

    std::uint8_t unk00[0x2A0];
    Streamfff640* stream2A0;
};
static_assert(offsetof(StreamHolderfff640, stream2A0) == 0x2A0, "StreamHolderfff640::stream2A0 offset");

struct BoneLODEntryfff640
{
    std::uint32_t lod00;
    std::uint8_t unk04[0x04];
    void* boneName08;
};
static_assert(offsetof(BoneLODEntryfff640, lod00) == 0x00, "BoneLODEntryfff640::lod00 offset");
static_assert(offsetof(BoneLODEntryfff640, boneName08) == 0x08, "BoneLODEntryfff640::boneName08 offset");
static_assert(sizeof(BoneLODEntryfff640) == 0x10, "BoneLODEntryfff640 size");

class BSBoneLODExtraData
{
public:
    void Functionef9920(StreamHolderfff640* a_stream);
    void SaveBinary_140D616D0(StreamHolderfff640* a_stream);

    std::uint8_t unk00[0x18];
    BoneLODEntryfff640* entries18;
    std::uint8_t unk20[0x08];
    std::uint32_t count28;
};
static_assert(offsetof(BSBoneLODExtraData, entries18) == 0x18, "BSBoneLODExtraData::entries18 offset");
static_assert(offsetof(BSBoneLODExtraData, count28) == 0x28, "BSBoneLODExtraData::count28 offset");
