// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysGravityModifier, NiPSysGravityModifier::LoadBinary_140D05C80: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysGravityModifierInput, NiPSysGravityModifierStream, NiPSysGravityModifierAxis, NiPSysGravityModifierLoadBase, read, position, readValue, input, loadLink, version, load, components, prefix, beforeInput, axis, decay, strength, forceType, turbulence, turbulenceScale, worldAligned: GUESS(low)
#pragma once

#include <cstddef>

struct NiPSysGravityModifierInput
{
    void* prefix;
    unsigned position;
    unsigned (*read)(NiPSysGravityModifierInput*, void*, unsigned, unsigned*, unsigned);

    template <class T>
    void readValue(T& value)
    {
        unsigned width = sizeof(T);
        position += read(this, &value, sizeof(T), &width, 1);
    }
};

struct NiPSysGravityModifierStream
{
    unsigned char prefix[0x100];
    unsigned version;
    unsigned char beforeInput[0x194];
    NiPSysGravityModifierInput* input;

    void loadLink();
};

struct NiPSysGravityModifierAxis
{
    float components[3];

    void load(NiPSysGravityModifierStream& stream);
};

struct NiPSysGravityModifier
{
    unsigned char prefix[0x38];
    NiPSysGravityModifierAxis axis;
    float decay;
    float strength;
    unsigned forceType;
    float turbulence;
    float turbulenceScale;
    bool worldAligned;

    void LoadBinary_140D05C80(NiPSysGravityModifierStream& stream);
};

void NiPSysGravityModifierLoadBase(NiPSysGravityModifier* modifier, NiPSysGravityModifierStream& stream);

static_assert(offsetof(NiPSysGravityModifierStream, input) == 0x298, "Input location");
static_assert(offsetof(NiPSysGravityModifier, worldAligned) == 0x58, "Alignment flag location");
