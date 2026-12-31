// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_3ec750.h, labelled there).
// Code origin: adapted from the merged twin 0x3ec750 (unmapped/support/FreeFunction_3ec750) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x179d90 Function179d90
// CI hash: 0x179d90 ?Function179d90@@YAXPEAUOut_179d90@@PEAUForm_3ec750@@@Z
// Adapted bodies: the compared body is adapted from the merged twin 0x3ec750 (unmapped/support/FreeFunction_3ec750).
#include "FreeFunction_179d90.h"

// Reads serialized fields into a_out from a_form using a temporary buffer reader.
void Function179d90(Out_179d90* a_out, Form_3ec750* a_form)
{
    Reader_3ec750 reader;
    ReaderInit_1ceac0(&reader, a_form);
    reader.Read(a_out->field00);
    // Three filler bytes of the saved form are skipped here and again further down (a guess).
    std::uint8_t discard;
    reader.Read(discard);
    reader.Read(discard);
    reader.Read(discard);
    reader.ReadU32AsU64(a_out->field08);
    reader.Read(a_out->field10);
    reader.Read(discard);
    reader.Read(discard);
    reader.Read(discard);
    reader.Read(a_out->field14);
    reader.Read(a_out->field18);
    ReaderDestroy_1cec10(&reader);
}
