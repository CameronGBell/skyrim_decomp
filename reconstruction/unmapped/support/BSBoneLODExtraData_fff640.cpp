// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfff640 BSBoneLODExtraData::SaveBinary_140D616D0
// Adapted bodies: none
#include "BSBoneLODExtraData_fff640.h"

// Saves base extra data, writes count28, and serializes each bone LOD entry and its fixed string name.
void BSBoneLODExtraData::SaveBinary_140D616D0(StreamHolderfff640* a_stream)
{
    Functionef9920(a_stream);

    std::uint32_t count = count28;
    a_stream->stream2A0->WriteBytes(&count, 4u);

    for (std::uint32_t i = 0; i < count; ++i) {
        BoneLODEntryfff640& entry = entries18[i];
        a_stream->stream2A0->WriteBytes(&entry.lod00, 4u);
        a_stream->Functionee4a50(&entry.boneName08);
    }
}
