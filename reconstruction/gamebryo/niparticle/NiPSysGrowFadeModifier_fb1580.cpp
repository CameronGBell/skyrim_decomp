// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xfb1580 NiPSysGrowFadeModifier::LoadBinary
#include "NiPSysGrowFadeModifier_fb1580.h"

// Loads base modifier fields and grow/fade parameters from a stream.
void NiPSysGrowFadeModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(growTime);
    a_stream.iStr->ReadValue(growGeneration);
    a_stream.iStr->ReadValue(fadeTime);
    a_stream.iStr->ReadValue(fadeGeneration);
    a_stream.iStr->ReadValue(baseScale);
}
