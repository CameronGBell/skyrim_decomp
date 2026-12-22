// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBSplineTransformInterpolator, SplineWriterf7b480, SplineWriterf7b480::unk00, SplineWriterf7b480::pos08, SplineWriterf7b480::unk0C, SplineWriterf7b480::write18, SplineStreamf7b480, SplineStreamf7b480::unk00, SplineStreamf7b480::writer2A0, SplineDataf7b480, SplineDataf7b480::SaveF60170, SplineDataf7b480::unk00, WriteU32f7b480, NiBSplineTransformInterpolator::BaseSaveF97690, NiBSplineTransformInterpolator::unk00, NiBSplineTransformInterpolator::data30, NiBSplineTransformInterpolator::unk31, NiBSplineTransformInterpolator::field50, NiBSplineTransformInterpolator::field54, NiBSplineTransformInterpolator::field58, a_self, a_data, a_size, a_outSize, a_count, a_stream, a_value: GUESS(low)
// NiBSplineTransformInterpolator::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct SplineWriterf7b480
{
    std::uint8_t unk00[0x08];  // 00
    std::uint32_t pos08;       // 08
    std::uint8_t unk0C[0x0C];  // 0C
    std::uint32_t (*write18)(SplineWriterf7b480* a_self, const void* a_data, std::uint32_t a_size, std::uint32_t* a_outSize, std::uint32_t a_count);  // 18

    void WriteU32(const std::uint32_t* a_value)
    {
        std::uint32_t elemSize = 4;
        const std::uint32_t written = write18(this, a_value, 4, &elemSize, 1);
        pos08 += written;
    }
};
static_assert(offsetof(SplineWriterf7b480, pos08) == 0x08, "pos08 offset");
static_assert(offsetof(SplineWriterf7b480, write18) == 0x18, "write18 offset");

struct SplineStreamf7b480
{
    std::uint8_t unk00[0x2A0];    // 000
    SplineWriterf7b480* writer2A0; // 2A0
};
static_assert(offsetof(SplineStreamf7b480, writer2A0) == 0x2A0, "writer2A0 offset");

struct SplineDataf7b480
{
    void SaveF60170(SplineStreamf7b480* a_stream);

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(SplineDataf7b480) == 0x20, "SplineDataf7b480 size");

inline void WriteU32f7b480(SplineStreamf7b480* a_stream, const std::uint32_t* a_value, std::uint32_t a_count)
{
    SplineWriterf7b480* writer = a_stream->writer2A0;
    std::uint32_t elemSize = 4;
    const std::uint32_t written = writer->write18(writer, a_value, 4, &elemSize, a_count);
    writer->pos08 += written;
}

class NiBSplineTransformInterpolator
{
public:
    void BaseSaveF97690(SplineStreamf7b480* a_stream);
    void SaveBinary(SplineStreamf7b480* a_stream);  // compared: 0xf7b480

    std::uint8_t unk00[0x30];  // 00
    SplineDataf7b480 data30;   // 30
    std::uint32_t field50;     // 50
    std::uint32_t field54;     // 54
    std::uint32_t field58;     // 58
};
static_assert(offsetof(NiBSplineTransformInterpolator, data30) == 0x30, "data30 offset");
static_assert(offsetof(NiBSplineTransformInterpolator, field50) == 0x50, "field50 offset");
static_assert(offsetof(NiBSplineTransformInterpolator, field54) == 0x54, "field54 offset");
static_assert(offsetof(NiBSplineTransformInterpolator, field58) == 0x58, "field58 offset");
