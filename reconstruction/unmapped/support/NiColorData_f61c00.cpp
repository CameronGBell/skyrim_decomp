// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf61c00 NiColorData::LoadBinary_140CD1220
// Adapted bodies: none
#include "NiColorData_f61c00.h"

// Reads the color key count and type from a_stream and dispatches to the corresponding key reader.
void NiColorData::LoadBinary_140CD1220(StreamReaderF61c00* a_stream)
{
    LoadBinary(a_stream);

    std::uint32_t keyCount;
    ReadU32F61c00(a_stream, &keyCount);

    if (keyCount > 0) {
        std::int32_t keyType;
        ReadU32F61c00(a_stream, &keyType);

        const std::int32_t type = keyType;
        const ColorKeyReadFnF61c00 reader = g_colorKeyReadersF61c00[type];
        void* keys = reader(a_stream, keyCount);
        ReplaceAnim(keys, keyCount, type);
    }
}
