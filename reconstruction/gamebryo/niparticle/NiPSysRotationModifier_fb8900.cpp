// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xfb8900 NiPSysRotationModifier::SaveBinary_140D1FC60
#include "NiPSysRotationModifier_fb8900.h"

// WriteBool: GUESS
inline void WriteBool(NiBinaryStream* a_binary, bool a_value)
{
    std::uint8_t byteValue = static_cast<std::uint8_t>(a_value);
    a_binary->WriteValue(byteValue);
}

// Saves base modifier fields and rotation parameters to a stream.
void NiPSysRotationModifier::SaveBinary_140D1FC60(NiStream& a_stream)
{
    NiPSysModifier::SaveBinary(a_stream);
    a_stream.oStr->WriteValue(rotationSpeed);
    a_stream.oStr->WriteValue(rotationSpeedVar);
    a_stream.oStr->WriteValue(rotationAngle);
    a_stream.oStr->WriteValue(rotationAngleVar);
    WriteBool(a_stream.oStr, randomRotSpeedSign);
    WriteBool(a_stream.oStr, randomAxis);
    axis.SaveBinary(a_stream);
}
