// Source exposure: mixed (names from the community PDB table; the pinned image listing; sibling sources cited for the draft).
// Code origin: written from the listing and community PDB names; see Adapted bodies.
// ReadValue: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3546)
// ReadValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); for the draft of this unit (src/staging/blk_00a80000_o2.cpp:3512)
// Adapted bodies: none in this file. ReadValue is in gamebryo/nimain/NiStream_f06bd0.h, credited there.
// 0xf88360 NiStringPalette::LoadBinary_140CF3220
#include "NiStringPalette_f88360.h"

// Loads the string palette buffer and length metadata from a stream.
void NiStringPalette::LoadBinary_140CF3220(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(allocatedSize);
    if (allocatedSize > 0)
    {
        palette = NiAlloc(allocatedSize);
        a_stream.iStr->Read(palette, allocatedSize);
    }
    a_stream.iStr->ReadValue(lastByte);
}
