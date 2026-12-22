// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa4ab0 NiPSysAirFieldModifier::LoadBinary_140D0D5E0
// Adapted bodies: none.
#include "NiPSysAirFieldModifier_fa4ab0.h"

static inline void AirFieldRead(AirFieldInput& input, void* destination, unsigned size)
{
    unsigned width = size;
    input.position += input.read(&input, destination, size, &width, 1);
}

// Load the base field and direction, then read the air parameters and normalize the flags.
void NiPSysAirFieldModifier::LoadBinary_140D0D5E0(AirFieldStream& stream)
{
    AirFieldLoadBase(this, stream);
    AirFieldLoadVector(direction, stream);
    AirFieldSetDirection(this, direction);
// NOTE: The input callback supplies the byte before conversion.
    unsigned char flag;
    AirFieldRead(*stream.input, &velocity, sizeof(velocity));
    AirFieldRead(*stream.input, &inheritance, sizeof(inheritance));
    AirFieldRead(*stream.input, &flag, sizeof(flag));
    inheritRotation = flag != 0;
    AirFieldRead(*stream.input, &flag, sizeof(flag));
    componentOnly = flag != 0;
    AirFieldRead(*stream.input, &flag, sizeof(flag));
    useSpread = flag != 0;
    AirFieldRead(*stream.input, &spread, sizeof(spread));
}
