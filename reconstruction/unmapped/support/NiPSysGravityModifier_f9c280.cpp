// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf9c280 NiPSysGravityModifier::LoadBinary_140D05C80
// Adapted bodies: none.
#include "NiPSysGravityModifier_f9c280.h"

// Load the gravity link and force settings, including turbulence in newer streams.
void NiPSysGravityModifier::LoadBinary_140D05C80(NiPSysGravityModifierStream& stream)
{
    NiPSysGravityModifierLoadBase(this, stream);
    stream.loadLink();
    axis.load(stream);
    stream.input->readValue(decay);
    stream.input->readValue(strength);

// NOTE: The stream must supply the full type value since the read length is unchecked.
    unsigned type;
    stream.input->readValue(type);
    forceType = type;

    if (stream.version >= 0x0A00010E) {
        stream.input->readValue(turbulence);
        stream.input->readValue(turbulenceScale);
    }
    stream.input->readValue(worldAligned);
}
