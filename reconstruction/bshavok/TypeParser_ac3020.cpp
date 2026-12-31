// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac3020 TypeParser::Parse
// CI hash: 0xac3020 ?Parse@TypeParser@@QEAAXPEAX00@Z
// Adapted bodies: none
#include "TypeParser_ac3020.h"

// Parses with a text buffer of its own.
void TypeParser::Parse(void* a_unk1, void* a_unk2, void* a_unk3)
{
    hkStringBuf text;
    ParseInto(a_unk1, text, a_unk2, a_unk3);
}
