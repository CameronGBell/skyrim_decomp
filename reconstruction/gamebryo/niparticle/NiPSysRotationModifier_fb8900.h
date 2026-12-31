// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// NiPSysRotationModifier, NiPSysRotationModifier::SaveBinary_140D1FC60: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiStream, NiPoint3, NiPoint3::SaveBinary, NiPSysModifier, NiPSysModifier::SaveBinary, x, y, z, rotationSpeed, rotationSpeedVar, rotationAngle, rotationAngleVar, axis, randomAxis, randomRotSpeedSign: GUESS
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class NiPoint3
{
public:
    void SaveBinary(NiStream& a_stream) const;

    float x;
    float y;
    float z;
};

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    void SaveBinary_140D1FC60(NiStream& a_stream);

    float rotationSpeed;
    float rotationSpeedVar;
    float rotationAngle;
    float rotationAngleVar;
    NiPoint3 axis;
    bool randomAxis;
    bool randomRotSpeedSign;
};

static_assert(offsetof(NiPSysRotationModifier, axis) == 0x40, "axis offset");
static_assert(offsetof(NiPSysRotationModifier, randomAxis) == 0x4C, "randomAxis offset");
static_assert(offsetof(NiPSysRotationModifier, randomRotSpeedSign) == 0x4D, "randomRotSpeedSign offset");
