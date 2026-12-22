// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysAirFieldModifier, NiPSysAirFieldModifier::LoadBinary_140D0D5E0: CRASHLOGGER_PDB(59818@2026.10.24)
// AirFieldInput, AirFieldStream, AirFieldVector, AirFieldLoadBase, AirFieldLoadVector, AirFieldSetDirection, AirFieldRead, unknown00, position, read, input, x, y, z, direction, unknown6C, velocity, inheritance, inheritRotation, componentOnly, useSpread, spread: GUESS(low)
#pragma once

struct AirFieldInput
{
    unsigned char unknown00[8];
    unsigned position;
    unsigned (*read)(AirFieldInput*, void*, unsigned, const unsigned*, unsigned);
};

struct AirFieldStream
{
    unsigned char unknown00[0x298];
    AirFieldInput* input;
};

struct AirFieldVector
{
    float x, y, z;
};

class NiPSysAirFieldModifier
{
public:
    void LoadBinary_140D0D5E0(AirFieldStream& stream);

    unsigned char unknown00[0x60];
    AirFieldVector direction;
    unsigned char unknown6C[0xC];
    float velocity;
    float inheritance;
    bool inheritRotation;
    bool componentOnly;
    bool useSpread;
    float spread;
};

void AirFieldLoadBase(NiPSysAirFieldModifier*, AirFieldStream&);
void AirFieldLoadVector(AirFieldVector&, AirFieldStream&);
void AirFieldSetDirection(NiPSysAirFieldModifier*, const AirFieldVector&);
