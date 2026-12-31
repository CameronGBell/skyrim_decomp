// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xfb8770 NiPSysRotationModifier::LoadBinary_140D1FAD0
#include "NiPSysRotationModifier_fb8770.h"

// Loads base modifier fields and rotation parameters from a stream.
void NiPSysRotationModifier::LoadBinary_140D1FAD0(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(rotationSpeed);
    if (a_stream.nifMaxVersion >= 0x14000002u)
    {
        a_stream.iStr->ReadValue(rotationSpeedVar);
        a_stream.iStr->ReadValue(rotationAngle);
        a_stream.iStr->ReadValue(rotationAngleVar);
        std::uint8_t flag;
        a_stream.iStr->ReadValue(flag);
        randomRotSpeedSign = (flag != 0);
    }
    std::uint8_t axisFlag;
    a_stream.iStr->ReadValue(axisFlag);
    randomAxis = (axisFlag != 0);
    axis.LoadFromStream(a_stream);
}
