// Source exposure: mixed (pinned image listing and FreeFunction_3ec750.h including ByteOrder.h).
// Code origin: adapted from unmapped/support/FreeFunction_179d90.cpp using the pinned image field order.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4a8390 Function4a8390
// CI hash: 0x4a8390 ?Function4a8390@@YAXPEAURecord4a8390@@PEAUForm_3ec750@@@Z
// Adapted bodies: Function4a8390 from Function179d90 in unmapped/support/FreeFunction_179d90.cpp.
// output, form, reader, discard, index: GUESS(low); by use in the read sequence
#include "FreeFunction_4a8390.h"

// Read the record, discarding alignment bytes and widening three serialized words.
void Function4a8390(Record4a8390* output, Form_3ec750* form)
{
    Reader_3ec750 reader;
    ReaderInit_1ceac0(&reader, form);
    reader.Read(output->field00);
    std::uint8_t discard;
    reader.Read(discard);
    reader.Read(discard);
    reader.Read(discard);
    reader.ReadU32AsU64(output->field08);
    reader.Read(output->field10);
    reader.Read(discard);
    reader.Read(discard);
    for (std::size_t index = 0; index < 2; ++index) {
        reader.ReadU32AsU64(output->pair[index]);
    }
    reader.Read(output->field28);
    reader.Read(output->field2C);
    reader.Read(output->field30);
    ReaderDestroy_1cec10(&reader);
}
