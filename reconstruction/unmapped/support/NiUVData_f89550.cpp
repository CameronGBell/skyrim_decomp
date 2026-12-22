// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf89550 NiUVData::SaveBinary_140CF4010
// CI hash: 0xf89550 ?SaveBinary_140CF4010@NiUVData@@QEAAXAEAUNiUVDataStream@@@Z
// Adapted bodies: none.
#include "NiUVData_f89550.h"

// Write one 32-bit value and advance by the number of bytes actually written.
static inline void NiUVDataWriteWord(NiUVDataOutput* output, const void* value)
{
    std::uint32_t width = 4;
    output->position += output->write(output, value, 4, &width, 1);
}

// Save offset and scale tracks, omitting the type and keys for empty tracks.
void NiUVData::SaveBinary_140CF4010(NiUVDataStream& stream)
{
    NiUVDataSaveBase(this, stream);

    NiUVDataWriteWord(stream.output, &uOffsetCount);
    if (uOffsetCount > 0) {
        NiUVDataWriteWord(stream.output, &uOffsetType);
        g_NiUVDataKeyWriters[uOffsetType](stream, uOffsetKeys, uOffsetCount);
    }

    NiUVDataWriteWord(stream.output, &vOffsetCount);
    if (vOffsetCount > 0) {
        NiUVDataWriteWord(stream.output, &vOffsetType);
        g_NiUVDataKeyWriters[vOffsetType](stream, vOffsetKeys, vOffsetCount);
    }

    NiUVDataWriteWord(stream.output, &uScaleCount);
    if (uScaleCount > 0) {
        NiUVDataWriteWord(stream.output, &uScaleType);
        g_NiUVDataKeyWriters[uScaleType](stream, uScaleKeys, uScaleCount);
    }

    NiUVDataWriteWord(stream.output, &vScaleCount);
    if (vScaleCount > 0) {
        NiUVDataWriteWord(stream.output, &vScaleType);
        g_NiUVDataKeyWriters[vScaleType](stream, vScaleKeys, vScaleCount);
    }
}
