// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1292260 Function1292260
// Function1292260: GUESS(low)

#include "FreeFunction_1292260.h"

// Parses two input blocks and writes the resulting labeled text, name, and value to the output parameters.
void Function1292260(
    const void* a_first,
    const void* a_second,
    LabeledText_1292260* a_outPair,
    String_1292260* a_outName,
    std::uint64_t* a_outValue)
{
    Derived_1292260 parser;
    parser.ApplyFirst(a_first);
    parser.ApplySecond(a_second);

    *a_outPair = parser.GetLabeled();
    *a_outName = parser.name58;
    *a_outValue = parser.value68;
}
