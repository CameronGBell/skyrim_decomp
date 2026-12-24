// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc0e10 NiPSysFieldModifier::LoadBinary
// Adapted bodies: none
#include "NiPSysFieldModifier_fc0e10.h"

// Load field modifier base data, field object link, attenuation parameters, and squared max distance.
void NiPSysFieldModifier::LoadBinary(NiStream* a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream->LoadLinkID();

    NiStreamLoadBinary(a_stream->stream, &magnitude);
    NiStreamLoadBinary(a_stream->stream, &attenuation);

    std::uint8_t useMaxByte;
    NiStreamLoadBinary(a_stream->stream, &useMaxByte);
    useMaxDistance = (useMaxByte != 0U);

    NiStreamLoadBinary(a_stream->stream, &maxDistance);
    maxDistanceSq = maxDistance * maxDistance;
}
