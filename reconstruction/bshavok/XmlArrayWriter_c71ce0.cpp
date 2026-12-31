// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc71ce0 XmlArrayWriter::WriteArray
// CI hash: 0xc71ce0 ?WriteArray@XmlArrayWriter@@QEAAXAEBVDataArray@@AEAVhkOstream@@@Z
// Adapted bodies: none.
#include "XmlArrayWriter_c71ce0.h"

// Writes the elements of an array, each in its own tag when the type has one, with a few on every line.
void XmlArrayWriter::WriteArray(const DataArray& a_array, hkOstream& a_stream)
{
    const std::int32_t perLine = a_array.GetElementType() < 11 ? g_elementsPerLine[a_array.GetElementType()] : 1;
    std::int32_t       untilNewLine = 1;
    const std::int32_t size = a_array.GetSize();
    const char*        tag = g_elementTags[a_array.GetElementType()];
    switch (a_array.GetElementType()) {
    case 1:
    case 2:
    case 3:
        tag = nullptr;
        break;
    }
    for (std::int32_t i = 0; i < size; i++) {
        if (--untilNewLine == 0) {
            a_stream.printf(g_newLineFormat, indentation);
            untilNewLine = perLine;
        }
        if (tag) {
            if (a_array.GetElementType() == 10 && a_array[i].AsString() == nullptr) {
                a_stream.printf(g_nullElement);
            } else {
                a_stream.printf(g_openTagFormat, tag);
                WriteValue(a_array[i], a_stream);
                a_stream.printf(g_closeTagFormat, tag);
            }
        } else {
            WriteValue(a_array[i], a_stream);
            a_stream.printf(g_space);
        }
    }
}
