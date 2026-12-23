// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfa6d00 NiPSysBombModifier::LoadBinary
// Adapted bodies: none
#include "NiPSysBombModifier_fa6d00.h"

void NiPSysBombModifier::LoadBinary(NiBombStream* a_stream)
{
    NiPSysBombModifierBase::LoadBinary(a_stream);
    a_stream->LoadLinkID();
    axis38.LoadBinary(a_stream);

    ReadBombUInt32(a_stream->binaryStream298, &decay44);
    ReadBombUInt32(a_stream->binaryStream298, &strength48);
    decayType4C = ReadBombEnumValue(a_stream->binaryStream298);
    symmetryType50 = ReadBombEnumValue(a_stream->binaryStream298);
}
