// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf88ad0 NiTextKeyExtraData::LoadBinary_140CF37D0
// Adapted bodies: none
#include "NiTextKeyExtraData_f88ad0.h"

// Reads text key count and binary entries from the stream into a newly constructed key array.
void NiTextKeyExtraData::LoadBinary_140CF37D0(TextKeyStream* a_stream)
{
    TextKeyExtraBase::LoadBinary(a_stream);

    std::uint32_t count;
    {
        TextKeyBinaryStream* binStream = a_stream->binaryStream298;
        std::uint32_t elemSize = 4u;
        binStream->pos08 += binStream->readFn10(binStream, &count, 4u, &elemSize, 1u);
    }

    if (count != 0u) {
        TextKeyEntry* entries = new TextKeyEntry[count];
        for (std::uint32_t i = 0u; i < count; ++i) {
            entries[i].LoadBinary(a_stream);
        }
        numKeys18 = count;
        keys20 = entries;
    }
}
