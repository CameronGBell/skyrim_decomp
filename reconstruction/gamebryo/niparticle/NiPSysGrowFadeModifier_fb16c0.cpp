// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xfb16c0 NiPSysGrowFadeModifier::SaveBinary
#include "NiPSysGrowFadeModifier_fb16c0.h"

// Saves base modifier fields and grow/fade parameters to a stream.
void NiPSysGrowFadeModifier::SaveBinary(NiStream& a_stream)
{
    NiPSysModifier::SaveBinary(a_stream);
    a_stream.oStr->WriteValue(growTime);
    a_stream.oStr->WriteValue(growGeneration);
    a_stream.oStr->WriteValue(fadeTime);
    a_stream.oStr->WriteValue(fadeGeneration);
    a_stream.oStr->WriteValue(baseScale);
}
