// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ec980 Function3ec980
// CI hash: 0x3ec980 ?Function3ec980@@YAXPEAUOut_3ec750@@PEAUForm_3ec750@@@Z
// Adapted bodies: the reads follow the merged Function3ec750
#include "FreeFunction_3ec980.h"

// The tag TRDT of the part of a record that holds the data of a response.
static constexpr std::uint32_t kResponseDataTag = 0x54445254;

// Reads the data of a response when the file is at that part of the record.
void Function3ec980(Out_3ec750* a_out, Form_3ec750* a_file)
{
    if (a_file && GetRecordType1cdc10(a_file) == kResponseDataTag) {
        Reader_3ec750 reader;
        ReaderInit_1ceac0(&reader, a_file);
        reader.Read(a_out->field00);
        reader.Read(a_out->field04);
        reader.ReadU32AsU64(a_out->field08);
        reader.Read(a_out->field10);
        std::uint8_t discard;
        reader.Read(discard);
        reader.Read(discard);
        reader.Read(discard);
        reader.ReadU32AsU64(a_out->field18);
        reader.Read(a_out->field20);
        reader.Read(discard);
        reader.Read(discard);
        reader.Read(discard);
        ReaderDestroy_1cec10(&reader);
    }
}
