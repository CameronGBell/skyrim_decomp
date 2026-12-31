// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197)
// Adapted bodies: none in this file. WriteValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xf88460 NiStringPalette::SaveBinary_140CF3320
#include "NiStringPalette_f88460.h"

// Saves the string palette buffer and length metadata to a stream.
void NiStringPalette::SaveBinary_140CF3320(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);
    std::uint32_t length = lastByte;
    a_stream.oStr->WriteValue(length);
    if (length > 0)
    {
        a_stream.oStr->Write(palette, length);
    }
    a_stream.oStr->WriteValue(lastByte);
}
