// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf14060 NiParticlesData::SaveBinary_140C87A50
// Adapted bodies: none.
#include "NiParticlesData_f14060.h"

// Save geometry defaults, particle channel flags, region records and particle settings.
void NiParticlesData::SaveBinary_140C87A50(NiParticlesDataStream& stream)
{
    NiParticlesDataSaveBase(this, stream);

    std::uint32_t group = 0;
    stream.output->NiParticlesDataWrite(group);
    stream.output->NiParticlesDataWrite(vertexCount);
    bool disabled = false;
    stream.output->NiParticlesDataWrite(disabled);
    stream.output->NiParticlesDataWrite(disabled);
    bool enabled = true;
    stream.output->NiParticlesDataWrite(enabled);
    std::uint16_t flags = 0;
    stream.output->NiParticlesDataWrite(flags);
    std::uint32_t extra = 0;
    stream.output->NiParticlesDataWrite(extra);
    bool hasNormals = false;
    stream.output->NiParticlesDataWrite(hasNormals);
    NiParticlesDataSaveBounds(bounds, stream);

    bool hasColors = colors != nullptr;
    stream.output->NiParticlesDataWrite(hasColors);
    stream.output->NiParticlesDataWrite(flags);
    stream.ops->saveLink(&stream, nullptr);

    bool hasRadii = radii != nullptr;
    stream.output->NiParticlesDataWrite(hasRadii);
    stream.output->NiParticlesDataWrite(activeCount);
    bool hasSizes = sizes != nullptr;
    stream.output->NiParticlesDataWrite(hasSizes);
    bool hasPositions = positions != nullptr;
    stream.output->NiParticlesDataWrite(hasPositions);
    bool hasRotations = rotations != nullptr;
    stream.output->NiParticlesDataWrite(hasRotations);
    bool hasAngles = angles != nullptr;
    stream.output->NiParticlesDataWrite(hasAngles);
    bool hasSpeeds = speeds != nullptr;
    stream.output->NiParticlesDataWrite(hasSpeeds);

    stream.output->NiParticlesDataWrite(regionCount);
    for (std::uint32_t i = 0; i < regionCount; ++i) {
        NiParticlesDataSaveRegion(&regions[i], stream);
    }

    stream.output->NiParticlesDataWrite(field6C);
    stream.output->NiParticlesDataWrite(flag88);
    stream.output->NiParticlesDataWrite(flag89);
    stream.output->NiParticlesDataWrite(field70);
    stream.output->NiParticlesDataWrite(field74);
    stream.output->NiParticlesDataWrite(field78);
}
