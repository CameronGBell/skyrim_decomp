// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// 0xf81530 NiMorphData::SaveBinary_140CED550
// Adapted bodies: none
#include "NiMorphData_f81530.h"

// Serialize morph target counts, relative flag, target names, and vertex deltas.
void NiMorphData::SaveBinary_140CED550(MorphStream& stream)
{
    SaveMorphBaseBinary(this, stream);
    WriteMorphVal(stream, numTargets10);
    WriteMorphVal(stream, numVerts14);
    std::uint8_t relFlag = static_cast<std::uint8_t>(relativeTargets20);
    WriteMorphVal(stream, relFlag);

    for (std::uint32_t i = 0; i < numTargets10; ++i)
    {
        std::uint32_t verts = numVerts14;
        MorphTarget* target = &targets18[i];
        SaveMorphTargetName(stream, &target->name08);
        if (verts != 0)
        {
            WriteMorphRaw(*stream.writer2A0, target->verts00, verts * 3);
        }
    }
}
