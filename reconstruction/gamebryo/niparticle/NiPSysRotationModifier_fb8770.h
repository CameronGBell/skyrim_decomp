// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// NiPSysRotationModifier, NiPSysRotationModifier::LoadBinary_140D1FAD0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBinaryStream, NiStream, NiPoint3, NiPoint3::LoadFromStream, NiPSysModifier, NiPSysModifier::LoadBinary, x, y, z, rotationSpeed, rotationSpeedVar, rotationAngle, rotationAngleVar, axis, randomAxis, randomRotSpeedSign: GUESS
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiPSysModifier_fa1360.h"
#include "../nimain/NiStream_f06bd0.h"

class NiPoint3
{
public:
    void LoadFromStream(NiStream& a_stream);

    float x;
    float y;
    float z;
};

class NiPSysRotationModifier : public NiPSysModifier
{
public:
    void LoadBinary_140D1FAD0(NiStream& a_stream);

    float rotationSpeed;
    float rotationSpeedVar;
    float rotationAngle;
    float rotationAngleVar;
    NiPoint3 axis;
    bool randomAxis;
    bool randomRotSpeedSign;
};

static_assert(offsetof(NiStream, nifMaxVersion) == 0x100, "nifMaxVersion offset");
static_assert(offsetof(NiPSysRotationModifier, axis) == 0x40, "axis offset");
static_assert(offsetof(NiPSysRotationModifier, randomAxis) == 0x4C, "randomAxis offset");
static_assert(offsetof(NiPSysRotationModifier, randomRotSpeedSign) == 0x4D, "randomRotSpeedSign offset");
